import os
import sys

root = sys.argv[1]
exts = {".h", ".hpp", ".cpp", ".c"}
exact_names = {"CMakeLists.txt"}
ignore_dirs = {".git", ".idea", "build", "out"}
out_path = os.path.join(root, "ai_context.txt")

with open(out_path, "w", encoding="utf-8") as out:
    for dirpath, dirnames, filenames in os.walk(root):
        dirnames[:] = [
            d for d in dirnames
            if d not in ignore_dirs and not d.startswith("cmake-build")
        ]
        for fname in sorted(filenames):
            if fname in exact_names or os.path.splitext(fname)[1] in exts:
                full_path = os.path.join(dirpath, fname)
                rel_path = os.path.relpath(full_path, root)
                out.write(f"\n{'=' * 50}\nFILE: {rel_path}\n{'=' * 50}\n")
                with open(full_path, "r", encoding="utf-8", errors="ignore") as src:
                    out.write(src.read() + "\n")

print(f"Kontext erfolgreich geschrieben nach: {out_path}")
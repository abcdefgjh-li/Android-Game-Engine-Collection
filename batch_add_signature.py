import os
import sys

SIGNATURE_LINES = [
    "// 加密频道: https://t.me/A_Protect",
    "// 破解频道: https://t.me/abcdefgjh666",
    "// 加密QQ群: 1101741141",
    "// 开源人: abcdefgjh",
]

SIGNATURE_BLOCK = "\n".join(SIGNATURE_LINES)

EXTENSIONS = (".cpp", ".h", ".hpp", ".c")

SKIP_DIRS = {".git", "node_modules", "__pycache__", ".codegraph"}

def has_signature(filepath):
    try:
        with open(filepath, "r", encoding="utf-8", errors="ignore") as f:
            content = f.read()
        return "t.me/A_Protect" in content
    except Exception:
        return True

def add_signature(filepath):
    try:
        with open(filepath, "r", encoding="utf-8", errors="ignore") as f:
            content = f.read()
    except Exception as e:
        print(f"[SKIP] 读取失败: {filepath} -- {e}")
        return False

    if "t.me/A_Protect" in content:
        print(f"[SKIP] 已有签名: {filepath}")
        return False

    lines = content.splitlines(True)

    # 跳过 shebang 或 pragma once / #ifndef 等常见头部
    insert_pos = 0
    for i, line in enumerate(lines):
        stripped = line.strip()
        # 跳过 shebang
        if stripped.startswith("#!"):
            insert_pos = i + 1
            continue
        # 跳过 pragma once
        if stripped == "#pragma once":
            insert_pos = i + 1
            continue
        # 跳过 #ifndef / #define 头部守卫 (单行情况)
        if stripped.startswith("#ifndef ") or stripped.startswith("#define "):
            insert_pos = i + 1
            continue
        break

    new_lines = (
        lines[:insert_pos]
        + [SIGNATURE_BLOCK + "\n", "\n"]
        + lines[insert_pos:]
    )

    try:
        with open(filepath, "w", encoding="utf-8") as f:
            f.writelines(new_lines)
        print(f"[OK]   已添加: {filepath}")
        return True
    except Exception as e:
        print(f"[FAIL] 写入失败: {filepath} -- {e}")
        return False

def main():
    root = os.path.dirname(os.path.abspath(__file__))
    added = 0
    skipped = 0
    failed = 0

    for dirpath, dirnames, filenames in os.walk(root):
        dirnames[:] = [d for d in dirnames if d not in SKIP_DIRS]

        for filename in filenames:
            if not filename.lower().endswith(EXTENSIONS):
                continue

            filepath = os.path.join(dirpath, filename)
            result = add_signature(filepath)
            if result:
                added += 1
            elif result is False:
                skipped += 1
            else:
                failed += 1

    print(f"\n===== 完成 =====")
    print(f"已添加: {added} 个文件")
    print(f"已跳过: {skipped} 个文件 (已有签名)")
    if failed:
        print(f"失败:   {failed} 个文件")

if __name__ == "__main__":
    main()

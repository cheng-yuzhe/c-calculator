# C Calculator

用 C 语言写的命令行计算器。边学边做，一版一版往上加。

> 当前进度：脚手架就绪，v1 开发中。

## 计划功能（v1）

- 四则运算：`+` `-` `*` `/`
- 除数为 0 时给出提示，不让程序打出 `inf`
- 输入不支持的运算符时给出提示

## 编译运行

需要 gcc（Windows 上可用 MSYS2 的 ucrt64 工具链）。

```bash
gcc -Wall -o calculator.exe calculator.c
./calculator.exe
```

运行示例：

```
Please enter an expression (like 3 + 4):
3 + 4
= 7.00
```

## 版本记录

| 版本 | 内容 |
|---|---|
| v1 | 单文件，算一次 |
| v2 | 循环连续计算，运算逻辑抽成函数 |
| v3 | 拆成多文件 `main.c` / `calc.c` / `calc.h` |

## 说明

自学 C 语言的练习项目。

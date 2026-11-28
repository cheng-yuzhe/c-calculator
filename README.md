# C Calculator

用 C 语言写的命令行计算器。边学边做，一版一版往上加。

## 功能

- 四则运算 `+` `-` `*` `/`，支持小数
- 除数为 0 时提示 `Cannot divide by zero.`，不会算出 `inf`
- 输入不支持的运算符时提示 `x is invalid.`

## 编译运行

需要 gcc。

```bash
gcc -Wall -o calculator.exe calculator.c
./calculator.exe
```

运行示例：

```
Please enter an expression with two numbers and four arithmetic operators:
4+6
4.00 + 6.00 = 10.00
```

异常输入：

```
5/0   ->  Cannot divide by zero.
7%2   ->  % is invalid.
```

## 版本记录

| 版本 | 内容 | 状态 |
|---|---|---|
| v1 | 单文件，算一次 | 完成 |
| v2 | 循环连续计算，运算逻辑抽成函数 | 计划中 |
| v3 | 拆成多文件 `main.c` / `calc.c` / `calc.h` | 计划中 |

## 说明

自学 C 语言的练习项目。

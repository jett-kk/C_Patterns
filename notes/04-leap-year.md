# 04 闰年判断与统计

> 考点：循环遍历 · 取模运算 · 计数变量

## 题目

输入起始年份和结束年份，输出两者之间所有闰年，并统计个数。

输入示例：

```
请输入起始年份：2000
请输入结束年份：2024
```

输出示例：

```
2000年到2024年之间的闰年有：
2000
2004
2008
2012
2016
2020
2024

总共有 7 个闰年
```

## 思路

从起始年遍历到结束年，逐年判断：

- 能被 4 整除 **且** 不能被 100 整除 → 闰年
- 或 能被 400 整除 → 闰年

## 易错点

- 漏写 `i % 100 != 0`，1900 会被误判成闰年
- `count` 必须在循环外初始化为 0
- 中文提示乱码时，终端先执行 `chcp 65001`

## 完整代码

```c
#include <stdio.h>

int main(void)
{
    int start_year, end_year, count = 0;

    printf("请输入起始年份：");
    scanf("%d", &start_year);
    printf("请输入结束年份：");
    scanf("%d", &end_year);

    printf("\n%d年到%d年之间的闰年有：\n", start_year, end_year);
    for (int i = start_year; i <= end_year; i++) {
        if ((i % 4 == 0 && i % 100 != 0) || (i % 400 == 0)) {
            printf("%d\n", i);
            count++;
        }
    }
    printf("\n总共有 %d 个闰年\n", count);
    return 0;
}
```

源码文件：[04_leap_year.c](04_leap_year.c)

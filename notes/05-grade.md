# 05 成绩等级评定

> [!TIP]
> 考点：switch 分支、整数除法、边界判断

## 题目

输入百分制成绩（0-100 的整数），输出对应等级：

| 分数 | 等级 |
| :--- | :---: |
| 90 ~ 100 | A |
| 80 ~ 89 | B |
| 60 ~ 79 | C |
| 0 ~ 59 | D |

输入示例：

```
请输入成绩（0-100）：85
```

输出示例：

```
B
```

## 思路

`score / 10` 做整数除法，把分数压缩成一位数，再用 `switch` 分支：

| score / 10 | 分数段 | 等级 |
| :---: | :--- | :---: |
| 10、9 | 100 / 90~99 | A |
| 8 | 80~89 | B |
| 7、6 | '70~79' / '60~69' | C |
| 其余 | 0~59 | D |

## 代码

<details>
<summary>点击展开完整代码</summary>

```c
#include <stdio.h>

int main(void)
{
    int score;

    printf("请输入成绩（0-100）：");
    scanf("%d", &score);

    if (score < 0 || score > 100) {
        printf("成绩不合法\n");
        return 1;
    }

    switch (score / 10) {
    case 10:
    case 9:
        printf("A\n");
        break;
    case 8:
        printf("B\n");
        break;
    case 7:
    case 6:
        printf("C\n");
        break;
    default:
        printf("D\n");
        break;
    }

    return 0;
}
```

</details>

## 易错点

- `case` 末尾漏写 `break`，会顺着往下执行
- 90~100 横跨 `case 10` 和 `case 9`，只写一个会漏判 100 分
- 60~79 横跨 `case 7` 和 `case 6`，同理
- 忘记校验 `< 0` 或 `> 100` 的非法输入

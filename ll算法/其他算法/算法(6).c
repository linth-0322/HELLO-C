#include <stdio.h>
#include <windows.h>
// 状态枚举，末尾的 LIGHT_COUNT ⾃动得到状态总数
typedef enum
{
	RED,
	GREEN,
	YELLOW,
	LIGHT_COUNT
} TrafficLight;
int main()
{
// 每种灯的名称和持续时间，⽤枚举值作为索引
	const char* message[] = { [RED] = "🔴 红灯",[GREEN] = "🟢 绿灯",[YELLOW] =
		"🟡 ⻩灯" };
	const int seconds[] = { [RED] = 10, [GREEN] = 12, [YELLOW] =
		3 };
	TrafficLight current = RED;
	printf("🚦 ⾃动红绿灯 (Ctrl+C 退出)\n\n");
	while (1)
	{
		int sec = seconds[current];//计算出当前状态下的秒数
		printf("现在是 %s，持续 %d 秒\n", message[current], sec);
		for (int i = sec; i > 0; i--)
		{
			printf(" 剩余 %2d 秒\n", i);
			Sleep(1000); // 暂停1秒
		}
		printf(" >>> %s 结束 <<<\n\n", message[current]);
// 循环切换到下⼀个灯
		current = (current + 1) % LIGHT_COUNT;
	}
	return 0;
}

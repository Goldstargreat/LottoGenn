#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void input_nums(int *lotto_nums); // 배열에 로또 번호를 입력하는 함수
void print_nums(int *lotto_nums); // 배열에 로또 번호를 입력하는 함수

int main(void)
{
	int lotto_nums[6];	       // 로또 번호를 저장할 배열

	input_nums(lotto_nums); // 입력 함수 호출
	print_nums(lotto_nums); // 출력 함수 호출
	return 0; // 프로그램 정상 종료 
}

void input_nums(int *lotto_nums)
{
	int num;
	int i, j;
	int dup; // 중복 체크(duplication)

	for (i = 0; i < 6; i++)
	{
		printf("1 ~ 45의 숫자를 입력하십시오: ");
		scanf("%d", &num);
		dup = 0;     // 중복 체크 변수를 초기화

		// 숫자가 아닌 입력이 들어오면 처리
		while (scanf("%d", &num) != 1) // 숫자가 아닌 값을 입력하면
		{
			printf("숫자를 입력하십시오 (1 ~ 45): ");
			while (getchar() != '\n'); // 입력 버퍼 비우기
		}
		
		if (num < 1 || num > 45) // 범위 체크 (1 ~ 45 사이의 숫자만 받음)
		{
			printf("1부터 45까지의 숫자만 입력 가능합니다.\n");
			i--;  // 유효한 번호를 입력할 때까지 반복
			continue;  // 범위를 벗어난 번호는 다시 입력받도록
		}
		
		for (j = 0; j < i; j++)
		{
			if (num == lotto_nums[j])
			{
				dup = 1; // 중복된 번호가 있으면 1 
				break;
			}
		}
		if (!dup) //중복된 번호가 없으면 
		{
			lotto_nums[i] = num; // 배열에 번호를 저장 
		}
		else // 중복된 번호가 있으면 
		{
			printf("같은 번호가 있습니다!\n");
			i--; // 인덱스를 1 감소하여 다시 입력 받게 
		}
	}
}
void print_nums(int* lotto_nums)
{
	int i;

	printf("로또 번호: ");
	for (i = 0; i < 6; i++)
	{
		printf("%d ", lotto_nums[i]);
	}

}
#include<iostream>

#define PLAYERGOLD 1//치환
//class,
using namespace std;

struct Color
{

};
//자료형,연산자,변수,배열,반복문,비교(제어문)
//GPU,HLSL

//entry point=시작점

/*int main()
{	//플레이어 골드 초기화
	int Apple [PLAYERGOLD];
	int SIZE = PLAYERGOLD;

	for (int Imdex = 0; Imdex < PLAYERGOLD; Imdex++)
	{
		Apple[Imdex] = 10;
	}
	//PEOPLE_COUNT만 조절하면 Apple의 배열의 양등을 조절가능




	bool condition = 0;
	//0은 ture와 같지 않음으로 주의








	Color MyColor;
	//UE5 Coding Convention(Pascal casing)
	int Green = 0;//=메모리에 공간잡고 별명붙여주기


	//컴퓨터 아키텍쳐
	
	//OOP? -->Rendering,Sound,Input
	//기본 입력=키보드(마우스X),기본출력=모니터
	std::cout << &Green << std::endl;
	
	//&=메모리 주소

	return 0;
	//Glod +0  +1  +2  +3  +4  +5  +6  +7  +8
	//     []  []  []  []  []  []  []  []  []
	int Gold[8];
	Gold[1] = 10; //골드에서 1개 만큼 떨어진 메모리에 변수 저장

	Gold[8] = 20; //골드에서 8개 떨어진 메모리=[9]>[8]임으로 오류지만 C++에서는 오류처리를 안함=주의필요 
	//
	Gold[0] = 00; 
	Gold[1] = 10;
	Gold[2] = 20;
	Gold[3] = 30;
	Gold[4] = 40;
	Gold[5] = 50;
	Gold[6] = 60;
	Gold[7] = 70;


	//for( A,B;C;D){}
	//A,B=설정|C=조건|반복계산
	//시작시 A와B를 1번 불러오기->{}를 실행후D를 실행->C의 조건이 맞으면{}를 재실행.C의 조건이 안맞으면 OUT
	//;=구분|,=설정,조건,반복 안의 구분
	//조건문을 실수하면 무한반복문이 되어버림


	int Gold[10000];
	int Size = 10000;
	
	for (int i = 0; i < Size; i++)
	{
		Gold[i] = 10;
	}


	for (auto Data : Gold)
	{
		Data;
	}
	

	return 0;
}*/
//GameLoop
int main()//프레임
{

	//init
	/*while (true)
	{
		//BeginPlay()
		//Input
		//Tick
		//Render
		//EndPlay()
	}*/

	//Term();

	//rand();=패턴이 존재 사용X

	

	//player,Monster
	int PlayerHP = 100;
	int MonsterHP = 100;
	int PlayerAttack = 30;
	int MonsterAttack = 20;
	int Type = 0;
	

	srand((unsigned)time(nullptr));//실사용X


	while ( PlayerHP > 0 && MonsterHP >0) // ||=or &&=and   ()=우선 연산
	{

		//배열탐색,자료구조=for
		//조건-While
		
		int Type = 0;
		//랜더링
		cout << "Player HP는 " << PlayerHP << "입니다" << endl;
		cout << "MonsterHP는 " << MonsterHP << "입니다" << endl;

		cout << "1:공격2:방어?" << endl;
		//입력
		cin >> Type;

		float PlayerPecent = (float)(rand() % 100 + 1) / 100.0f;
		float Monsterpecent = (float)(rand() % 100 + 1) / 100.0f;

		float PlayerAttack = PlayerAttack * PlayerPecent;

		float MonsterAttack = MonsterAttack * Monsterpecent;

		float a = (int)((MonsterAttack)-(0.3f * PlayerAttack);


		

		
		switch (Type)
		{//tick

		case 1:
			
			PlayerHP -= (int)(MonsterAttack);
			MonsterHP -= (int)(PlayerAttack);
			break;

		case 2:
			
			
			

			
			
			PlayerHP -= (int)((MonsterAttack)-(0.3f * PlayerAttack));
			MonsterHP -= (int)((PlayerAttack)-(0.3f * MonsterAttack));

		default:

			break;
		
		} 
		
		
	
		

		
	}

	PlayerHP = PlayerHP < 0 ? 0 : PlayerHP;
	MonsterHP = MonsterHP < 0 ? 0 : MonsterHP;

	//랜더링
	cout << "Player HP는 " << PlayerHP << "입니다" << endl;
	cout << "MonsterHP는 " << MonsterHP << "입니다" << endl;

}

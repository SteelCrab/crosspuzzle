#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>  //srand
#include <string.h>  //strcmp
#include <time.h>	//time

bool PuzCroWor1 = false, PuzCroWor2 = false, PuzCroWor3 = false;//1장
bool PuzCroWor4 = false, PuzCroWor5 = false, PuzCroWor6 = false;//모든단어장을
bool PuzCroWor7 = false, PuzCroWor8 = false, PuzCroWor9 = false;//안보이게 함

bool PuzCroWor21 = false; bool PuzCroWor22 = false; bool PuzCroWor23 = false;
bool PuzCroWor24 = false; bool PuzCroWor25 = false; bool PuzCroWor26 = false;
bool PuzCroWor27 = false; bool PuzCroWor28 = false; bool PuzCroWor29 = false;
bool PuzCroWor30 = false; bool PuzCroWor31 = false;


int Health = 10;//생명력
//1장
char Demand[6] = { ' ' };//1번째 단어장 빈공간
char Diet[4] = { ' ' };//2번째 단어장 빈공간
char Anull[1] = { ' ' };//3번째 단어장 빈공간
char Mood[4] = { ' ' };//4번째 단어장 빈공간
char Shadow[6] = { ' ' };//5번째 단어장 빈공간
char Honor[6] = { ' ' };//6번째 단어장 빈공간
char Obtain[6] = { ' ' };//7번째 단어장 빈공간
char Horror[6] = { ' ' };//8번째 단어장 빈공간
char Occur[5] = { ' ' };//9번째 단어장 빈공간
char Require[7] = { ' ' };//10번째 단어장 빈공간
//2장
char Apparent[8] = { ' ' };
char Alley[5] = { ' ' };
char Prohibit[8] = { ' ' };
char Retire[6] = { ' ' };
char Imply[5] = { ' ' };
char Shy[3] = { ' ' };
char Envy[4] = { ' ' };
char Young[5] = { ' ' };
char Along[5] = { ' ' };
char Arrow[5] = { ' ' };
char New[3] = { ' ' };

void PuzDisplay(char DeSym[6],char DiSym[4], char MoSym[4], char ShSym[6],
	char HoSym[6],char ObSym[6], char HOSym[5], char OcSym[5], char ReSym[7],int Health);

void Complete(char DeSym[6],char DiSym[4], char MoSym[4], char ShSym[6],
	char HoSym[6],char ObSym[6], char HOSym[5], char OcSym[5], char ReSym[7],int Health) ;

void chapter2();

void PuzDisplay2(char AppSym[8],char AllSym[5],char ProSym[8],char RetSym[6],
char ImpSym[5],char ShySym[3],char EnvSym[4],char YouSym[5],char AloSym[5],
char ArrSym[5],char NewSym[3],int Health);

void Complete2(char AppSym[8],char AllSym[5],char ProSym[8],char RetSym[6],
char ImpSym[5],char ShySym[3],char EnvSym[4],char YouSym[5],char AloSym[5],
char ArrSym[5],char NewSym[3],int Health);

int sel();	//단어 번호 선택
int sel2();	//스테이지 2 단어 번호 선택
void ReadNumber(int *num);	//번호 입력
void line();//단어가 맞는지 비교
void Died();//생명력이 0이하일 경우
int WrongDamage();
int Heal();
int ExitDamage();

int num1;//단어 번호
int num2;

void PuzCroWorPrintf() {//퍼즐 단어를 맞추면 빈 공간 대신 알파벳 출력
	if (PuzCroWor1 != false) //1번째 단어를 맞추면  빈 공간 대신 알파벳 출력
	{
		Demand[0] = 'D';
		Demand[1] = 'E';
		Demand[2] = 'M';
		Demand[3] = 'A';
		Demand[4] = 'N';
		Demand[5] = 'D';
	}
	 if (PuzCroWor2 != false) {//위에랑 같음
		Diet[0] = 'D';
		Diet[1] = 'I';
		Diet[2] = 'E';
		Diet[3] = 'T';
	}
	 if (PuzCroWor3 != false) {//위에랑 같음
		Mood[0] = 'M';
		Mood[1] = 'O';
		Mood[2] = 'O';
		Mood[3] = 'D';
	}
	 if (PuzCroWor4 != false) {//위에랑 같음
		Shadow[0] = 'S';
		Shadow[1] = 'H';
		Shadow[2] = 'A';
		Shadow[3] = 'D';
		Shadow[4] = 'O';
		Shadow[5] = 'W';
	}
	 if (PuzCroWor5 != false) {//위에랑 같음
		Horror[0] = 'H';
		Horror[1] = 'O';
		Horror[2] = 'R';
		Horror[3] = 'R';
		Horror[4] = 'O';
		Horror[5] = 'R';
	}
	 if (PuzCroWor6 != false) {//위에랑 같음
		Obtain[0] = 'O';
		Obtain[1] = 'B';
		Obtain[2] = 'T';
		Obtain[3] = 'A';
		Obtain[4] = 'I';
		Obtain[5] = 'N';
	}
	 if (PuzCroWor7 != false) {//위에랑 같음
		Honor[0] = 'H';
		Honor[1] = 'O';
		Honor[2] = 'N';
		Honor[3] = 'O';
		Honor[4] = 'R';
	}
	 if (PuzCroWor8 != false) {//위에랑 같음
		Occur[0] = 'O';
		Occur[1] = 'C';
		Occur[2] = 'C';
		Occur[3] = 'U';
		Occur[4] = 'R';
	}
	 if (PuzCroWor9 != false) {//위에랑 같음
		Require[0] = 'R';
		Require[1] = 'E';
		Require[2] = 'Q';
		Require[3] = 'U';
		Require[4] = 'I';
		Require[5] = 'R';
		Require[6] = 'E';
	}

  if (PuzCroWor21 != false){
    Apparent[0] = 'A';
    Apparent[1] = 'P';
    Apparent[2] = 'P';
    Apparent[3] = 'A';
    Apparent[4] = 'R';
    Apparent[5] = 'E';
    Apparent[6] = 'N';
    Apparent[7] = 'T';
  }

  if(PuzCroWor22 != false){
    Alley[0] = 'A';
    Alley[1] = 'L';
    Alley[2] = 'L';
    Alley[3] = 'E';
    Alley[4] = 'Y';
  }

  if (PuzCroWor23 != false){
    Prohibit[0] = 'P';
    Prohibit[1] = 'R';
    Prohibit[2] = 'O';
    Prohibit[3] = 'H';
    Prohibit[4] = 'I';
    Prohibit[5] = 'B';
    Prohibit[6] = 'I';
    Prohibit[7] = 'T';
  }

 if (PuzCroWor24 != false){
   Retire[0] = 'R';
   Retire[1] = 'E';
   Retire[2] = 'T';
   Retire[3] = 'I';
   Retire[4] = 'R';
   Retire[5] = 'E';
   }

  if (PuzCroWor25 != false){
    Imply[0] = 'I';
    Imply[1] = 'M';
    Imply[2] = 'P';
    Imply[3] = 'L';
    Imply[4] = 'Y';
  }

  if(PuzCroWor26 != false){
    Shy[0] = 'S';
    Shy[1] = 'H';
    Shy[2] = 'Y';
  }

  if(PuzCroWor27 != false){
    Envy[0] = 'E';
    Envy[1] = 'N';
    Envy[2] = 'V';
    Envy[3] = 'Y';
  }

  if(PuzCroWor28 != false){
    Young[0] = 'Y';
    Young[1] = 'O';
    Young[2] = 'U';
    Young[3] = 'N';
    Young[4] = 'G';
  }

 if(PuzCroWor29 != false){
    Along[0] = 'A';
    Along[1] = 'L';
    Along[2] = 'O';
    Along[3] = 'N';
    Along[4] = 'G';
  }

  if(PuzCroWor30 != false){
    Arrow[0] = 'A';
    Arrow[1] = 'R';
    Arrow[2] = 'R';
    Arrow[3] = 'O';
    Arrow[4] = 'W';
  }

  if(PuzCroWor31 != false){
    New[0] = 'N';
    New[1] = 'E';
    New[2] = 'W';
  }
}




void ReadNumber(int *num) {	//숫자가 아니면 그 줄을 버리고 0으로 처리
	int result = scanf("%d", num);
	if (result == EOF) {	//입력이 끝나면 종료
		exit(0);
	}
	if (result != 1) {
		scanf("%*[^\n]");
		*num = 0;
	}
}

void main() {
	PuzCroWorPrintf();
	 PuzDisplay(Demand, Diet, Mood, Shadow, Horror, Obtain, Honor, Occur, Require, Health);
	 if (PuzCroWor1&&PuzCroWor2&&PuzCroWor3&&PuzCroWor4&&PuzCroWor5&&PuzCroWor6&&PuzCroWor7&&PuzCroWor8&&PuzCroWor9 == true) {
		 chapter2(); //스테이지 2 호출
	 }


	 Died();//생명력이 0이하일 경우 종료

TIO1:	//고투 장소
	printf("\n문제를 보실려면 번호를 눌러주세요.\n문제보기 :");//번호 선택
	ReadNumber(&num1);
	if (num1 == 1) {
		sel();
	}
	else if (num1 == 2) {
		sel();
	}
	else if (num1 == 3) {
		sel();
	}
	else if (num1 == 4) {
		sel();
	}
	else if (num1 == 5) {
		sel();
	}
	else if (num1 == 6) {
		sel();
	}
	else if (num1 == 7) {
		sel();
	}
	else if (num1 == 8) {
		sel();
	}
	else if (num1 == 9) {
		sel();
	}
	else {
		printf("\n다시 입력해주세요.");
		goto TIO1;//단어를 맞추거나 번호가 맞지않으면 고투주소로 이동
		;
	}

}

void chapter2(){
  PuzCroWorPrintf();
   PuzDisplay2(Apparent, Alley, Prohibit, Retire, Imply, Shy, Envy, Young, Along, Arrow, New ,Health);
	 Died();//생명력이 0이하일 경우 종료
TIO2:	//고투 장소
	printf("\n스테이지 2 \n문제를 보실려면 번호를 눌러주세요.\n문제보기 :");//번호 선택
	ReadNumber(&num2);
   if (num2 == 1){
    sel2();
  }
  else if(num2 == 2){
    sel2();
  }
  else if(num2 == 3){
    sel2();
  }
  else if(num2 == 4){
    sel2();
  }
   else if(num2 == 5){
    sel2();
  }
   else if(num2 == 6){
    sel2();
  }
   else if(num2 == 7){
    sel2();
  }
   else if(num2 == 8){
    sel2();
  }
   else if(num2 == 9){
    sel2();
  }
   else if(num2 == 10){
    sel2();
  }
  else if(num2 == 11){
    sel2();
  }
	else {
		printf("\n다시 입력해주세요.");
		goto TIO2;//단어를 맞추거나 번호가 맞지않으면 고투주소로 이동
		;
	}
}

int sel() {	//번호에 맞는 문제식 보기
	printf("\n");
	printf(" EXIT \n 조건: ♥-1 ~ -3\n");//EXIT 화면 표시
	switch (num1) {

	case 1:
		printf("\n");
		printf("문제 : 수요");
		line();
		break;

	case 2:
		printf("\n");
		printf("문제 : 다이어트");
		line();
		break;

	case 3:
		printf("\n");
		printf("문제 : 기분, 분위기");
		line();
		break;

	case 4:
		printf("\n");
		printf("문제 : 그림자");
		line();
		break;

	case 5:
		printf("\n");
		printf("문제 : 공포");
		line();
		break;
	case 6:
		printf("\n");
		printf("문제 : 얻다, 존재하다.");
		line();
		break;
	case 7:
		printf("\n");
		printf("문제 : 명예");
		line();
		break;
	case 8:
		printf("\n");
		printf("문제 : 일어나다, 발생하다.");
		line();
		break;
	case 9:
		printf("\n");
		printf("문제 : 문제 \n요구하다, 필요로하다.");
		line();
		break;
	default:
		break;
	}
}

int sel2() {	//번호에 맞는 문제식 보기
	printf("\n");
	printf(" EXIT \n 조건: ♥-1 ~ -3\n");//EXIT 화면 표시
	switch (num2) {

	case 1:
		printf("\n");
		printf("문제 : 명백한");
		line();
		break;

	case 2:
		printf("\n");
		printf("문제 : 골목");
		line();
		break;

	case 3:
		printf("\n");
		printf("문제 : 금지하다");
		line();
		break;

	case 4:
		printf("\n");
		printf("문제 : 은퇴하다");
		line();
		break;

	case 5:
		printf("\n");
		printf("문제 : 암시하다");
		line();
		break;
	case 6:
		printf("\n");
		printf("문제 : 수줍은");
		line();
		break;
	case 7:
		printf("\n");
		printf("문제 : 부러워하다.");
		line();
		break;
	case 8:
		printf("\n");
		printf("문제 : 어리다, 어린");
		line();
		break;
	case 9:
		printf("\n");
		printf("문제 :~을 따라서");
		line();
		break;
  case 10:
		printf("\n");
		printf("문제 :화살");
		line();
		break;
  case 11:
		printf("\n");
		printf("문제 :새로운");
		line();
		break;

	default:
		break;
	}

}

void line() { //키보드에 쓴 단어와 맞는 비교
	char text[10];

	char exit[] = "EXIT";   //제 1장 텍스트 단어
	char DEMAND[] = "DEMAND";
	char DIET[] = "DIET";
	char MOOD[] = "MOOD";
	char SHADOW[] = "SHADOW";
	char HORROR[] = "HORROR";
	char OBTAIN[] = "OBTAIN";
	char HONOR[] = "HONOR";
	char OCCUR[] = "OCCUR";
	char REQUIRE[] = "REQUIRE";
  char HELP[] = "!HELP";	// 명령어 : 단어장 전부 보이게 함

  char APPARENT[] = "APPARENT";  //제 2장 텍스트 단어
  char ALLEY[] = "ALLEY";
  char PROHIBIT[] = "PROHIBIT";
  char RETIRE[] = "RETIRE";
  char IMPLY[] = "IMPLY";
  char SHY[] = "SHY";
  char ENVY[] = "ENVY";
  char YOUNG[] = "YOUNG";
  char ALONG[] = "ALONG";
  char ARROW[] = "ARROW";
  char NEW[] = "NEW";

	printf("\n답:");
	scanf("%s", text);

	if (num1 == 1 && !strcmp(text, DEMAND)) {//수요(DEMAND)가 맞는지 비교 맞으면 힐 그리고 퍼즐단어1 투르 전환

		printf("정답!\n");
		Heal();
		PuzCroWor1 = true;
		main();
	}
	else if (num1 == 2 &&!strcmp(text, DIET)) {//위에랑 같음
		printf("정답!\n");
		Heal();
		PuzCroWor2 = true;
		main();
	}
	else if (num1 == 3 &&!strcmp(text, MOOD)) {//위에랑 같음
		printf("정답!\n");
		Heal();
		PuzCroWor3 = true;
		main();
	}
	else if (num1 == 4 &&!strcmp(text, SHADOW)) {//위에랑 같음
		printf("정답!\n");
		Heal();
		PuzCroWor4 = true;
		main();
	}
	else if (num1 == 5 &&!strcmp(text, HORROR)) {//위에랑 같음
		printf("정답!\n");
		Heal();
		PuzCroWor5 = true;
		main();
	}
	else if (num1 == 6 &&!strcmp(text, OBTAIN)) {//위에랑 같음
		printf("정답!\n");
		Heal();
		PuzCroWor6 = true;
		main();
	}
	else if (num1 == 7 &&!strcmp(text, HONOR)) {//위에랑 같음
		printf("정답!\n");
		Heal();
		PuzCroWor7 = true;
		main();
	}
	else if (num1 == 8 &&!strcmp(text, OCCUR)) {//위에랑 같음
		printf("정답!\n");
		Heal();
		PuzCroWor8 = true;
		main();
	}
	else if (num1 == 9 &&!strcmp(text, REQUIRE)) {//위에랑 같음
		printf("정답!\n");
		Heal();
		PuzCroWor9 = true;
		main();
	}



  else if (num2 == 1 &&!strcmp(text, APPARENT)) {//스테이지 2 단어
		printf("정답!\n");
		Heal();
		PuzCroWor21 = true;
		main();
	}
    else if (num2 == 2 &&!strcmp(text, ALLEY)) {//스테이지 2 단어
		printf("정답!\n");
		Heal();
		PuzCroWor22 = true;
		main();
	}
    else if (num2 == 3 &&!strcmp(text, PROHIBIT)) {//스테이지 2 단어
		printf("정답!\n");
		Heal();
		PuzCroWor23 = true;
		main();
	}
    else if (num2 == 4 &&!strcmp(text, RETIRE)) {//스테이지 2 단어
		printf("정답!\n");
		Heal();
		PuzCroWor24 = true;
		main();
	}
    else if (num2 == 5 &&!strcmp(text, IMPLY)) {//스테이지 2 단어
		printf("정답!\n");
		Heal();
		PuzCroWor25 = true;
		main();
	}
    else if (num2 == 6 &&!strcmp(text, SHY)) {//스테이지 2 단어
		printf("정답!\n");
		Heal();
		PuzCroWor26 = true;
		main();
	}
    else if (num2 == 7 &&!strcmp(text, ENVY)) {//스테이지 2 단어
		printf("정답!\n");
		Heal();
		PuzCroWor27 = true;
		main();
	}
    else if (num2 == 8 &&!strcmp(text, YOUNG)) {//스테이지 2 단어
		printf("정답!\n");
		Heal();
		PuzCroWor28 = true;
		main();
	}
  else if (num2 == 9 &&!strcmp(text, ALONG)) {//스테이지 2 단어
		printf("정답!\n");
		Heal();
		PuzCroWor29 = true;
		main();
	}
  else if (num2 == 10 &&!strcmp(text, ARROW)) {//스테이지 2 단어
		printf("정답!\n");
		Heal();
		PuzCroWor30 = true;
		main();
	}
  else if (num2 == 11 &&!strcmp(text, NEW)) {//스테이지 2 단어
		printf("정답!\n");
		Heal();
		PuzCroWor31 = true;
		main();
	}
	else if (!strcmp(text, exit)) { //exit 누를시 랜덤데미지 부여 그리고 메인으로 이동

		ExitDamage();
		Died();

		printf("도주성공 ");
		main();
	}
  else if(!strcmp(text, HELP)) {
  printf("명령어 !HELP 확인");
  PuzCroWor1 = true;
  PuzCroWor2 = true;
  PuzCroWor3 = true;
  PuzCroWor4 = true;
  PuzCroWor5 = true;
  PuzCroWor6 = true;
  PuzCroWor7 = true;
  PuzCroWor8 = true;
  PuzCroWor9 = true;
  main();
  }
	else {
		WrongDamage();
		Died();
		printf("\n다시 입력 해주세요.\n");
		printf("♥%d", Health); //생명력 표시
		line();
	}
}
void Died() {//생명력이 0 이하일경우
	if (Health <= 0) {
		printf("YOU DIED");
		exit(0);
	}
}
int ExitDamage() { //  탈출시 데미지 (1 ~ 3)
	srand(time(NULL));
	int random = (rand()% 3) + 1;
	Health -= random;
	printf("데미지 %d를 입혔습니다.\n", random);
	printf("♥-%d\n", random);
	return 0;
}

int	WrongDamage() {//단어 틀릴 경우 데미지 (1 ~ 5)
	srand(time(NULL));
	int random = (rand() % 5) + 1;
	Health -= random;
	printf("데미지 %d를 입혔습니다.\n", random);
	printf("♥-%d\n", random);
	return 0;
}
int Heal() {//단어를 맞칠 경우 힐(1 ~ 5)
	srand(time(NULL));
	int random = (rand() % 5) + 1;
	Health += random;
	printf("%d를 회복하셨습니다.", random);
	printf("♥+%d\n", random);
}


void PuzDisplay(char DeSym[6],char DiSym[4], char MoSym[4], char ShSym[6],
	char HoSym[6],char ObSym[6], char HOSym[5], char OcSym[5], char ReSym[7],int Health) {	//1 퍼즐화면

	//퍼즐 단어에 겹치지 않도록 하는 것
	if (PuzCroWor2 == true) {//1번째 단어장보다 2번째 단어장이 먼저 출력되면 겹치는 문장이 출력이 안되기 때문에 1번째 단어장을 가져오는 방식
		DeSym[0] = 'D';
	}
	if (PuzCroWor3 == true) {//위에랑 똑같은
		DeSym[2] = 'M';
	}
	if (PuzCroWor5 == true) {//위에랑 똑같은
		ShSym[1] = 'H';
	}
	if (PuzCroWor6 == true) {//위에랑 똑같은
		ShSym[4] = 'O';
	}
	if (PuzCroWor7 == true) {//위에랑 똑같은
		HoSym[4] = 'O';
	}
	if (PuzCroWor8 == true) {//위에랑 똑같은
		HOSym[1] = 'O';
		ReSym[0] = 'R';
	}
  Complete(Demand, Diet, Mood, Shadow, Horror, Obtain, Honor, Occur, Require,Health);

		printf("\n\t\t CrossPuzzle [1.4] ");
		printf("\n\t\t\t\t\t\t ♥%d", Health);
		printf("\n\t\t┏━━┳━━┳━━┳━━┳━━┳━━┓");
		printf("\n\t\t┃%c1  ┃%c→ ┃%c   ┃%c   ┃%c   ┃%c   ┃", DeSym[0], DeSym[1], DeSym[2], DeSym[3], DeSym[4], DeSym[5]);
		printf("\n\t\t┣━━╋━━╋━━╋━━┻━━┻━━┛");
		printf("\n\t\t┃%c2  │    │%c3  │", DiSym[1], MoSym[1]);
		printf("\n\t\t┣━━┫    ┣━━┫          ┏━━┓");
		printf("\n\t\t┃%c↓ │    │%c↓ │            │7%c  │", DiSym[2], MoSym[2], HOSym[0]);
		printf("\n\t\t┣━━┫    ┣━━┤          ├━━╋━━┳━━┳━━┳━━┓");
		printf("\n\t\t┃%c   │    │%c   │            │%c↓ │8%c  │%c→ │%c   │%c9  │", DiSym[3], MoSym[3], HOSym[1], OcSym[1], OcSym[2], OcSym[3], ReSym[0]);
		printf("\n\t\t┗━━┼━━╋━━┘          ├━━╋━━┴━━┴━━╋━━┫");
		printf("\n\t\t      │%c4  │                │%c   │                │%c↓ │", ShSym[0], HOSym[2], ReSym[1]);
		printf("\n\t\t      ├━━╋━━┬━━┬━━╋━━╋━━┐          ├━━┫");
		printf("\n\t\t      │%c↓ │%c5  │%c→ │%c   │%c   │%c   │          │%c   │", ShSym[1], HoSym[1], HoSym[2], HoSym[3], HoSym[4], HoSym[5], ReSym[2]);
		printf("\n\t\t      ├━━╋━━┴━━┴━━╋━━╋━━┘          ├━━┫");
		printf("\n\t\t      │%c   │                 │%c   │                 │%c   │", ShSym[2], HOSym[4], ReSym[3]);
		printf("\n\t\t      ├━━┤                └━━┘                ├━━┫");
		printf("\n\t\t      │%c   │                                         │%c   │", ShSym[3], ReSym[4]);
		printf("\n\t\t      ├━━╋━━┬━━┬━━┬━━┬━━┐          ├━━┫");
		printf("\n\t\t      │%c   │%c6  │%c→ │%c   │%c   │%c   │          │%c   │", ShSym[4], ObSym[1], ObSym[2], ObSym[3], ObSym[4], ObSym[5], ReSym[5]);
		printf("\n\t\t      ├━━╋━━┴━━┴━━┴━━┴━━┘          ├━━┫");
		printf("\n\t\t      ┃%c   ┃                                         ┃%c   ┃", ShSym[5], ReSym[6]);
		printf("\n\t\t      └━━┘                                        └━━┘");

}
void Complete(char DeSym[6],char DiSym[4], char MoSym[4], char ShSym[6],
	char HoSym[6],char ObSym[6], char HOSym[5], char OcSym[5], char ReSym[7],int Health) { // 단어 전부 맞출경우
  	if (PuzCroWor1&&PuzCroWor2&&PuzCroWor3&&PuzCroWor4&&PuzCroWor5&&PuzCroWor6&&PuzCroWor7&&PuzCroWor8&&PuzCroWor9 == true) {
  	printf("\n\t\t CrossPuzzle [1.4] ");
		printf("\n\t\t\t\t\t\t ♥%d", Health);
		printf("\n\t\t┏━━┳━━┳━━┳━━┳━━┳━━┓");
		printf("\n\t\t┃%c   ┃%c   ┃%c   ┃%c   ┃%c   ┃%c   ┃", DeSym[0], DeSym[1], DeSym[2], DeSym[3], DeSym[4], DeSym[5]);
		printf("\n\t\t┣━━╋━━╋━━╋━━┻━━┻━━┛");
		printf("\n\t\t┃%c   │    │%c   │", DiSym[1], MoSym[1]);
		printf("\n\t\t┣━━┫    ┣━━┫          ┏━━┓");
		printf("\n\t\t┃%c   │    │%c   │          │%c   │", DiSym[2], MoSym[2], HOSym[0]);
		printf("\n\t\t┣━━┫    ┣━━┤          ├━━╋━━┳━━┳━━┳━━┓");
		printf("\n\t\t┃%c   │    │%c   │          │%c   │%c   │%c   │%c   │%c   │", DiSym[3], MoSym[3], HOSym[1], OcSym[1], OcSym[2], OcSym[3], ReSym[0]);
		printf("\n\t\t┗━━┼━━╋━━┘          ├━━╋━━┴━━┴━━╋━━┫");
		printf("\n\t\t      │%c   │                │%c   │                │%c   │", ShSym[0], HOSym[2], ReSym[1]);
		printf("\n\t\t      ├━━╋━━┬━━┬━━╋━━╋━━┐          ├━━┫");
		printf("\n\t\t      │%c   │%c   │%c   │%c   │%c   │%c   │          │%c   │", ShSym[1], HoSym[1], HoSym[2], HoSym[3], HoSym[4], HoSym[5], ReSym[2]);
		printf("\n\t\t      ├━━╋━━┴━━┴━━╋━━╋━━┘          ├━━┫");
		printf("\n\t\t      │%c   │                │%c   │                │%c   │", ShSym[2], HOSym[4], ReSym[3]);
		printf("\n\t\t      ├━━┤                └━━┘                ├━━┫");
		printf("\n\t\t      │%c   │                                        │%c   │", ShSym[3], ReSym[4]);
		printf("\n\t\t      ├━━╋━━┬━━┬━━┬━━┬━━┐          ├━━┫");
		printf("\n\t\t      │%c   │%c   │%c   │%c   │%c   │%c   │          │%c   │", ShSym[4], ObSym[1], ObSym[2], ObSym[3], ObSym[4], ObSym[5], ReSym[5]);
		printf("\n\t\t      ├━━╋━━┴━━┴━━┴━━┴━━┘          ├━━┫");
		printf("\n\t\t      ┃%c   ┃                                        ┃%c   ┃", ShSym[5], ReSym[6]);
		printf("\n\t\t      └━━┘                                        └━━┘");
		printf("\n축하합니다.");
    printf("\n남은 생명력 \n");
    	printf("♥%d\n", Health); //생명력 표시
	  printf("///////////////////////\n");
    printf("그다음 단계로 진행");

	}
}

void PuzDisplay2(char AppSym[8],char AllSym[5],char ProSym[8],char RetSym[6],
char ImpSym[5],char ShySym[3],char EnvSym[4],char YouSym[5],char AloSym[5],
char ArrSym[5],char NewSym[3],int Health){
  if(PuzCroWor22 == true){
    AppSym[0] = 'A';
  }
  if(PuzCroWor23 == true){
    AppSym[2] = 'P';
  }
  if(PuzCroWor24 == true){
    AppSym[4] = 'R';
  }
  if(PuzCroWor25 == true){
    RetSym[3] = 'I';
  }
  if(PuzCroWor26 == true){
    ImpSym[4] = 'Y';
  }
  if(PuzCroWor27 == true){
    RetSym[5] = 'E';
  }
  if(PuzCroWor28 == true){
    EnvSym[3] = 'Y';
  }
  if(PuzCroWor29 == true){
    YouSym[4] = 'G';
  }
  if(PuzCroWor31 == true){
    YouSym[3] = 'N';
    ArrSym[4] = 'W';
  }
  Complete2(Apparent,Alley,Prohibit,Retire,Imply,Shy,Envy,Young,Along,Arrow,New,Health);
    printf("\n\t\t CrossPuzzle [1.4] ");
		printf("\n\t\t\t\t\t\t ♥%d", Health);
    printf("\n\t\t┏━━┳━━┳━━┳━━┳━━┳━━┳━━┳━━┓");
    printf("\n\t\t┃%c1  ┃%c→ ┃%c   ┃%c   ┃%c   ┃%c   ┃%c   ┃%c   ┃",AppSym[0],AppSym[1],AppSym[2],AppSym[3],AppSym[4],AppSym[5],AppSym[6],AppSym[7]);
    printf("\n\t\t┣━━╋━━╋━━╋━━╋━━╋━━┻━━┻━━╋━━┓");
    printf("\n\t\t┃%c2  ┃    ┃%c3  ┃    ┃%c4  ┃                ┃%c6  ┃",AllSym[1],ProSym[1],RetSym[1],ShySym[0]);
    printf("\n\t\t┣━━┫    ┣━━┫    ┣━━┫                ┣━━┫");
    printf("\n\t\t┃%c↓ ┃    ┃%c↓ ┃    ┃%c↓ ┃                ┃%c↓ ┃",AllSym[2],ProSym[2],RetSym[2],ShySym[1]);
    printf("\n\t\t┣━━┫    ┣━━┫    ┣━━╋━━┳━━┳━━╋━━┫");
    printf("\n\t\t┃%c   ┃    ┃%c   ┃    ┃%c   ┃%c5  ┃%c→ ┃%c   ┃%c   ┃",AllSym[3],ProSym[3],RetSym[3],ImpSym[1],ImpSym[2],ImpSym[3],ImpSym[4],ShySym[2]);
    printf("\n\t\t┣━━┫    ┣━━┫    ┣━━╋━━┻━━┻━━┻━━╋━━┓");
    printf("\n\t\t┃%c   ┃    ┃%c   ┃    ┃%c   ┃                      ┃%c10 ┃",AllSym[4],ProSym[4],RetSym[4],ArrSym[0]);
    printf("\n\t\t┗━━┛    ┣━━┫    ┣━━╋━━┳━━┳━━┓    ┣━━┫");
    printf("\n\t\t            ┃%c   ┃    ┃%c   ┃%c7  ┃%c→ ┃%c   ┃    ┃%c↓ ┃",ProSym[5],RetSym[5],EnvSym[1],EnvSym[2],EnvSym[3],ArrSym[1]);
    printf("\n\t\t            ┣━━┫    ┗━━┻━━┻━━╋━━┫    ┣━━┫");
    printf("\n\t\t            ┃%c   ┃                      ┃%c8  ┃    ┃%c   ┃",ProSym[6],YouSym[1],ArrSym[2]);
    printf("\n\t\t            ┣━━┫                      ┣━━┫     ┣━━┫");
    printf("\n\t\t            ┃%c   ┃                      ┃%c↓ ┃    ┃%c   ┃",ProSym[7],YouSym[2],ArrSym[3]);
    printf("\n\t\t            ┗━━┛                      ┣━━╋━━╋━━┫");
    printf("\n\t\t                                          ┃%c   ┃%c11 ┃%c→ ┃",YouSym[3],NewSym[1],ArrSym[4]);
    printf("\n\t\t                  ┏━━┳━━┳━━┳━━╋━━╋━━┻━━┛");
    printf("\n\t\t                  ┃%c9  ┃%c→ ┃%c   ┃%c   ┃%c   ┃",AloSym[0],AloSym[1],AloSym[2],AloSym[3],YouSym[4]);
    printf("\n\t\t                  ┗━━┻━━┻━━┻━━┻━━┛");

}

void Complete2(char AppSym[8],char AllSym[5],char ProSym[8],char RetSym[6],
char ImpSym[5],char ShyShym[3],char EnvSym[4],char YouSym[5],char AloSym[5],
char ArrSym[5],char NewSym[3],int Health) { // 단어 전부 맞출경우
  	if (PuzCroWor21&&PuzCroWor22&&PuzCroWor23&&PuzCroWor24&&PuzCroWor25&&PuzCroWor26&&PuzCroWor27&&PuzCroWor28&&PuzCroWor29&&PuzCroWor30&&PuzCroWor31 == true) {
  	printf("\n\t\t CrossPuzzle [1.4] ");
		printf("\n\t\t\t\t\t\t ♥%d", Health);
    printf("\n\t\t┏━━┳━━┳━━┳━━┳━━┳━━┳━━┳━━┓");
    printf("\n\t\t┃%c   ┃%c   ┃%c   ┃%c   ┃%c   ┃%c   ┃%c   ┃%c   ┃",AppSym[0],AppSym[1],AppSym[2],AppSym[3],AppSym[4],AppSym[5],AppSym[6],AppSym[7]);
    printf("\n\t\t┣━━╋━━╋━━╋━━╋━━╋━━┻━━┻━━╋━━┓");
    printf("\n\t\t┃%c   ┃    ┃%c   ┃    ┃%c   ┃                ┃%c   ┃",AllSym[1],ProSym[1],RetSym[1],ShyShym[0]);
    printf("\n\t\t┣━━┫    ┣━━┫    ┣━━┫                ┣━━┫");
    printf("\n\t\t┃%c   ┃    ┃%c   ┃    ┃%c   ┃                ┃%c   ┃",AllSym[2],ProSym[2],RetSym[2],ShyShym[1]);
    printf("\n\t\t┣━━┫    ┣━━┫    ┣━━╋━━┳━━┳━━╋━━┫");
    printf("\n\t\t┃%c   ┃    ┃%c   ┃    ┃%c   ┃%c   ┃%c   ┃%c   ┃%c   ┃",AllSym[3],ProSym[3],RetSym[3],ImpSym[1],ImpSym[2],ImpSym[3],ImpSym[4],ShyShym[2]);
    printf("\n\t\t┣━━┫    ┣━━┫    ┣━━╋━━┻━━┻━━┻━━╋━━┓");
    printf("\n\t\t┃%c   ┃    ┃%c   ┃    ┃%c   ┃                      ┃%c   ┃",AllSym[4],ProSym[4],RetSym[4],ArrSym[0]);
    printf("\n\t\t┗━━┛    ┣━━┫    ┣━━╋━━┳━━┳━━┓    ┣━━┫");
    printf("\n\t\t            ┃%c   ┃    ┃%c   ┃%c   ┃%c   ┃%c   ┃    ┃%c   ┃",ProSym[5],RetSym[5],EnvSym[1],EnvSym[2],EnvSym[3],ArrSym[1]);
    printf("\n\t\t            ┣━━┫    ┗━━┻━━┻━━╋━━┫    ┣━━┫");
    printf("\n\t\t            ┃%c   ┃                      ┃%c8  ┃    ┃%c   ┃",ProSym[6],YouSym[1],ArrSym[2]);
    printf("\n\t\t            ┣━━┫                      ┣━━┫     ┣━━┫");
    printf("\n\t\t            ┃%c   ┃                      ┃%c↓ ┃    ┃%c   ┃",ProSym[7],YouSym[2],ArrSym[3]);
    printf("\n\t\t            ┗━━┛                      ┣━━╋━━╋━━┫");
    printf("\n\t\t                                          ┃%c   ┃%c   ┃%c   ┃",YouSym[3],NewSym[1],ArrSym[4]);
    printf("\n\t\t                  ┏━━┳━━┳━━┳━━╋━━╋━━┻━━┛");
    printf("\n\t\t                  ┃%c   ┃%c   ┃%c   ┃%c   ┃%c   ┃",AloSym[0],AloSym[1],AloSym[2],AloSym[3],YouSym[4]);
    printf("\n\t\t                  ┗━━┻━━┻━━┻━━┻━━┛");
		printf("\n축하합니다.");
    printf("\n남은 생명력 \n");
    printf("♥%d", Health); //생명력 표시
		exit(0);
	}
}

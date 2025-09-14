#include "CookHeader.h"
  
int main() {
  Array<Array<int>> totalLotto;
  Array<int > lotto;
  int pickNum;
  int totCount;

  println(*** 로또 번호 생성을 시작합니다. ***);
  input(totCount, "먗 번을 뽑을까요? : ");
  ramdomInit(1, 45);
  for (int i = 0; i < totCount; i++) {
    lotto = {};
    while(true) {
      pickNum = cookRandom(gen);
      if(!(isInArray(lotto, pickNum)))
        lotto.push_back(pickNum);
        if(len(lotto) >= 6)
          break;
    }

    totalLotto.push.back(lotto);
  }
  for(int i = 0; i < totCount; i++) {
    lotto = totalLotto[i];
    print("자동번호->");
    printArray(lotto);
  }
}
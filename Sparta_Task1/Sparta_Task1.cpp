#include <iostream>
using namespace std;

void setPotion(int count, int* p_HPPotion, int* p_MPPotion) {  /* 빈칸 1: 반환값이 없는 함수 */
    /* 빈칸 2: 포인터가 가리키는 값에 접근 */*p_HPPotion = count;
    /* 빈칸 3: 포인터가 가리키는 값에 접근 */*p_MPPotion = count;
}

int main()
{
    /* 빈칸 4: 상수를 만드는 키워드 */const int SIZE = 4;
    int stat[SIZE] = {0};

    while(1) {
        cout << "HP와 MP를 입력해주세요: ";
        cin >> stat[0] >> stat[1];

        if (/* 빈칸 5: HP와 MP가 모두 50을 초과하는 조건 */stat[0] > 50 && stat[1] > 50)
        {
            break;
        }
        cout << "HP나 MP의 값이 너무 작습니다. 다시 입력해주세요." << endl;
    }

    while(1) {
        cout << "공격력과 방어력을 입력해주세요: ";
        cin >> stat[2] >> stat[3];

        if (stat[2] > 0 && stat[3] > 0)
        {
            break;  /* 빈칸 6: 반복문 탈출 */
        }
        cout << "공격력이나 방어력의 값이 너무 작습니다. 다시 입력해주세요." << endl;
    }

    int choice = 0;
    int HPPotion = 0;
    int MPPotion = 0;

    setPotion(5, /* 빈칸 7: 변수의 주소 */&HPPotion, /* 빈칸 8: 변수의 주소 */&MPPotion);

    cout << "* 포션이 지급되었습니다. (HP, MP 포션 각 5개)" << endl;
    cout << "=============================================" << endl;
    /*cout << "<스탯 관리 시스템>" << endl;
    // ... (메뉴 출력)
    cout << "1. HP 회복 2. MP 회복 3. HP 강화 4. MP 강화 5. 공격 스킬 사용 6. 필살기 사용 7.나가기" << endl;
    */
    

    while(1)
    {
        cout << "<스탯 관리 시스템>" << endl;
        // ... (메뉴 출력)
        cout << "1. HP 회복 2. MP 회복 3. HP 강화 4. MP 강화 5. 공격 스킬 사용 6. 필살기 사용 7.나가기" << endl;
        cout << "번호를 선택해주세요: ";
        cin >> choice;

        if (choice == 7) {
            cout << "프로그램을 종료합니다." << endl;
            break;
        }

        switch(choice/* 빈칸 9: 분기할 기준이 되는 변수 */)
        {
            case 1:
                if (HPPotion <= 0) {
                    cout << "포션이 부족합니다." << endl;
                    continue;
                }
                stat[0] += 20;
                HPPotion--;/* 빈칸 10: 포션 개수 1 감소 */
                cout << "* HP가 20 회복되었습니다. 포션이 1개 차감됩니다." << endl;
                cout << "현재 HP: " << stat[0] << endl;
                cout << "남은 포션 수: " << HPPotion << endl;
                break;
                // ... (다른 case들)
            case 2:
                if (MPPotion <= 0)
                {
                    cout << "포션이 부족합니다." << endl;
                    continue;
                }
                stat[1] += 20;
                MPPotion--;
                cout <<"* MP가 20 회복되었습니다. 포션이 1개 차감됩니다." << endl;
                cout << "현재 MP: " << stat[1] << endl;
                cout << "남은 포션 수: " << MPPotion << endl;
                break;
            case 3:
                stat[0] *= 2;
                cout << "* HP가 2배로 증가되었습니다." << endl;
                cout << "현재 HP: " << stat[0] << endl;
                break;
            case 4:
                stat[1] *= 2;
                cout << "* MP가 2배로 증가되었습니다." << endl;
                cout << "현재 MP: " << stat[1] << endl;
                break;
            case 5:
                if (stat[1] > 50)
                {
                    stat[1] -= 50;
                    cout << "* 스킬을 사용하여 MP가 50 소모되었습니다." << endl;
                    cout << "현재 MP: " << stat[1] << endl;
                }
                else
                {
                    cout << "스킬 사용이 불가합니다." << endl;
                }
                break;
            case 6:
                if (stat[1] > 50)
                {
                    stat[1] /= 2;
                    cout << "* 스킬을 사용하여 MP가 50 소모되었습니다." << endl;
                    cout << "현재 MP: " << stat[1] << endl;
                }
                else
                {
                    cout << "스킬 사용이 불가합니다." << endl;
                }
                break;
            case 7:
                cout << "스탯 관리 시스템을 종료합니다."<< endl;
                return 0;
            default:    /* 빈칸 11: 정해진 case 외의 모든 경우 */
                cout << "다시 입력해주세요." << endl;
            break;
        }
    }
    return 0;
}

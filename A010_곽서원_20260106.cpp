#include <string>

using namespace std;

int solution(string s) {
    int answer = 0;
    int count = 1; // 잘려진 문자열이 몇개 있는지 세아릴 변수
    string str; // 잘려진 문자열을 저장할 변수
    
    for (int i = 1; i <= s.length() / 2; i++) { // 문자열의 절반 이상을 자르게 되면 압축의 의미가 없다.
        str = s.substr(0, i);
        for (int j = i; j <= s.length(); j += i) {
            if (s.substr(j, i).compare(str) == 0) {
                count++;
            }
        }
    }
    
    return answer;
}
출처: https://ggjjdiary.tistory.com/6 [꼼지락 IT 공부방:티스토리]
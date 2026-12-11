#include "dayOfYear.h"

// 3. 클래스1Ptr.h: 클래스1Ptr 클래스 정의
namespace Gimseoyoung2630005
{
    class dayOfYearPtr
    {
        dayOfYear* dPtr; //*는 뒤에 주소오는거기 때문에 붙임
        public:
        dayOfYearPtr(const dayOfYear& d = {1,1})
        :dPtr{new dayOfYear{d}}{}

        ~dayOfYearPtr() { delete dPtr;}

        dayOfYearPtr(const dayOfYearPtr& copy)
        {
            dPtr = copy.dPtr ? new dayOfYear{*copy.dPtr}: nullptr;
        }

        dayOfYearPtr(dayOfYearPtr&& move) noexcept
        {
            std::cout << "move constructors\n";
            dPtr = move.dPtr;
            move.dPtr = nullptr;
        }

        dayOfYearPtr& operator=(const dayOfYearPtr& copy)
        {
            if (this != &copy)
            { 
                delete dPtr;
                dPtr = copy.dPtr ? new dayOfYear{*copy.dPtr}: nullptr;
            }
            return *this;

        }
        dayOfYearPtr& operator=(dayOfYearPtr&& move) noexcept
        {
            if (this != &move)
            {
                delete dPtr;
                dPtr = move.dPtr;
                move.dPtr = nullptr;
            }
            return *this;
        }

        void print() const //class 안에있는 프린트함수들은 이런식으로해주기
        {
            if (dPtr) std::cout << *dPtr;
            else std::cout << "no data(nullptr)\n";
        }

    };
}
// 1의 본인이름학번의 네임스페이스 안에 클래스를 정의하고 멤버함수들도 모두 인라인으로 구현합니다. 

// private 멤버변수 선언: 클래스1형을 가리키는 포인터

// public 멤버함수 정의

// -생성자, 소멸자, 복사생성자, 복사=연산자, 이동생성자, 이동=연산자

// -print: 멤버변수가 가리키는 데이터가 있을 경우 표준스트림으로 출력, 없으면 no data (nullptr) 출력


#include "discountProduct.h"
#include <memory>
#include <vector>

int main()
{
    using namespace kwonyonje2649061;

// -slicing problem
// 클래스3 객체 dp를 ("pen", 2000, 10)으로 초기화하여 선언한 후 print 호출
    discountProduct dp{"pen", 2000, 10};
    dp.print();
// 클래스1 객체 p를 dp로 초기화하여 선언한 후 print 호출
    product p{dp}; p.print();
// -slicing problem defeated (pointer)
// 클래스3 포인터 dPtr이 dp를 가리키게 선언한 후 print 호출
    discountProduct* dPtr{&dp};
    dPtr->print();
// 클래스1 포인터 pPtr에 dPtr을 할당한 후 print 호출
    product* pPtr{dPtr}; pPtr -> print();
// 출력연산자 << 로 *pPtr 출력
    std::cout << *pPtr;
// -slicing problem defeated (dynamic)
// 클래스1 포인터 bPtr 선언, 클래스3 ("note", 3000, 50)으로 동적할당, print 호출, 동적할당 해제
    product* bPtr{new discountProduct{"note", 3000, 50}}; bPtr -> print();
    delete bPtr;
// -slicing problem defeated (smart pointer)
// std::unique_ptr<클래스1> uPtr을 make_unique로 클래스3 ("bag", 50000, 20) 생성, print 호출
    std::unique_ptr<product> uPtr(std::make_unique<discountProduct>("bag", 50000,20));
    uPtr -> print();
// std::vector로도 테스트
// 클래스1 객체형 vector vd: p, dp 순서로 넣고 각각 print
    std::vector<product> vd;
    vd.push_back(p);
    vd.push_back(dp);
    for (const auto& vi : vd)
    {std::cout<< vi;}
// 클래스1 포인터형 vector vp: &p, &dp 순서로 넣고 각각 print
    std::vector<product*> vp;
    vp.push_back(&p);
    vp.push_back(&dp);
    for (const auto& vi : vp)
    {vi -> print();}
// 클래스1 unique_ptr형 vector vs: uPtr(이동), 클래스1 ("cup", 4000) 순서로 넣고 각각 print
    std::vector<std::unique_ptr<product>> vs;
    vs.push_back(std::move(uPtr));
    vs.push_back(std::make_unique<product>("cup", 4000));
    for (const auto& vi : vs)
    {vi -> print();}
// 클래스3 객체 in을 기본값으로 선언, 입력연산자로 입력받고 출력연산자로 출력
    discountProduct in{};
    std::cin>> in;
    std::cout<< in;

    return 0;
}
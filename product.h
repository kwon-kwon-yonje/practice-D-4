// // 1. product.h: 클래스1 정의
// 본인이름학번 네임스페이스 안에 클래스를 정의하고 멤버함수는 모두 인라인으로 구현합니다.

#pragma once
#include <iostream>
#include <string>
#include <fstream>
#include <cstdlib>
// 헤더가드, 필요한 전처리지시자
namespace kwonyonje2649061
{
    class product
    {
    protected:
        std::string name{};
        int price{};
        void testPrice ()
        {
            if (price<0)
            { std::cout<< "Invalid price\n"; std::exit(1); }
        }

    public:
        product(const std::string& s="none", int p=0) : name{s}, price{p} { testPrice(); }
        std::string& getName() {return name;}
        int getPrice() {return price;}
        void setPrice(int p) {price = p;}
        void input(std::istream& is= std::cin)
        {
            std::cout<<"Enter name: "<<std::endl;
            is >> name;
            std::cout<<"Enter price: "<<std::endl;
            is >> price;
        }
        friend std::istream& operator>> (std::istream& is, product& p)
        {
            p.input(is);
            return is;
        }
        virtual int finalPrice() const
        {
            return price;
        }
        virtual void print(std::ostream& os= std::cout) const
        {
            os<<name<< " : ";
            char oldfill{os.fill('*')};
            os.width(6);
            os << finalPrice() << " won" << std::endl;
            os.fill(oldfill);
        }
        friend std::ostream& operator<< (std::ostream& os, const product& p)
        {
            p.print(os);
            return os;
        }
    virtual ~product() {}

    };

}
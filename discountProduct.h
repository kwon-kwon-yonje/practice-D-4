// // 2. discountProduct.h: product를 공개적으로 상속하는 클래스3 정의
// 본인이름학번 네임스페이스 안에 정의하고 멤버함수는 모두 인라인으로 구현합니다.

// private
// -멤버: 할인율 rate(int, 단위 %)
// -rate가 0~100 범위가 아니면 "Invalid rate" 출력 후 프로그램 종료하는 testRate

// public
// -생성자: 기본값 "none", 0, 0 / product 생성자 호출 / testRate 호출
// -접근함수: getRate, setRate
// -finalPrice 오버라이딩: price * (100 - rate) / 100
// -print 오버라이딩: "[rate% off] " 출력 후 product의 print 재사용
// -출력연산자<<: print 이용
// -입력연산자>>: product 부분은 product의 >> 재사용 → "Enter rate: " 출력 후 rate 입력
// ※ 오버라이딩한 함수에는 override 지정자를 붙이세요
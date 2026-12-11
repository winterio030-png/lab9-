#include <iostream>
#include "dayOfYear.h"

int main()
{
    dayOfYearPtr dp1{{1,3}};
    dp1.print();
    dayOfYearPtr dp2; dp2.print();
    dayOfYearPtr dp3{dp2}; dp2.print(); dp3.print();
    dp2 =  std::move(dp3);
    dp3 = dp2;

    std::unique_ptr<dayOfYearPtr> up1;
    auto up2{std::make_unique<dayOfYearPtr>(dayOfYear{11,5})};

    up1 = std::move(up2); up1->print();

    auto sp1{std::make_shared<dayOfYearPtr>(dayOfYear{12,25})};
    std::cout << sp1.use_count() << std::endl;

    std::shared_ptr<dayOfYearPtr> sp2{sp1};

    std::cout << sp1.use_count() << std::endl;
    std::cout << sp2.use_count() << std::endl;

    std::weak_ptr<dayOfYearPtr> wp1{sp1};
    std::cout << sp1.use_count() << " " << sp2.use_count() << std::endl;

    sp1.reset();
    std::cout << sp1.use_count() << " " << sp2.use_count() << std::endl;

    if (!wp1.expired()) sp1 = wp1.lock();
    std::cout << sp1.use_count() << " " << sp2.use_count() << std::endl;

    return 0;
}
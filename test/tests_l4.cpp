#include <gtest/gtest.h>
#include <memory>
#include <sstream>
#include "../include/array.h"
#include "../include/figure.h"
#include "../include/point.h"
#include "../include/rectangle.h"
#include "../include/rhomb.h"
#include "../include/trapezoid.h"

// Point
TEST(PointTest, Test1) {
    Point<int> p;
    EXPECT_EQ(p.get_x(), 0);
    EXPECT_EQ(p.get_y(), 0);
}

TEST(PointTest, Test2) {
    Point<double> p(1.5, 2.5);
    EXPECT_DOUBLE_EQ(p.get_x(), 1.5);
    EXPECT_DOUBLE_EQ(p.get_y(), 2.5);
}

TEST(PointTest, Test3) {
    Point<int> p(2, 3);
    std::ostringstream os;
    os << p;
    EXPECT_EQ(os.str(), "(2, 3)");
}

// Rectangle
TEST(RectangleTest, Test1) {
    Rectangle<int> r;
    EXPECT_DOUBLE_EQ(r.area(), 0.0);
    Rectangle<double> rd;
    EXPECT_DOUBLE_EQ(rd.area(), 0.0);   
}

TEST(RectangleTest, Test2) {
    Rectangle<int> r(0, 0, 5, 6);
    EXPECT_DOUBLE_EQ(r.area(), 30.0);
    Rectangle<double> rd(0.0, 0.0, 4.5, 3.2);
    EXPECT_DOUBLE_EQ(rd.area(), 14.4);
}

TEST(RectangleTest, Test3) {
    Rectangle<int> r(0, 0, 4, 6);
    Point<int> c = r.center();
    EXPECT_EQ(c.get_x(), 2);
    EXPECT_EQ(c.get_y(), 3);
    Rectangle<double> rd(0.0, 0.0, 4.0, 6.0);
    Point<double> cd = rd.center();
    EXPECT_DOUBLE_EQ(cd.get_x(), 2.0);
    EXPECT_DOUBLE_EQ(cd.get_y(), 3.0);
}

TEST(RectangleTest, Test4) {
    Rectangle<int> r1(1, 2, 3, 4);
    Rectangle<int> r2 = r1; 
    EXPECT_EQ(r2.area(), r1.area());
    Rectangle<int> r3 = std::move(r1);
    EXPECT_EQ(r3.area(), 12);
    Rectangle<double> rd1(1.0, 2.0, 3.0, 4.0);
    Rectangle<double> rd2 = rd1; 
    EXPECT_EQ(rd2.area(), rd1.area());
    Rectangle<double> rd3 = std::move(rd1);
    EXPECT_EQ(rd3.area(), 12.0);
}

TEST(RectangleTest, Test5) {
    Rectangle<int> r1(0,0,2,3);
    Rectangle<int> r2(0,0,2,3);
    Rectangle<int> r3(1,1,2,3);
    EXPECT_TRUE(r1 == r2);
    EXPECT_FALSE(r1 == r3);
    Rectangle<double> rd1(0.0,0.0,2.0,3.0);
    Rectangle<double> rd2(0.0,0.0,2.0,3.0);
    Rectangle<double> rd3(1.0,1.0,2.0,3.0);
    EXPECT_TRUE(rd1 == rd2);
    EXPECT_FALSE(rd1 == rd3);
}

TEST(RectangleTest, Test6) {
    EXPECT_THROW(Rectangle<int> r(0,0,-1,2), std::invalid_argument);
    EXPECT_THROW(Rectangle<int> r(0,0,1,-2), std::invalid_argument);
    EXPECT_THROW(Rectangle<double> r(0.0,0.0,-1.0,2.0), std::invalid_argument);
    EXPECT_THROW(Rectangle<double> r(0.0,0.0,1.0,-2.0), std::invalid_argument);
}

// Rhomb
TEST(RhombTest, Test1) {
    Rhomb<int> rh;
    EXPECT_DOUBLE_EQ(rh.area(), 0.0);
    Rhomb<double> rhd;
    EXPECT_DOUBLE_EQ(rhd.area(), 0.0);  
}

TEST(RhombTest, Test2) {
    Rhomb<int> rh(0, 0, 6, 8);
    EXPECT_DOUBLE_EQ(rh.area(), 24.0);
    Rhomb<double> rhd(0.0, 0.0, 5.0, 7.0);
    EXPECT_DOUBLE_EQ(rhd.area(), 17.5);
}

TEST(RhombTest, Test3) {
    Rhomb<int> rh(0, 0, 4, 6);
    Point<int> c = rh.center();
    EXPECT_EQ(c.get_x(), 2);
    EXPECT_EQ(c.get_y(), 0);
    Rhomb<double> rhd(0.0, 0.0, 4.0, 6.0);
    Point<double> cd = rhd.center();
    EXPECT_DOUBLE_EQ(cd.get_x(), 2.0);
    EXPECT_DOUBLE_EQ(cd.get_y(), 0.0);
}

TEST(RhombTest, Test4) {
    Rhomb<int> rh1(0,0,3,4);
    Rhomb<int> rh2 = rh1;
    EXPECT_EQ(rh2.area(), rh1.area());
    Rhomb<int> rh3 = std::move(rh1);
    EXPECT_EQ(rh3.area(), 6);
    Rhomb<double> rhd1(0.0,0.0,3.0,4.0);
    Rhomb<double> rhd2 = rhd1;
    EXPECT_EQ(rhd2.area(), rhd1.area());
    Rhomb<double> rhd3 = std::move(rhd1);
    EXPECT_EQ(rhd3.area(), 6.0);
}

TEST(RhombTest, Test5) {
    Rhomb<int> r1(0,0,2,4);
    Rhomb<int> r2(0,0,2,4);
    Rhomb<int> r3(0,0,3,4);
    EXPECT_TRUE(r1 == r2);
    EXPECT_FALSE(r1 == r3);
}

TEST(RhombTest, Test6) {
    EXPECT_THROW(Rhomb<int> r(0,0,-1,2), std::invalid_argument);
    EXPECT_THROW(Rhomb<int> r(0,0,1,-2), std::invalid_argument);
}

// Trapezoid
TEST(TrapezoidTest, Test1) {
    Trapezoid<int> t;
    EXPECT_DOUBLE_EQ(t.area(), 0.0);
}

TEST(TrapezoidTest, Test2) {
    Trapezoid<int> t(0, 0, 3, 5, 4);
    EXPECT_DOUBLE_EQ(t.area(), 16.0);
}

TEST(TrapezoidTest, Test3) {
    Trapezoid<int> t(0, 0, 4, 2, 6);
    Point<int> c = t.center();
    EXPECT_EQ(c.get_x(), 2);
}

TEST(TrapezoidTest, Test4) {
    Trapezoid<int> t1(0,0,2,4,3);
    Trapezoid<int> t2 = t1; 
    EXPECT_EQ(t2.area(), t1.area());

    Trapezoid<int> t3 = std::move(t1);
    EXPECT_EQ(t3.area(), 9);
}

TEST(TrapezoidTest, Test5) {
    Trapezoid<int> t1(0,0,2,4,3);
    Trapezoid<int> t2(0,0,2,4,3);
    Trapezoid<int> t3(1,1,2,4,3);
    EXPECT_TRUE(t1 == t2);
    EXPECT_FALSE(t1 == t3);
}

TEST(TrapezoidTest, Test6) {
    EXPECT_THROW(Trapezoid<int> t(0,0,-1,2,3), std::invalid_argument);
    EXPECT_THROW(Trapezoid<int> t(0,0,1,-2,3), std::invalid_argument);
    EXPECT_THROW(Trapezoid<int> t(0,0,1,2,-3), std::invalid_argument);
}

// Polymorphism
TEST(PolymorphismTest, Test1) {
    std::shared_ptr<Figure<int>> r = std::make_shared<Rectangle<int>>(0,0,2,3);
    std::shared_ptr<Figure<int>> rh = std::make_shared<Rhomb<int>>(0,0,4,6);
    std::shared_ptr<Figure<int>> tr = std::make_shared<Trapezoid<int>>(0,0,3,5,2);

    EXPECT_DOUBLE_EQ(r->area(), 6);
    EXPECT_DOUBLE_EQ(rh->area(), 12);
    EXPECT_DOUBLE_EQ(tr->area(), 8);
}

// Array
TEST(ArrayTest, Test1) {
    Array<std::shared_ptr<Figure<int>>> arr;
    arr.add(std::make_shared<Rectangle<int>>(0,0,1,1));
    arr.add(std::make_shared<Rhomb<int>>(0,0,2,2));
    arr.add(std::make_shared<Trapezoid<int>>(0,0,3,1,1));

    double expected = 1.0 + 2.0 + 2.0;
    EXPECT_DOUBLE_EQ(arr.total_area(), expected);
}

TEST(ArrayTest, Test2) {
    Array<std::shared_ptr<Figure<int>>> arr;
    arr.add(std::make_shared<Rectangle<int>>(0,0,1,1));
    arr.add(std::make_shared<Rectangle<int>>(0,0,2,2));
    arr.add(std::make_shared<Rectangle<int>>(0,0,3,3));

    arr.remove(1);
    EXPECT_EQ(arr.get_size(), 2);
    EXPECT_DOUBLE_EQ(arr.total_area(), 10);
}

TEST(ArrayTest, Test3) {
    Array<std::shared_ptr<Figure<int>>> arr;
    auto r = std::make_shared<Rectangle<int>>(0,0,2,3);
    arr.add(r);

    EXPECT_EQ(arr[0], r);
}

TEST(ArrayTest, Test4) {
    Array<std::shared_ptr<Figure<int>>> arr;
    arr.add(std::make_shared<Rectangle<int>>(0,0,1,1));
    EXPECT_THROW(arr.remove(5), std::out_of_range);
}

TEST(ArrayTest, Test5) {
    Array<std::shared_ptr<Figure<int>>> arr(2);
    arr.add(std::make_shared<Rectangle<int>>(0,0,1,1));
    arr.add(std::make_shared<Rectangle<int>>(0,0,1,1));
    arr.add(std::make_shared<Rectangle<int>>(0,0,1,1)); 
    EXPECT_EQ(arr.get_size(), 3);
    EXPECT_DOUBLE_EQ(arr.total_area(), 3.0);
}

TEST(ArrayTest, Test6) {
    Array<std::shared_ptr<Figure<int>>> arr;
    std::shared_ptr<Figure<int>> null_fig = nullptr;
    arr.add(null_fig);
    EXPECT_EQ(arr.get_size(), 0);
}

TEST(ArrayTest, Test7) {
    Array<std::shared_ptr<Figure<int>>> arr;
    arr.add(std::make_shared<Rectangle<int>>(0,0,1,1));
    std::ostringstream os;
    arr.print_all();
}

// Read and Print
TEST(RectangleTest, TestStreamReadAndPrint) {
    std::istringstream is("1 2 3 4");
    Rectangle<int> r;
    r.read(is);
    EXPECT_EQ(r.area(), 12);

    std::ostringstream os;
    r.print(os);
    std::string output = os.str();
    EXPECT_FALSE(output.empty());
}

TEST(RhombTest, StreamReadAndPrint) {
    std::istringstream is("0 0 2 4");
    Rhomb<int> r;
    r.read(is);
    EXPECT_EQ(r.area(), 4);

    std::ostringstream os;
    r.print(os);
    EXPECT_FALSE(os.str().empty());
}

TEST(TrapezoidTest, StreamReadAndPrint) {
    std::istringstream is("0 0 2 4 3");
    Trapezoid<int> t;
    t.read(is);
    EXPECT_EQ(t.area(), 9);

    std::ostringstream os;
    t.print(os);
    EXPECT_FALSE(os.str().empty());
}

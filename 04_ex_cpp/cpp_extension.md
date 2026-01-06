# CPP 扩展内容
- 本文档主要关注，cpp在新标准中，引入新语法内容和新的标准库内容。
- 现代 cpp，指的是从 cpp11 开始的 cpp，从 cpp11 开始，加入了一些比较现代化的语言特性，和改进了的库实现，使得使用 cpp 开发减轻了较多负担。
- 从 cpp11 开始，每3年发布一个新版本，截止目前（2025/07/21）已经有5个版本了，分别是 cpp11，cpp14，cpp17，cpp20，cpp23，这5个版本引入了上百个新的语言特性和新的标准库特性。

## 1. 裸指针

### 概述
- 裸指针是相对于智能指针的（智能指针详见后一节）。
- 定义了指针，不赋初值，就为野指针。建议初始化所有指针，或等定义了变量之后再定义指向它的指针。
- 指针指向的对象可以改变，指针类型与指向对象的类型匹配。
- 裸指针需要手动释放，否则会造成内存泄漏。

### 裸指针的声明和初始化 *和&
- 裸指针声明：声明指针后不进行初始化的行为是非常不安全的，所以推荐声明完就初始化。
```
数据类型 * 指针变量名     // 定义一个指向（数据类型）变量的指针
int *ptr_num;
int *ptr_name;
int* money_ptr;
double *p_price;
```
- 星号靠前靠后都是定义指针型变量，建议靠后结合，从而提醒该变量是指针。
```
int* a, b, c;   //只有a为指向 int 类型变量的指针，b、c是一般的 int 型变量。
int *a, *b, *c; //定义了3个指向 int 类型变量的指针。
```

- 裸指针初始化：取地址符号&，取变量的地址复制给指针变量
```
int year;
year = 2021;       // year 对应的变量块中存放数2021
int *ptr_year;     // 声明一个指针变量
ptr_year = &year;  // 将变量year的地址出来赋给指针变量，我们说的是ptr_year指向了year这个变量
```
### 裸指针的使用——间接运算符 *
- 间接运算符 * 作用于指针变量，取变量中的地址，然后对该地址对应的内存空间进行操作
```
int num = 1024;
int *ptr_num;
ptr_num = &num;
*ptr_num;
```
- 在声明指针和间接运算时，* 的作用时完全不同的。声明指针时，* 指出该变量为指针；间接运算时，* 为取该指针变量所指向的地址的内容。

### 空指针-nullptr
- 空指针：不指向任何对象指针
- 作用：初始化指针，避免出现野指针
- 提示：在使用一个指针前可以检查它是否为空
```
// cpp nullptr 字面值常量 = 0， 可以被转换成任何类型的指针
int *ptr1 = nullptr;
int *ptr2 = 0;

// c 语法空指针
# include <cstdlib>
int *ptr3 = NULL;
```

### 特殊指针-void *ptr
- 一种特殊的指针类型 void* ，可以存放各种类型变量的地址
- note：void* 指针不能用来访问地址所指向的对象（即不能用 * 间接操作取出地址对应的内容）
- void* 使用技巧：和别的指针比较、作为函数的输入输出、赋值给另一个 void* 。
```
int main(){
	// void 指针
	double objNum = 3.14;
	double *ptr_obj = &objNum;
	void *vptr_obj = &objNum;
	cout << (vptr_obj == ptr_obj) << endl;
	return 0;
}
```

### 指针和引用
- 引用是 cpp 相较于 c 所新增内容，在 cpp 中基本已经了解过，在此简略介绍。
- 引用：对象的一个别名，引用访问变量时直接使用引用的别名即可，省去了使用指针时所需的 * 间接操作符。

- 引用和指针的关系
> 1. 引用是对指针的简单封装，底层仍然是指针。
> 2. 引用在获取地址时，编译器内部仍然会执行 * 操作。
> 3. cpp 提倡使用引用代替指针，why？见4
> 4. 引用的优势：效率更高。指针赋值时的取地址符号 & 会验证地址的有限性（该操作机制可能源于编译器内部？），但是引用不需要，所以引用使用起来效率更高。

- 注意事项：
> 1. 引用只能绑定在对象上，不能与字面值或者某个表达式的计算结果绑定在一起
> 2. 引用都必须初始化（这是语法要求的），因此在使用引用之前不需要测试其有效性（换言之，比较指针和引用的另一个区别就在于，指针还会有野指针的存在，使用指针前不能知晓其是否有效！）


## 2. 智能指针
- 本节参考内容为：[参考：智能指针](https://zhuanlan.zhihu.com/p/680871724)
- 本节内容，主要在于探讨 cpp 中智能指针的使用，以及智能指针与传统 new 操作符的区别。通过实际的代码示例，实现以下目标：
> 1. 揭示使用传统 new 操作符开辟内存空间时，会存在的内存泄露和裸指针问题。
> 2. 展示 std::unique_ptr，std::make_unique，std::make_shared 的创建机制，以及如何提升代码的安全性和健壮性。

### std::make_unique
-  std::make_unique 是 cpp11 标准库中的一个函数，在 cpp14 标准中引入，用于创建一个 std::unique_ptr 智能指针，并将其指向一个新分配的对象。
-  使用 std::make_unique 比直接使用 new 表达式更为安全，因为其可以防止内存泄漏，避免使用裸指针。
  
### std::unique_ptr
- std::unique_ptr 是一个模板类，提供了对动态分配对象的独占有权，也就是说不会同时存在两个或以上，指向了同一个对象（或者说同一片内存空间）的智能指针。

### 如何使用 std::make_unique 创建 std::unique_ptr ？
- 基础语法：
`auto my_unique_ptr = std::make_unique<MyClass>(constructor_arguments...)`
- 其中，MyClass 是要创建的对象类型，**constructor_arguments 是传递给 MyClass 构造函数的参数**。

### 使用 std::make_unique 的好处
- 异常安全：如果在构造对象时发生异常（比如在构造参数时），已经分配的内存会被自动回收，这样就不会发生内存泄漏。
> Q1：也就是说没有使用 make_unique 的时候，例如使用传统的new操作符，在构造对象时发生了异常，将不会自动释放已经分配的内存，进而发生内存泄漏。

- 简洁语法：使用 std::make_unique 能用一行代码完成智能指针的创建和对象的初始化。
> Q2：具体的语法？使用传统 new 操作符就不能一次性完成指针创建和对象初始化？
> A2：单一的 new 操作符只能完成指针创建，而对象的初始化需要额外操作。因此至少也需要两次操作。而使用 make_unique ???

- 避免使用裸指针：使用 std::make_unique 可以减少对于 new 和 delete 的直接调用，避免裸指针的使用。

### 深入理解 std::make_unique
- make_unique 和直接 new 的区别是什么？反正后面都是智能指针来管理生命周期
```
std::unique_ptr<MyClass> ptr1(new MyClass());
std::unique_ptr<MyClass> ptr2=std::make_unique<MyClass>();
```

- 情景实例：在函数调用中传递了多个以 new 表达式构造的参数时，如果其中要给参数构造抛出异常，那么在这个参数之前构造的参数（包括这个参数）是不会被删除的，从而引发了内存泄漏。而 std::make_unique 可以防止这种情况发生。
```
// 函数声明
void doSomething(std::unique_ptr<MyClass> a, std::unique_ptr<MyClass> b);
// 以下为使用两种方法来调用函数

// 可能不安全，如果第一个new抛出异常，则第二个new就不会执行，导致第一个new分配的内存泄漏
doSomething(std::unique_ptr<MyClass>(new MyClass()), std::unique_ptr<MyClass>(new MyClass()));

// 安全，因为make_unique会保证所有参数都会被构造
doSomething(std::make_unique<MyClass>(), std::make_unique<MyClass>());
```

- 同时也可以避免使用裸指针。

- note：unique_ptr 已经是智能指针了，为什么还会造成内存泄漏？
> 根据上面的例子，传递两个对象给 doSomething 函数。
> 此时有两个 new 表达式需要被评估，并且他们的评估顺序是未定义的。如果第一个 new 表达式被评估，并且创建了一个对象，但在第二个 new 表达式评估之前发生了异常（可能式第二个 new 表达式导致的），那么第一个 new 表达式创建的对象就不会被传递给 std::unique_ptr ，因为 doSomething 函数根本就没有被调用。这就会导致第一个new表达式创建的对象泄漏，因为没有相应的 std::unique_ptr 来管理它。
> 但是，当使用 std::make_unique 时，cpp 的评估保证了在调用 doSomething 函数之前，每个参数的 std::unique_ptr 都会被完全创建并且初始化。出现异常时，已经创建的 std::unique_ptr 对象将负责清理其所拥有的资源，从而防止潜在的内存泄漏。（异常发生在创建了 std:unique_ptr\<MyClass> 之后）
> 如果 std::make_unique\<MyClass>() 的调用抛出异常，不会有内存泄漏，因为异常发生在创建 std:unique_ptr\<MyClass> 之前，所以根本就没有不受管理的原始指针。（异常发生在创建了 std:unique_ptr\<MyClass> 之前）

### 深入理解 std::make_shared
- std::make_shared 创建一个 std::shared_ptr，它在 cpp11 中被引入。
- 使用 std::make_shared 的优势如下：
> std::make_shared 通常会更加高效，因为它只进行一次动态内存分配，同时分配了引用技术和对象的存储空间。而直接使用 new 操作符创建 std::shared_ptr 则至少需要两次动态内存分配（一次为对象，一次为引用计数控制块）。
> `auto ptr = std::make_shared<MyClass>();//一次分配，同时创建对象和控制块`
> 安全方面和 std::make_unique 一样，同样也能避免裸指针。

### DEMO：使用std::make_unique
```
#include <iostream>
#include <memory>

// 一个简单的类
class MyClass {
public:
    MyClass() {
        std::cout << "MyClass constructed\n";
    }
    ~MyClass() {
        std::cout << "MyClass destroyed\n";
    }
    void greet() {
        std::cout << "Hello from MyClass\n";
    }
};

int main() {
    // 使用std::make_unique创建一个MyClass实例的unique_ptr
    std::unique_ptr<MyClass> my_unique_ptr = std::make_unique<MyClass>();

    // 使用unique_ptr访问MyClass的成员
    my_unique_ptr->greet();

    return 0;
    // 当my_unique_ptr离开作用域时，它指向的MyClass实例会自动被销毁
}
```
- 定义了一个 MyClass 类，然后在 main 函数中使用 std::make_unique 来创建一个该类的对象。std::unique_ptr 负责管理这个新创建对象的生命周期，当 std::unique_ptr 被销毁时，它也会自动销毁所管理的对象。

### std::make_unique 相关知识点
- 智能指针：cpp中的智能指针是模板类，可以帮助程序员管理动态分配内存的生命周期，避免内存泄漏。主要有 std::unique_ptr、std::shared_ptr 和 std::weak_ptr。
  
- std::unique_ptr：提供独占所有权的智能指针，意味着同一时间只能有一个 std::unique_ptr 指向一个给定的对象。当 std::unique_ptr 被销毁时，它所拥有的对象也会被销毁。
  
- std::shared_ptr：提供共享所有权的智能指针，允许多个 std::shared_ptr 实例指向同一个对象。对象只能在最后一个指向它的 std::shared_ptr 被销毁时才会被删除。
  
- std::weak_ptr：配合 std::shared_ptr 使用的智能指针，不控制对象的生命周期，在 std::shared_ptr 的所有权，因为它们不能被复制，只能被移动。

- 所有权转移：可以通过 std::move 来转移 std::unique_ptr 的所有权，因为它们不能被复制，只能被移动。

- 自定义删除器：可以为 std::unique_ptr 和 std::shared_ptr 提供一个自定义删除器，这咋需要特殊逻辑来销毁对象时非常有用，例如释放非内存资源。

- 异常安全：只能指针提供了异常安全，特别是在对象构造过程中出现异常时，智能指针可以确保适当的资源清理。

### 详解std::unique_ptr<> 

```
/**
 * std::unique_ptr 翻译过来就是：唯一的指针， 独占所有权的智能指针，一次只能由一个 std::unique_ptr 拥有一个对象的所有权
 * 所有由所有权转移的设置
 * 
*/
#include <iostream>
#include <memory>

class MyClass{
    public:
        MyClass(){
            std::cout<<"构造函数-触发"<<std::endl;
        }
        ~MyClass(){
            std::cout<<"析构函数-触发"<<std::endl;
        }
        void getData(){
            std::cout<<"getData-触发"<<std::endl;
        }
};

int main(){
    std::unique_ptr<MyClass> ptr1(new MyClass()); //创建一个智能指针--通过new的方式
    ptr1->getData();
    std::cout<<"ptr1:"<<&ptr1<<std::endl;
    //所有权的转移
    std::unique_ptr<MyClass> ptr2=std::move(ptr1); //现在ptr1为空，不能再使用了
    if(ptr1==nullptr)
    {
        std::cout<<"ptr1为空:"<<ptr1.get()<<std::endl;
    }
   
    std::cout<<"所有权的转移ptr2:"<<&ptr2<<std::endl;

    //--创建一个 ptr3,但是这次指定了自定义删除器（销毁对象时触发，做一些特殊逻辑）
    std::unique_ptr<MyClass,void(*)(MyClass*)> ptr3(new MyClass(),[](MyClass* p){
       std::cout<<"自定义删除器-触发"<<std::endl;
    });

    return 0;//因为上面都是由 std::unique_ptr包装的，所以离开作用域时都会释放资源
}
```

- std::unique_ptr 的内部原理分析
> std::unique_ptr 是一个模板类，提供了类似原始指针的接口，并负责其所拥有对象的生命周期管理。它会在析构时自动删除所指向的对象，从而帮助防止内存泄漏。当你将一个 std::unique_ptr 移动到另一个 std::unique_ptr 时，它会把指向对象的指针和对对象的所有权移交给目标 std::unique_ptr，然后将自身置为空。
> 当一个 std::unique_ptr 被销毁（例如，当它离开其作用域时），其析构函数就会被调用，进而调用 delete 去销毁它所拥有的对象，并释放相关的内存。

- std::unique_ptr 的实现中，通常会有两个主要的成员：
> 1. 一个原始指针，用来指向分配的对象。
> 2. 一个析构策略，通常是一个函数指针或lambda表达式，用于删除对象。
```
template <class U, class D>
shared_ptr (U* p, D del);
```
> 其中：
> p：需要让智能指针管理的资源。
> del：删除器，这个删除器是一个可调用对象，比如函数指针、仿函数、lambda表达式以及被包装器包装后的可调用对象。

- 在所有权转移过程中，原始指针会从源std::unique_ptr转移到目标std::unique_ptr，源std::unique_ptr将会被设置为nullptr。

- 假设有以下代码：
```
std::unique_ptr<MyClass> ptr1(new MyClass());
std::unique_ptr<MyClass> ptr2 = std::move(ptr1);
```
- 当执行std::move(ptr1)时，ptr1中的原始指针会被复制到临时的右值引用对象中，然后ptr2的构造函数将从这个临时对象中获取指针，并将ptr1中的指针设置为nullptr。当ptr2析构时，它会删除它所拥有的对象。

### std::shared_ptr 和 std::weak_ptr
- std::share_ptr 是一种共享所有权的智能指针，多个std::shared_ptr 可以同时拥有同一个对象的所有权。std::weak_ptr 是一种不增加引用计数的智能指针，用来观察由 std::shared_ptr 管理的对象。
```
#include <iostream>
#include <memory>

class MyClass {
public:
    MyClass() {
        std::cout << "MyClass constructed\n";
    }
    ~MyClass() {
        std::cout << "MyClass destructed\n";
    }
    void doSomething() {
        std::cout << "Doing something\n";
    }
};

int main() {
    // 创建shared_ptr
    std::shared_ptr<MyClass> shared1 = std::make_shared<MyClass>();
    {
        // 创建另一个shared_ptr，共享所有权
        std::shared_ptr<MyClass> shared2 = shared1;
        shared1->doSomething();

        // 创建weak_ptr，观察者
        std::weak_ptr<MyClass> weak1 = shared1;

        // 检查weak_ptr是否可以提升为shared_ptr
        if (auto temp = weak1.lock()) {
            temp->doSomething();
        } else {
            std::cout << "The object is no longer available.\n";
        }
    } // shared2离开作用域，但是对象不会被销毁因为shared1还在

    // 自定义删除器
    std::shared_ptr<MyClass> shared3(new MyClass(), [](MyClass* p) {
        std::cout << "Custom deleter for shared_ptr called\n";
        delete p;
    });

    // 当shared1和shared3离开作用域时，它们管理的对象会被自动销毁
    return 0;
}
```

- 所有权转移
  - 对于 std::unique_ptr ，可以通过 std::move() 来转移所有权
    ```
    std::unique_ptr<MyClass> ptr1(new MyClass());
    std::unique_ptr<MyClass> ptr2 = std::move(ptr1);
    ```

  - 对于 std::shared_ptr，所有权时共享的，所以简单的复制就可以增加所有者的数量。
    ```
    std::shared_ptr<MyClass> shared1 = std::make_shared<MyClass>();
    std::shared_ptr<MyClass> shared2 = shared1; // 现在有两个所有者
    ```

## 3. 自定义删除器

### 删除器的基本概念
- 在 cpp 中，智能指针如 std::unique_ptr 和 std::shared_ptr 默认使用 delete 或delet[] 来释放内存。但有时，这种默认行为可能不适用于所有场景。这就是为什么需要自定义删除器的场景。
- std::shared_ptr 在实例化对象时由两个参数
```
template <class U, class D>
shared_ptr (U* p, D del);
```
> 其中：
>   p：需要让智能指针管理的资源。
>   del：删除器，这个删除器是一个可调用对象，比如函数指针、仿函数、lambda表达式以及被包装器包装后的可调用对象。
> 实际上，删除器就是一个被工具封装的动作，这个动作就是用特定的方式释放资源。
> 总的来说，当智能指针管理的资源不是通过 new 出来的时候，就需要用对象类型和定制删除器构造智能指针。

#### 默认删除器
- 默认情况下，std::unique_ptr 和 std::shared_ptr 使用以下方式进行删除：
`delete ptr; delete[] arr_ptr;`
- 这些删除器在绝大多数情况下都是有用的，但一些情况需要更加灵活的删除器。

#### 自定义删除器（定制删除器）
- 实际上，不是所有对象都是 new 出来的，也可能是 new[]，因此释放对象的资源也可能是 delete[]。
- 例如：
> - 当你想在释放对象时执行一些额外的操作，例如关闭文件、释放资源、记录日志等。
> - 当你想使用一个不同于delete的函数来销毁对象，例如free、fclose、Release等。
> - 当你想管理一个不是通过new分配的对象，例如一个栈上的对象或一个全局变量。
> - 当你想管理一个不是单个对象而是一个数组或容器的对象。
> - 定制删除器可以让你更灵活地控制shared_ptr如何管理和释放它所指向的对象。

#### 为什么需要自定义删除器？
- 管理非堆内存资源

    除了内存，智能指针还可以用于管理其他类型的资源，例如文件句柄、互斥锁或数据库连接。这些资源可能需要特定的释放机制。
  
- 代码可读性和维护性

    使用自定义删除器可以提高代码的可读性和维护性。它使资源的获取和释放逻辑紧密地绑定在一起，从而减少了出错的机会。

- 异常安全

    自定义删除器有助于实现异常安全。当构造函数可能抛出异常时，使用智能指针和自定义删除器可以确保资源被正确释放。
> 毕竟即使是最简单的代码也可能隐藏复杂性和潜在的错误。而自定义删除器提供了一种机制，可以在复杂的错误处理逻辑中保持清晰和简洁。

- 自定义删除器的使用示例
> 现在要想管理一个打开的文件，但是不能使用delete来关闭它，而是使用fclose：
```
#include <iostream>
#include <memory>
#include <cstdio>
 
int main()
{
    // 创建一个shared_ptr，管理一个打开的文件
    // 使用fclose作为定制删除器
    std::shared_ptr<FILE> file(fopen("test.txt", "w"), fclose);
 
    // 写入一些内容到文件
    fputs("Hello world", test.get());
 
    // 当test离开作用域时，会调用fclose来关闭文件
}
```

- 这样就可以避免使用delete来释放一个不是通过new分配的对象，从而导致危险行为。或者可以自己写一个Fclose的模板来使用，如下：

```
class Fclose {
public:
	void operator()(FILE* ptr) {
		cout << "fclose:" << ptr << endl;
		fclose(ptr);
	}
};
int main()
{
	//使用自定义的fclose模板
	std::unique_ptr<FILE, Fclose> up(fopen("test.txt", "r"));
	std::shared_ptr<FILE> sp(fopen("test.txt", "r"), Fclose());
}
```

|方法|适用场景|优点|缺点|
|:----:|:----:|:----:|:----:|
|默认删除器|堆内存|简单、高效|不够灵活|
|函数对象（Functor）|需要状态的复杂资源管理|灵活、可维护|可能增加内存开销|
|Lambda表达式|简单的自定义逻辑|简洁、现代|不能携带状态|
|std::function|需要多态删除器|高度灵活|性能和内存开销|

### 自定义删除器的设计
#### 函数对象（Functor）作为删除器
- 在 cpp 中，函数对象（Functor）是一种非常灵活的机制，它允许我们将行为（behavior）封装为对象。这在设计自定义删除器时非常有用。

- 1. 什么是函数对象
- 函数对象是重载了 operator()的类或结构体。这意味着可以像调用函数一样使用这些对象。
```
struct MyDeleter {
    void operator()(int* ptr) {
        delete ptr;
    }
};
```

- 2. 如何使用函数对象作为自定义删除器
- 使用 std::unique_ptr 或 std::shared_ptr 时，可以将函数对象作为第二个模板参数传递。
`std::unique_ptr<int, MyDeleter> p(new int, MyDeleter());`

#### Lambda表达式作为删除器
- Lambda表达式在 cpp11 后成为了语言的一部分，它提供了一种更简洁、更直观的方式来定义简单的函数对象。

- 1. Lambda表达式的基础
- Lambda表达式基本上是一个匿名函数，可以这样使用：`auto deleter = [](int* ptr){delete ptr;};`
- 2. 如何使用Lambda表达式作为自定义删除器
- 与函数的对象相似，Lambda表达式可以直接作为 std::unique_ptr 或 std::shared_ptr 的删除器。`std::unique_ptr<int, decltype(deleter)> p(new int, deleter);`
- 这种方式的优点是简洁和直观。你不需要定义一个完整的结构体或类，只需要一个简单的Lambda表达式。


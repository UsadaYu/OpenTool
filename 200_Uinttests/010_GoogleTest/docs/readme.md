# GoogleTest

---



# 1 GoogleTest

GoogleTest 是一款开源的用于 C/C++ 单元测试的软件。

GoogleTest 是用 C++ 编写的，主要用于 C++ 代码的单元测试。

当然它对 C 也是支持的，不过一些 C++ 专用的断言语句 C 代码不可使用。



## 2 地址

## 2.1 源码

```
https://github.com/google/googletest
```



## 2.2 说明文档

```
https://google.github.io/googletest/
```



# 3 执行参数

## 3.1 参考文档

```
https://google.github.io/googletest/advanced.html
```



## 3.2 常用参数

### 3.2.1 测试套件和用例的筛选

#### 3.2.1.1 .**/**foo

运行所有测试套件中的所有测试用例。



#### 3.2.1.2 .**/**foo --gtest_filter=*

运行所有测试套件中的所有测试用例。



#### 3.2.1.3 .**/**foo --gtest_filter=utSuite.*

运行名称为 `utSuite` 测试套件中的所有测试用例。



#### 3.2.1.4 ./foo --gtest_filter=utSuite.utCase

运行名称为 `utSuite` 测试套件中名称为 `utCase` 的测试用例。



#### 3.2.1.5 ./foo --gtest_filter=utSuite*.utCase*

运行名称以 `utSuite` 开头的测试套件中的名称以 `utCase` 开头的测试用例。实际上就和 Linux 中通配符的使用一样。



#### 3.2.1.6 .**/**foo --gtest_filter=*****utCase1*****:***** utCase2*****

仅运行名称中含有 `utCase1` 和 `utCase2` 的测试套件。



#### 3.2.1.7 .**/**foo --gtest_filter=-*****utCase*****

运行所有的测试套件，但不运行名称中含有 `utCase` 的测试套件。



#### 3.2.1.8 .**/**foo --gtest_filter=utSuite.*****-utSuite.utCase

运行名称为 `utSuite` 测试套件中的所有测试用例，

但不运行名称为 `utSuite` 测试套件中名称为 `utCase` 的测试用例。



#### 3.2.1.9 .**/**foo --gtest_filter=utSuite1.*: utSuite2.*-utSuite1.utCase1:utSuite2.utCase2

运行名称为 `utSuite1` 测试套件中的所有测试用例和运行名称为 `utSuite2` 测试套件中的所有测试用例，

但不运行名称为 `utSuite1` 测试套件中名称为 `utCase1` 的测试用例，

也不运行名称为 `utSuite2` 测试套件中名称为 `utCase2` 的测试用例。



### 3.2.2 测试运行状态

#### 3.2.2.1 .**/**foo --gtest_fail_fast

测试过程中发现错误后立刻停止后续测试。

这里的停止是针对测试套件而言的。

举个例子，若有两个测试套件 `utSuite1` 和 `utSuite2`，若 `utSuite1` 出错，那么 `utSuite2` 将不会被执行。

若 `utSuite1` 中有两个测试用例，`utCase1` 和 `utCase2`，若 `utCase1` 出错，那么 `utCase2` 不会被停止。

后续没有被执行的测试用例显示 skipped。



#### 3.2.2.2 .**/**foo --gtest_repeat=1000

重复运行测试用例1000次。

`--gtest_fail_fast` 会影响当前这次测试套件的运行情况，但是不会影响下一次测试套件的运行。



#### 3.2.2.3 .**/**foo --gtest_repeat=-1

重复次数为负数，那么将永远重复运行测试用例。



#### 3.2.2.4 .**/**foo --gtest_repeat=1000 --gtest_break_on_failure

重复运行测试用例1000次，在测试用例出错时停止所有的重复测试。

`--gtest_break_on_failure` 会在测试用例出错后立刻停下，即使当前测试套件中还有其它未被执行的测试用例。



#### 3.2.2.5 .**/**foo --gtest_shuffle

Gtest 运行时，默认以测试套件的顺序执行。

添加 `--gtest_shuffle，那么测试套件的执行顺序会被打乱。

若希望测试套件间不存在依赖关系，可以使用此选项；若测试套件间存在依赖关系，那么不能添加此参数。



### 3.2.3 测试运行结果

#### 3.2.3.1 .**/**foo --gtest_brief=1

Gtest 运行时，默认会将所有的测试用例测试结果打印。

添加 `--gtest_brief=1` 选项，那么运行时只会打印出错的测试用例。



#### 3.2.3.2 .**/**foo --gtest_output=xml:

```shell
./foo --gtest_output=xml:/report_dir
./foo --gtest_output=xml:/report_dir/report_name
```

在测试完成后输出一份 xml 格式的报告。

若指定了目录，没有指定文件名，那么文件名默认为可执行文件文件名的前缀加上 `.xml` 后缀；

若指定了文件名，那么就输出相应文件名的文件。

实际上 xml 报告看起来也是比较费劲的，后续可以使用 xsltproc 等工具对其进行转化，生成 html 格式的报告。



#### 3.2.3.3 .**/**foo --gtest_output=json:/report_dir

在测试完成后输出一份 json 格式的报告。

同上，不再赘述。
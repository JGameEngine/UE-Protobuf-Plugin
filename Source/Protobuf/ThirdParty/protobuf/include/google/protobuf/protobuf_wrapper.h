#pragma once

// 禁用 MSVC 编译器警告
#ifdef _MSC_VER
#pragma warning(push)
#pragma warning(disable: 4702) // 无法访问的代码
#pragma warning(disable: 4996) // 已弃用的函数
#pragma warning(disable: 4244) // 类型转换可能丢失数据
#pragma warning(disable: 4267) // size_t 到 int 的转换
#endif

// 包含原始的 protobuf 头文件
// 这里不直接包含，而是让使用者在包含此文件后再包含具体的 protobuf 头文件

#ifdef _MSC_VER
#pragma warning(pop)
#endif

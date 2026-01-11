# Jemalloc

---



# 1 jemalloc

jemalloc 是一款开源的软件，它的源代码中通过 alias 对 malloc、calloc、free 等函数进行了重定义。

它是用C语言写的，源码比较晦涩难懂。

受开源协议的限制，jemalloc 对商用不算太友好，如果需要商用，tcmalloc 会友好一些。

但即使不商用，在 Linux 上用其定位一些内存问题还是很好用的。

在 Windows 上，jemalloc 不算很好用，mimalloc 在 Windows 上的使用体验可能会更友好一些。



## 2 地址

## 2.1 源码

```
https://github.com/jemalloc/jemalloc/
```



## 2.2 说明文档

```
http://jemalloc.net/jemalloc.3.html#opt
```


# nRF Connect SDK elements(组成部分)

学习配置文件，内核配置(Kconfig),cmake,sysBuild等工具及文件

## 笔记：

CMakeLisis.txt：定义工程名，代码路径，查找包，版本信息等
proj.conf：应用程序配置文件，打开需要的操作系统功能，如控制台、蓝牙等；对于简单功能，官方配置默认开启，可以留空
Kconfig：读取proj.conf，进行内核配置，配置众多功能模块。普通应用系统自带，如果自己加了库，则需要在工程目录中新建，然后把库添加进去
Overlay：自己修改硬件配置后写在这个文件里
sysbuild：高级构建系统，统筹多核应用程序


练习：

1、从零开始创建一个application

2、创建一个定制的application

3、从本次开始，为了仓库的简洁，对于labs文件夹进行简化，只保留每次工程中的main.c文件和部分重要文件

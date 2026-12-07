# Embedded-Software-Journey
My bare-metal and embedded C learning journey towards Robotics

开发板 CT107D
核心芯片 IAP15F2K61S2
编译器 keil C51 (51打基础，之后进阶到stm)
利用纯C语言，点亮LED，完成嵌入式偏软的hello world
坑点
1 编译器报错 原因 打错字母
2 蜂鸣器乱叫 用锁存器代码 P2 = 0xA0;P0 = 0x00 
3 STC-ISP 要选核心芯片

无法设置闪烁，必须通过延时 (后可以通过定时器)
坑点
1 for循环中不用int unsigned int在外面
2 for循环嵌套的部分用;

知道P2相当于看门的，P0进行传递
利用C的位运算进行流水灯
坑点
1 是~不是-
2 位运算不扎实

利用C语言完成独立按键控制LED灯
开始理解软件工程师和硬件工程师的扯皮(代码没问题，硬件没反应)
可以在代码上进行修改，看硬件其他功能
坑点
1 在按键时考虑到硬件会抖动，加入确认
2 针对CT107D开发板 需要将黄色块绑定独立按键
要点 必须看手册 每个开发板和芯片对应的都不一样

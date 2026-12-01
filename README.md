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

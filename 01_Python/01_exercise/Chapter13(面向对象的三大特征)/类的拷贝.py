
class CPU:
    pass
class Disk:
    pass
class Computer:
    def __init__(self,cpu,disk):
        self.cpu = cpu
        self.disk = disk

#变量的赋值
#只是形成两个变量，实际上还是指向同一个对象
cpu1 = CPU()
cpu2 = cpu1
print(cpu1)
print(cpu2)
print('--------------------------')


#类的浅拷贝

disk = Disk()
computer = Computer(cpu1,disk)
print(disk)
#浅拷贝
#拷贝时，对象包含的子对象内容不拷贝
#源对象和拷贝对象会引用同一个子对象
import copy
computer2 = copy.copy(computer)#拷贝后computer和computer2地址不同，但cpu和disk地址相同
print(computer,computer.cpu,computer.disk)
print(computer2,computer2.cpu,computer2.disk)
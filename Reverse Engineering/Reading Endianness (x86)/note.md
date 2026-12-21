```
(No debugging symbols found in /challenge/cimg)
(gdb) disassemble main
Dump of assembler code for function main:
   0x0000000000401244 <+0>:     endbr64
   0x0000000000401248 <+4>:     push   %rbp
   0x0000000000401249 <+5>:     sub    $0x10,%rsp
   0x000000000040124d <+9>:     mov    %fs:0x28,%rax
   0x0000000000401256 <+18>:    mov    %rax,0x8(%rsp)
   0x000000000040125b <+23>:    xor    %eax,%eax
   0x000000000040125d <+25>:    dec    %edi
   0x000000000040125f <+27>:    movl   $0x0,0x4(%rsp)
   0x0000000000401267 <+35>:    jle    0x4012b8 <main+116>
   0x0000000000401269 <+37>:    mov    0x8(%rsi),%rbp
   0x000000000040126d <+41>:    or     $0xffffffffffffffff,%rcx
   0x0000000000401271 <+45>:    lea    0xe5b(%rip),%rsi        # 0x4020d3
   0x0000000000401278 <+52>:    mov    %rbp,%rdi
   0x000000000040127b <+55>:    repnz scas (%rdi),%al
   0x000000000040127d <+57>:    not    %rcx
   0x0000000000401280 <+60>:    lea    -0x6(%rbp,%rcx,1),%rdi
   0x0000000000401285 <+65>:    call   0x4011a0 <strcmp@plt>
   0x000000000040128a <+70>:    test   %eax,%eax
   0x000000000040128c <+72>:    je     0x4012a3 <main+95>
   0x000000000040128e <+74>:    lea    0xe44(%rip),%rsi        # 0x4020d9
   0x0000000000401295 <+81>:    mov    $0x1,%edi
   0x000000000040129a <+86>:    xor    %eax,%eax
   0x000000000040129c <+88>:    call   0x4011b0 <__printf_chk@plt>
   0x00000000004012a1 <+93>:    jmp    0x4012ea <main+166>
   0x00000000004012a3 <+95>:    xor    %esi,%esi
   0x00000000004012a5 <+97>:    mov    %rbp,%rdi
   0x00000000004012a8 <+100>:   xor    %eax,%eax
   0x00000000004012aa <+102>:   call   0x4011d0 <open@plt>
   0x00000000004012af <+107>:   xor    %esi,%esi
   0x00000000004012b1 <+109>:   mov    %eax,%edi
   0x00000000004012b3 <+111>:   call   0x401160 <dup2@plt>
   0x00000000004012b8 <+116>:   or     $0xffffffff,%r8d
   0x00000000004012bc <+120>:   xor    %edi,%edi
   0x00000000004012be <+122>:   lea    0x4(%rsp),%rsi
   0x00000000004012c3 <+127>:   mov    $0x4,%edx
--Type <RET> for more, q to quit, c to continue without paging--
   0x00000000004012c8 <+132>:   lea    0xe29(%rip),%rcx        # 0x4020f8
   0x00000000004012cf <+139>:   call   0x4014fb <read_exact>
   0x00000000004012d4 <+144>:   cmpl   $0x72254f3c,0x4(%rsp)  # HERE
   0x00000000004012dc <+152>:   je     0x4012f2 <main+174>
   0x00000000004012de <+154>:   lea    0xe31(%rip),%rdi        # 0x402116
   0x00000000004012e5 <+161>:   call   0x401130 <puts@plt>
   0x00000000004012ea <+166>:   or     $0xffffffff,%edi
   0x00000000004012ed <+169>:   call   0x4011e0 <exit@plt>
   0x00000000004012f2 <+174>:   xor    %eax,%eax
   0x00000000004012f4 <+176>:   call   0x401406 <win>
   0x00000000004012f9 <+181>:   mov    0x8(%rsp),%rax
   0x00000000004012fe <+186>:   xor    %fs:0x28,%rax
   0x0000000000401307 <+195>:   je     0x40130e <main+202>
   0x0000000000401309 <+197>:   call   0x401150 <__stack_chk_fail@plt>
   0x000000000040130e <+202>:   add    $0x10,%rsp
   0x0000000000401312 <+206>:   xor    %eax,%eax
   0x0000000000401314 <+208>:   pop    %rbp
   0x0000000000401315 <+209>:   ret
End of assembler dump.
(gdb) q
```
![alt text](image.png)

```
hacker@reverse-engineering~reading-endianness-x86:~$ cat > test.cimg
<O%r
^C
hacker@reverse-engineering~reading-endianness-x86:~$ /challenge/cimg test.cimg
```
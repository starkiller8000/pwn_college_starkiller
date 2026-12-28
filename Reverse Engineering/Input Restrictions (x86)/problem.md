```

undefined8 main(int param_1,long param_2)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  char *pcVar6;
  char *pcVar7;
  long in_FS_OFFSET;
  char local_38;
  char cStack_37;
  char cStack_36;
  char cStack_35;
  short sStack_34;
  undefined2 uStack_32;
  undefined6 uStack_30;
  ushort uStack_2a;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_38 = '\0';
  cStack_37 = '\0';
  cStack_36 = '\0';
  cStack_35 = '\0';
  sStack_34 = 0;
  uStack_32 = 0;
  uStack_30 = 0;
  uStack_2a = 0;
  if (1 < param_1) {
    pcVar7 = *(char **)(param_2 + 8);
    uVar5 = 0xffffffffffffffff;
    pcVar6 = pcVar7;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    iVar2 = strcmp(pcVar7 + (~uVar5 - 6),".cimg");
    if (iVar2 != 0) {
      __printf_chk(1,"ERROR: Invalid file extension!");
      goto LAB_00401319;
    }
    iVar2 = open(pcVar7,0);
    dup2(iVar2,0);
  }
  read_exact(0,&local_38,0x10,"ERROR: Failed to read header!",0xffffffff);
  if ((((local_38 == 'c') && (cStack_37 == 'I')) && (cStack_36 == 'M')) && (cStack_35 == 'G')) {
    pcVar7 = "ERROR: Unsupported version!";
    if (((sStack_34 == 1) &&
        (pcVar7 = "ERROR: Incorrect width!", CONCAT62(uStack_30,uStack_32) == 0x40)) &&
       (pcVar7 = "ERROR: Incorrect height!", uStack_2a == 0xc)) {
      pvVar3 = malloc(0x300);
      pcVar7 = "ERROR: Failed to allocate memory for the image data!";
      if (pvVar3 != (void *)0x0) {
        read_exact(0,pvVar3,0x300,"ERROR: Failed to read data!",0xffffffff);
        lVar4 = 0;
        do {
          if ((ulong)uStack_2a * CONCAT62(uStack_30,uStack_32) - lVar4 == 0) {
            win();
            if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
            return 0;
          }
          pcVar7 = (char *)((long)pvVar3 + lVar4);
          lVar4 = lVar4 + 1;
        } while ((byte)(*pcVar7 - 0x20U) < 0x5f);
        __fprintf_chk(stderr,1,"ERROR: Invalid character 0x%x in the image data!\n");
        goto LAB_00401319;
      }
    }
  }
  else {
    pcVar7 = "ERROR: Invalid magic number!";
  }
  puts(pcVar7);
LAB_00401319:
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


```

```
điều kiện hợp lệ là (byte)(*pcVar7 - 0x20U) < 0x5f, tương đương với khoảng 0x20 đến 0x7e (thập phân 32–126).

Vì sao lại ra 0x20–0x7e?
Phép trừ không dấu (*pcVar7 - 0x20U) là mẹo tối ưu của trình biên dịch (compiler optimization) để gộp 2 phép so sánh (x >= 0x20 && x <= 0x7e) thành 1 phép trừ và 1 phép so sánh không dấu duy nhất ((uint8_t)(x - 0x20) < 0x5f).
Với số nguyên không dấu (unsigned), điều kiện < 0x5f (95) nhận các giá trị dịch từ 0 đến 94 (0x00–0x5e).

Cộng ngược lại 0x20:

Biên dưới: 0x20 + 0x00 = 0x20 (32, ' ').

Biên trên: 0x20 + 0x5e = 0x7e (126, '~').
```
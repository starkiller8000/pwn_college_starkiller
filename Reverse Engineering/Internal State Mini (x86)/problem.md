```

undefined8 main(int param_1,long param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  size_t __size;
  long lVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 *__s2;
  long in_FS_OFFSET;
  bool bVar10;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  if (1 < param_1) {
    pcVar9 = *(char **)(param_2 + 8);
    uVar6 = 0xffffffffffffffff;
    pcVar8 = pcVar9;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    iVar3 = strcmp(pcVar9 + (~uVar6 - 6),".cimg");
    if (iVar3 != 0) {
      __printf_chk(1,"ERROR: Invalid file extension!");
      goto LAB_0040135b;
    }
    iVar3 = open(pcVar9,0);
    dup2(iVar3,0);
  }
  read_exact(0,&local_58,8,"ERROR: Failed to read header!",0xffffffff);
  if ((int)local_58 == 0x474d4963) {
    pcVar9 = "ERROR: Unsupported version!";
    if (local_58._4_2_ == 2) {
      initialize_framebuffer(&local_58);
      __size = (long)(int)((uint)local_58._6_1_ * (uint)local_58._7_1_) << 2;
      pvVar4 = malloc(__size);
      pcVar9 = "ERROR: Failed to allocate memory for the image data!";
      if (pvVar4 != (void *)0x0) {
        read_exact(0,pvVar4,__size,"ERROR: Failed to read data!",0xffffffff);
        lVar5 = 0;
        do {
          if ((int)((uint)local_58._6_1_ * (uint)local_58._7_1_) <= (int)lVar5) {
            __s2 = desired_output;
            display(&local_58,pvVar4);
            lVar5 = local_48;
            uVar2 = (uint)uStack_50;
            bVar10 = (uint)uStack_50 == 4;
            for (lVar7 = 0; ((uint)lVar7 != 4 && ((uint)lVar7 < uVar2)); lVar7 = lVar7 + 1) {
              cVar1 = *(char *)(lVar5 + 0x13 + lVar7 * 0x18);
              if (cVar1 != __s2[0x13]) {
                bVar10 = false;
              }
              if ((cVar1 != ' ') && (cVar1 != '\n')) {
                iVar3 = memcmp((void *)(lVar7 * 0x18 + lVar5),__s2,0x18);
                if (iVar3 != 0) {
                  bVar10 = false;
                }
              }
              __s2 = __s2 + 0x18;
            }
            if (bVar10) {
              win();
            }
            if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
            return 0;
          }
          lVar7 = lVar5 * 4;
          lVar5 = lVar5 + 1;
        } while ((byte)(*(char *)((long)pvVar4 + lVar7 + 3) - 0x20U) < 0x5f);
        __fprintf_chk(stderr,1,"ERROR: Invalid character 0x%x in the image data!\n");
        goto LAB_0040135b;
      }
    }
  }
  else {
    pcVar9 = "ERROR: Invalid magic number!";
  }
  puts(pcVar9);
LAB_0040135b:
                    /* WARNING: Subroutine does not return */
  exit(-1);
}

```
desired_output: 
![alt text](image.png)

![alt text](image-1.png)

Số pixel:
```
bVar10 = (uint)uStack_50 == 4;
..............
            if (bVar10) {
              win();
            }
```


Lưu ý: Trong Ghidra:
```
._<offset>_<size>_
```
```

undefined8 main(int param_1,long param_2)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  long in_FS_OFFSET;
  char local_2f [4];
  long local_2b;
  byte local_23;
  ushort local_22;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar8 = local_2f;
  for (lVar4 = 0xf; lVar4 != 0; lVar4 = lVar4 + -1) {
    *pcVar8 = '\0';
    pcVar8 = pcVar8 + 1;
  }
  if (1 < param_1) {
    pcVar8 = *(char **)(param_2 + 8);
    uVar5 = 0xffffffffffffffff;
    pcVar7 = pcVar8;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    iVar2 = strcmp(pcVar8 + (~uVar5 - 6),".cimg");
    if (iVar2 != 0) {
      __printf_chk(1,"ERROR: Invalid file extension!");
      goto LAB_0040134a;
    }
    iVar2 = open(pcVar8,0);
    dup2(iVar2,0);
  }
  read_exact(0,local_2f,0xf,"ERROR: Failed to read header!",0xffffffff);
  if ((((local_2f[0] == 'c') && (local_2f[1] == 'I')) && (local_2f[2] == 'M')) &&
     (local_2f[3] == 'G')) {
    pcVar8 = "ERROR: Unsupported version!";
    if (local_2b == 1) {
      uVar9 = (uint)local_23;
      uVar6 = (uint)local_22;
      pvVar3 = malloc((long)(int)(uVar9 * uVar6));
      pcVar8 = "ERROR: Failed to allocate memory for the image data!";
      if (pvVar3 != (void *)0x0) {
        read_exact(0,pvVar3,uVar9 * uVar6,"ERROR: Failed to read data!",0xffffffff);
        lVar4 = 0;
        do {
          if ((int)((uint)local_23 * (uint)local_22) <= (int)lVar4) {
            display(local_2f,pvVar3);
            iVar2 = 0;
            for (lVar4 = 0; (int)lVar4 < (int)((uint)local_23 * (uint)local_22); lVar4 = lVar4 + 1)
            {
              if (*(char *)((long)pvVar3 + lVar4) != ' ') {
                iVar2 = iVar2 + 1;
              }
            }
            if (iVar2 == 0x113) {
              win();
            }
            if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
            return 0;
          }
          pcVar8 = (char *)((long)pvVar3 + lVar4);
          lVar4 = lVar4 + 1;
        } while ((byte)(*pcVar8 - 0x20U) < 0x5f);
        __fprintf_chk(stderr,1,"ERROR: Invalid character 0x%x in the image data!\n");
        goto LAB_0040134a;
      }
    }
  }
  else {
    pcVar8 = "ERROR: Invalid magic number!";
  }
  puts(pcVar8);
LAB_0040134a:
                    /* WARNING: Subroutine does not return */
  exit(-1);
}
```

```
for (lVar4 = 0; (int)lVar4 < (int)((uint)local_23 * (uint)local_22); lVar4 = lVar4 + 1)
            {
              if (*(char *)((long)pvVar3 + lVar4) != ' ') {
                iVar2 = iVar2 + 1;
              }
            }
            if (iVar2 == 0x113) {
              win();
            }
```
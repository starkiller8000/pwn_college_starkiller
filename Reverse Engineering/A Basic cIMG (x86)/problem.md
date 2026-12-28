```

undefined8 main(int param_1,long param_2)

{
  char cVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  bool bVar7;
  char *pcVar8;
  char *pcVar9;
  long in_FS_OFFSET;
  char local_2f [4];
  short local_2b;
  byte local_29;
  long local_28;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar9 = local_2f;
  for (lVar4 = 0xf; lVar4 != 0; lVar4 = lVar4 + -1) {
    *pcVar9 = '\0';
    pcVar9 = pcVar9 + 1;
  }
  if (1 < param_1) {
    pcVar9 = *(char **)(param_2 + 8);
    uVar5 = 0xffffffffffffffff;
    pcVar8 = pcVar9;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    iVar2 = strcmp(pcVar9 + (~uVar5 - 6),".cimg");
    if (iVar2 != 0) {
      __printf_chk(1,"ERROR: Invalid file extension!");
      goto LAB_0040132a;
    }
    iVar2 = open(pcVar9,0);
    dup2(iVar2,0);
  }
  read_exact(0,local_2f,0xf,"ERROR: Failed to read header!",0xffffffff);
  if ((((local_2f[0] == 'c') && (local_2f[1] == 'I')) && (local_2f[2] == 'M')) &&
     (local_2f[3] == 'G')) {
    pcVar9 = "ERROR: Unsupported version!";
    if (((local_2b == 2) && (pcVar9 = "ERROR: Incorrect width!", local_29 == 0x33)) &&
       (pcVar9 = "ERROR: Incorrect height!", local_28 == 0x18)) {
      pvVar3 = malloc(0x1320);
      pcVar9 = "ERROR: Failed to allocate memory for the image data!";
      if (pvVar3 != (void *)0x0) {
        read_exact(0,pvVar3,0x1320,"ERROR: Failed to read data!",0xffffffff);
        lVar4 = 0;
        do {
          if ((ulong)local_29 * local_28 - lVar4 == 0) {
            display(local_2f);
            bVar7 = true;
            for (lVar4 = 0; (ulong)local_29 * local_28 - lVar4 != 0; lVar4 = lVar4 + 1) {
              if ((*(char *)((long)pvVar3 + lVar4 * 4) == -0x74) &&
                 (*(char *)((long)pvVar3 + lVar4 * 4 + 1) == '\x1d')) {
                if (*(char *)((long)pvVar3 + lVar4 * 4 + 2) != '@') {
                  bVar7 = false;
                }
              }
              else {
                bVar7 = false;
              }
            }
            iVar2 = 0;
            for (lVar6 = 0; lVar4 != lVar6; lVar6 = lVar6 + 1) {
              if (*(char *)((long)pvVar3 + lVar6 * 4 + 3) != ' ') {
                iVar2 = iVar2 + 1;
              }
            }
            if ((iVar2 == 0x4c8) && (bVar7)) {
              win();
            }
            if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) {
              return 0;
            }
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
          lVar6 = lVar4 * 4;
          lVar4 = lVar4 + 1;
        } while ((byte)(*(char *)((long)pvVar3 + lVar6 + 3) - 0x20U) < 0x5f);
        __fprintf_chk(stderr,1,"ERROR: Invalid character 0x%x in the image data!\n");
        goto LAB_0040132a;
      }
    }
  }
  else {
    pcVar9 = "ERROR: Invalid magic number!";
  }
  puts(pcVar9);
LAB_0040132a:
                    /* WARNING: Subroutine does not return */
  exit(-1);
}

```
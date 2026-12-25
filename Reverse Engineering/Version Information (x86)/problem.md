```
undefined8 main(int param_1,long param_2)

{
  char cVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  char *pcVar5;
  char *pcVar6;
  long in_FS_OFFSET;
  char local_1c;
  char local_1b;
  char local_1a;
  char local_19;
  long local_18;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar6 = &local_1c;
  for (lVar3 = 3; lVar3 != 0; lVar3 = lVar3 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6 = pcVar6 + 4;
  }
  if (1 < param_1) {
    pcVar6 = *(char **)(param_2 + 8);
    uVar4 = 0xffffffffffffffff;
    pcVar5 = pcVar6;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iVar2 = strcmp(pcVar6 + (~uVar4 - 6),".cimg");
    if (iVar2 != 0) {
      __printf_chk(1,"ERROR: Invalid file extension!");
      goto LAB_00401304;
    }
    iVar2 = open(pcVar6,0);
    dup2(iVar2,0);
  }
  read_exact(0,&local_1c,0xc,"ERROR: Failed to read header!",0xffffffff);
  if ((((local_1c == '[') && (local_1b == 'M')) && (local_1a == '6')) && (local_19 == 'E')) {
    pcVar6 = "ERROR: Unsupported version!";
    if (local_18 == 0xe7) {
      win();
      if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return 0;
    }
  }
  else {
    pcVar6 = "ERROR: Invalid magic number!";
  }
  puts(pcVar6);
LAB_00401304:
                    /* WARNING: Subroutine does not return */
  exit(-1);
}
```
!!! vì read_exact(0,&local_1c,0xc,"ERROR: Failed to read header!",0xffffffff); đọc 0xc (tức 12) bytes, cần độn thêm cho đủ
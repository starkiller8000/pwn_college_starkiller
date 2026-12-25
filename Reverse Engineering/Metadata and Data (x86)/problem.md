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
  char local_24;
  char local_23;
  char local_22;
  char local_21;
  long local_20;
  int local_18;
  int local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar7 = &local_24;
  for (lVar4 = 5; lVar4 != 0; lVar4 = lVar4 + -1) {
    pcVar7[0] = '\0';
    pcVar7[1] = '\0';
    pcVar7[2] = '\0';
    pcVar7[3] = '\0';
    pcVar7 = pcVar7 + 4;
  }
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
      goto LAB_00401324;
    }
    iVar2 = open(pcVar7,0);
    dup2(iVar2,0);
  }
  read_exact(0,&local_24,0x14,"ERROR: Failed to read header!",0xffffffff);
  if ((((local_24 == 'C') && (local_23 == 'm')) && (local_22 == 'g')) && (local_21 == 'E')) {
    pcVar7 = "ERROR: Unsupported version!";
    if (((local_20 == 1) && (pcVar7 = "ERROR: Incorrect width!", local_18 == 0x3b)) &&
       (pcVar7 = "ERROR: Incorrect height!", local_14 == 0x15)) {
      pvVar3 = malloc(0x4d7);
      pcVar7 = "ERROR: Failed to allocate memory for the image data!";
      if (pvVar3 != (void *)0x0) {
        read_exact(0,pvVar3,0x4d7,"ERROR: Failed to read data!",0xffffffff);
        win();
        if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return 0;
      }
    }
  }
  else {
    pcVar7 = "ERROR: Invalid magic number!";
  }
  puts(pcVar7);
LAB_00401324:
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


```
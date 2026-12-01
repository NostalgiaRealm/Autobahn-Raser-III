
/* ==== TAbArchive.vmt_034 @ 004ed1a4 ==== 
 * signature: undefined __register TAbArchive.vmt_034(int * param_1, int * param_2, int param_3)
 * body: 004ed1a4-004ed2f6;004ed2fe-004ed320
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbArchive_vmt_034(int *param_1,int *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_44;
  code *pcStack_40;
  char *pcStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  char *local_20;
  char *local_1c;
  int local_18;
  char local_12;
  char local_11;
  int local_10;
  int *local_c;
  int *local_8;
  
  local_1c = (char *)0x0;
  local_20 = (char *)0x0;
  puStack_30 = (undefined1 *)0x4ed1c6;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260(param_3);
  pcStack_34 = thunk_FUN_004038d4;
  pcStack_38 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_38;
  pcStack_3c = (char *)0x4ed1dc;
  puStack_30 = &stack0xfffffffc;
  FUN_004ecf08((int)local_8,extraout_EDX,extraout_ECX);
  local_12 = '\0';
  pcStack_3c = (char *)0x4ed1e8;
  iVar2 = FUN_004ed128((int)local_8);
  if (0 < iVar2) {
    pcStack_3c = (char *)0x4ed1f4;
    iVar2 = FUN_004ed128((int)local_8);
    if (-1 < iVar2 + -1) {
      local_18 = 0;
      do {
        pcStack_3c = (char *)0x4ed211;
        piVar3 = (int *)FUN_004ec958(local_8[6],local_18);
        pcStack_3c = (char *)0x4ed221;
        (**(code **)(*local_8 + 0x28))(local_8,local_10,&local_1c);
        pcStack_3c = local_1c;
        pcStack_40 = (code *)0x4ed22f;
        (**(code **)(*piVar3 + 4))(piVar3,&local_20);
        pcVar1 = pcStack_3c;
        pcStack_3c = (char *)0x4ed238;
        iVar4 = FUN_00408f34(pcVar1,local_20);
        if ((iVar4 == 0) && ((char)piVar3[2] != '\x03')) {
          local_12 = '\x01';
          break;
        }
        local_18 = local_18 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  if (local_12 == '\0') {
    pcStack_3c = (char *)0x4ed275;
    FUN_004ed3b4(local_8,(int)local_c);
    pcStack_3c = (char *)0x4ed27d;
    FUN_004ed190((int)local_8);
    pcStack_40 = thunk_FUN_004038d4;
    uStack_44 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_44;
    pcStack_3c = &stack0xfffffffc;
    (**(code **)(*local_8 + 0x10))(local_8,local_c,4,&local_11);
    if (local_11 != '\0') {
      (**(code **)(*local_8 + 0x28))(local_8,local_10,&local_1c);
      (**(code **)(*local_c + 0x10))(local_c,local_1c);
      *(undefined1 *)(local_c + 2) = 5;
      *(undefined1 *)((int)local_8 + 0x16) = 1;
      if ((char)local_8[2] != '\0') {
        FUN_004ed330(local_8);
      }
      *in_FS_OFFSET = 0x4ed29c;
      uStack_44 = 0x4ed2fe;
      FUN_004ed468((int)local_8);
      return;
    }
    FUN_004039ac();
  }
  else {
    pcStack_3c = (char *)0x0;
    pcStack_40 = (code *)0x7;
    uStack_44 = 0x4ed265;
    (**(code **)(*local_8 + 4))(local_8,local_c,4);
  }
  *in_FS_OFFSET = pcStack_40;
  pcStack_38 = FUN_004ed328;
  pcStack_3c = (char *)0x4ed318;
  FUN_00403e54((int *)&local_20,2);
  pcStack_3c = (char *)0x4ed320;
  FUN_00403e30(&local_10);
  return;
}



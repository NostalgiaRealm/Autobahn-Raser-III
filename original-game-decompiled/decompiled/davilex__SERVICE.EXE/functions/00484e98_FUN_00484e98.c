
/* ==== FUN_00484e98 @ 00484e98 ==== 
 * signature: undefined FUN_00484e98(void)
 * body: 00484e98-00484e9b
 */

void FUN_00484e98(char *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined *puStack_8;
  
  *param_1 = *param_1 + (char)param_1;
  *param_1 = *param_1 + (char)param_1;
  pcStack_14 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_0040405c((int *)&puStack_8,(char *)(*(int *)(param_4 + 0x10) + 0x127),0x20);
  iVar1 = FUN_0046b0a4(*(int *)(param_4 + 8),puStack_8);
  if ((iVar1 != 0) &&
     (((*(char *)(iVar1 + 0x35) != '\0' || (*(int *)(iVar1 + 0x70) != 0)) ||
      (*(int *)(iVar1 + 0x6c) != 0)))) {
    pcVar2 = FUN_00484e84(*(undefined1 **)(iVar1 + 0x70));
    FUN_00409b6c((char *)(*(int *)(param_4 + 0x10) + 0x167),pcVar2);
    pcVar2 = FUN_00484e84(*(undefined1 **)(iVar1 + 0x6c));
    FUN_00409b6c((char *)(*(int *)(param_4 + 0x10) + 0x2168),pcVar2);
    pcVar2 = FUN_00484e84(*(undefined1 **)(iVar1 + 0x74));
    FUN_00409b6c((char *)(*(int *)(param_4 + 0x10) + 0x41e9),pcVar2);
    pcVar2 = FUN_00484e84(*(undefined1 **)(iVar1 + 0x74));
    FUN_00409b6c((char *)(*(int *)(param_4 + 0x10) + 0x4169),pcVar2);
    *(uint *)(*(int *)(param_4 + 0x10) + 0x4269) = -(uint)(*(char *)(iVar1 + 0x35) != '\0');
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00484f90;
  pcStack_18 = (code *)0x484f88;
  FUN_00403e30((int *)&puStack_8);
  return;
}



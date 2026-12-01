
/* ==== TBDEDataSet.vmt_0b0 @ 004848e0 ==== 
 * signature: undefined __register TBDEDataSet.vmt_0b0(int * param_1, char param_2, char param_3)
 * body: 004848e0-004849c9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_0b0(int *param_1,char param_2,char param_3)

{
  uint uVar1;
  int *in_FS_OFFSET;
  int iStack_30;
  int iStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x4848f7;
  FUN_0046c644(param_1);
  puStack_14 = (undefined1 *)0x484902;
  (**(code **)(*param_1 + 0xa4))();
  puStack_14 = (undefined1 *)0x48490c;
  FUN_0046a568((int)param_1,0);
  puStack_14 = (undefined1 *)0x484914;
  FUN_0046bc8c(param_1);
  puStack_14 = (undefined1 *)0x48491c;
  FUN_0046bca0((int)param_1);
  if ((char)param_1[0x26] == '\0') {
    puStack_14 = (undefined1 *)0x484930;
    FUN_00484384((int)param_1);
  }
  pcStack_18 = thunk_FUN_004038d4;
  iStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_1c;
  if (param_3 == '\0') {
    puStack_14 = &stack0xfffffffc;
    if (param_2 != '\0') {
      puStack_14 = &stack0xfffffffc;
      uVar1 = thunk_FUN_00476db2(param_1[0x53]);
      FUN_0047edf8(uVar1);
    }
    iStack_30 = param_1[0x53];
    thunk_FUN_00476da0(iStack_30);
  }
  else {
    puStack_14 = &stack0xfffffffc;
    if (param_2 != '\0') {
      puStack_14 = &stack0xfffffffc;
      uVar1 = thunk_FUN_00476db8(param_1[0x53]);
      FUN_0047edf8(uVar1);
    }
    iStack_30 = param_1[0x53];
    thunk_FUN_00476da6(iStack_30);
  }
  *in_FS_OFFSET = iStack_30;
  if ((char)param_1[0x26] == '\0') {
    FUN_00484440((int)param_1);
  }
  return;
}




/* ==== TDataSet.vmt_0d8 @ 0046a8b8 ==== 
 * signature: undefined __register TDataSet.vmt_0d8(undefined4 param_1, int param_2, int * param_3)
 * body: 0046a8b8-0046a94c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_0d8(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 local_18;
  undefined1 local_14;
  int local_10;
  undefined1 local_c;
  int local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  FUN_00403ec8(param_3,*(int *)(param_2 + 0x28));
  for (iVar1 = *(int *)(param_2 + 0x84); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x84)) {
    if ((*(char *)(iVar1 + 0x30) != '\x1b') && (*(char *)(iVar1 + 0xd8) == '\0')) {
      local_18 = *(undefined4 *)(iVar1 + 0x28);
      local_14 = 0xb;
      local_10 = *param_3;
      local_c = 0xb;
      FUN_0040a2bc((byte *)"%s.%s",&local_18,1,&local_8);
      FUN_00403ec8(param_3,local_8);
    }
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0046a954;
  pcStack_28 = (code *)0x46a94c;
  FUN_00403e30(&local_8);
  return;
}



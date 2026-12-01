
/* ==== TDataSet.vmt_130 @ 00472144 ==== 
 * signature: undefined __register TDataSet.vmt_130(undefined4 param_1, int param_2, int * param_3)
 * body: 00472144-004721d8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_130(undefined4 param_1,int param_2,int *param_3)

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
  undefined4 *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  FUN_00403f2c(param_3,*(undefined4 **)(param_2 + 0x2c));
  for (iVar1 = *(int *)(param_2 + 0x8c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x8c)) {
    if ((*(char *)(iVar1 + 0x34) != '\x1b') && (*(char *)(iVar1 + 0xe0) == '\0')) {
      local_18 = *(undefined4 *)(iVar1 + 0x2c);
      local_14 = 0xb;
      local_10 = *param_3;
      local_c = 0xb;
      FUN_0040a7a0("%s.%s",&local_18,1,&local_8);
      FUN_00403f2c(param_3,local_8);
    }
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004721e0;
  pcStack_28 = (code *)0x4721d8;
  FUN_00403ed8((int *)&local_8);
  return;
}



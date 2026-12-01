
/* ==== TStringList.vmt_018 @ 00414108 ==== 
 * signature: undefined TStringList.vmt_018(void)
 * body: 00414108-0041415f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_018(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  byte *pbStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  pbStack_8 = (byte *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if ((param_2 < 0) || (*(int *)(param_1 + 0x10) <= param_2)) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a924,(int *)&pbStack_8);
    FUN_004132f4(param_1,pbStack_8,param_2);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00414167;
  pcStack_18 = (code *)0x41415f;
  FUN_00403e30((int *)&pbStack_8);
  return;
}



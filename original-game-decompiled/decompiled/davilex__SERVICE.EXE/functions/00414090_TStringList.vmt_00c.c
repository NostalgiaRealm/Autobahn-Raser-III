
/* ==== TStringList.vmt_00c @ 00414090 ==== 
 * signature: undefined TStringList.vmt_00c(void)
 * body: 00414090-004140f0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_00c(int param_1,int param_2,int *param_3)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  byte *pbStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  pbStack_8 = (byte *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if ((param_2 < 0) || (pcVar1 = (code *)&stack0xfffffffc, *(int *)(param_1 + 0x10) <= param_2)) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a924,(int *)&pbStack_8);
    FUN_004132f4(param_1,pbStack_8,param_2);
    pcVar1 = pcStack_18;
  }
  pcStack_18 = pcVar1;
  FUN_00403ec8(param_3,*(int *)(*(int *)(param_1 + 0xc) + param_2 * 8));
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004140f8;
  pcStack_1c = (code *)0x4140f0;
  FUN_00403e30((int *)&pbStack_8);
  return;
}



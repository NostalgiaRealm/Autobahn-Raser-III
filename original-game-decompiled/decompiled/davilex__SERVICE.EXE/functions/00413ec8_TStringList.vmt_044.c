
/* ==== TStringList.vmt_044 @ 00413ec8 ==== 
 * signature: undefined __register TStringList.vmt_044(int * param_1, int param_2)
 * body: 00413ec8-00413f5a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_044(int *param_1,int param_2)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  byte *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if ((param_2 < 0) || (pcVar1 = (code *)&stack0xfffffffc, param_1[4] <= param_2)) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a924,(int *)&local_8);
    FUN_004132f4(param_1,local_8,param_2);
    pcVar1 = pcStack_14;
  }
  pcStack_14 = pcVar1;
  (**(code **)(*param_1 + 0x74))();
  FUN_004048a8((VARIANTARG *)(param_1[3] + param_2 * 8),"\x0e\vTStringItem\b");
  param_1[4] = param_1[4] + -1;
  if (param_2 < param_1[4]) {
    FUN_00402a98((undefined4 *)(param_1[3] + 8 + param_2 * 8),
                 (undefined4 *)(param_1[3] + param_2 * 8),(param_1[4] - param_2) * 8);
  }
  (**(code **)(*param_1 + 0x70))();
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00413f62;
  pcStack_18 = (code *)0x413f5a;
  FUN_00403e30((int *)&local_8);
  return;
}



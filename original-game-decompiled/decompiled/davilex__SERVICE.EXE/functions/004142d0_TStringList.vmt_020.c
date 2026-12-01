
/* ==== TStringList.vmt_020 @ 004142d0 ==== 
 * signature: undefined __register TStringList.vmt_020(int * param_1, int param_2, undefined4 * param_3)
 * body: 004142d0-0041435d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_020(int *param_1,int param_2,undefined4 *param_3)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  byte *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcVar1 = (code *)&stack0xfffffffc;
  if ((char)param_1[6] != '\0') {
    FUN_00406310((undefined4 *)PTR_PTR_0050a734,(int *)&local_8);
    FUN_004132f4(param_1,local_8,0);
    pcVar1 = pcStack_18;
  }
  pcStack_18 = pcVar1;
  if ((param_2 < 0) || (param_1[4] <= param_2)) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a924,(int *)&local_8);
    FUN_004132f4(param_1,local_8,param_2);
  }
  (**(code **)(*param_1 + 0x74))();
  FUN_00403e84((int *)(param_1[3] + param_2 * 8),param_3);
  (**(code **)(*param_1 + 0x70))();
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00414365;
  pcStack_1c = (code *)0x41435d;
  FUN_00403e30((int *)&local_8);
  return;
}



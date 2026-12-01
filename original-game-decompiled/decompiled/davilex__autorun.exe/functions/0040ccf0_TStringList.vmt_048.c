
/* ==== TStringList.vmt_048 @ 0040ccf0 ==== 
 * signature: undefined __register TStringList.vmt_048(int * param_1, int param_2, int param_3)
 * body: 0040ccf0-0040cd7e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_048(int *param_1,int param_2,int param_3)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  byte *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (byte *)0x0;
  pcStack_1c = thunk_FUN_00402e18;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if ((param_2 < 0) || (pcVar1 = (code *)&stack0xfffffffc, param_1[4] <= param_2)) {
    FUN_00404738((undefined4 *)PTR_PTR_0041043c,(int *)&local_8);
    FUN_0040c154(param_1,local_8,param_2);
    pcVar1 = pcStack_18;
  }
  pcStack_18 = pcVar1;
  if ((param_3 < 0) || (param_1[4] <= param_3)) {
    FUN_00404738((undefined4 *)PTR_PTR_0041043c,(int *)&local_8);
    FUN_0040c154(param_1,local_8,param_3);
  }
  (**(code **)(*param_1 + 0x74))();
  FUN_0040cd8c((int)param_1,param_2,param_3);
  (**(code **)(*param_1 + 0x70))();
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040cd86;
  pcStack_1c = (code *)0x40cd7e;
  FUN_00403358((int *)&local_8);
  return;
}




/* ==== FUN_00479d34 @ 00479d34 ==== 
 * signature: undefined __register FUN_00479d34(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00479d34-00479e1d
 */

void FUN_00479d34(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *piVar1;
  undefined3 extraout_var;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined4 uStack_124;
  code *pcStack_120;
  code *pcStack_11c;
  byte local_118 [256];
  int local_18;
  int local_14;
  char local_d;
  int local_c;
  int *local_8;
  
  pcStack_11c = (code *)&stack0xfffffffc;
  local_14 = 0;
  local_18 = 0;
  pcStack_120 = thunk_FUN_0040391c;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  local_d = '\0';
  local_c = 0;
  local_8 = param_1;
  while (local_d == '\0') {
    iVar2 = FUN_00474cdc((int)local_8);
    if (iVar2 <= local_c) break;
    piVar1 = (int *)(**(code **)*local_8)(local_8,local_c,(undefined4 *)*local_8,param_4,param_5);
    iVar2 = FUN_0040334c(piVar1,(int)&PTR_TNotifyEventContainer_vmt_000_00479974);
    local_d = FUN_004799e4(iVar2);
    if (!(bool)local_d) {
      bVar3 = SCARRY4(local_c,1);
      local_c = local_c + 1;
      if (bVar3) {
        thunk_FUN_00402868(CONCAT31(extraout_var,local_d));
      }
    }
  }
  if (local_d == '\0') {
    FUN_00403108(*local_8,local_118);
    FUN_004040fc(&local_18,local_118);
    FUN_00404234(&local_14,3);
    FUN_00403ebc(local_14);
  }
  TObjectList_vmt_010(local_8,local_c);
  *in_FS_OFFSET = uStack_124;
  pcStack_11c = FUN_00479e25;
  pcStack_120 = (code *)0x479e1d;
  FUN_00403efc(&local_18,2);
  return;
}



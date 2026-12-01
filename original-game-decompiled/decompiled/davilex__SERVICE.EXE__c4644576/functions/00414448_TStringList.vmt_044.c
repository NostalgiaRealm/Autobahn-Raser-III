
/* ==== TStringList.vmt_044 @ 00414448 ==== 
 * signature: undefined __register TStringList.vmt_044(int * param_1, int param_2)
 * body: 00414448-004144aa
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_044(int *param_1,int param_2)

{
  if ((param_2 < 0) || (param_1[4] <= param_2)) {
    FUN_00413860(param_1,(undefined4 *)PTR_PTR_005245b4,param_2);
  }
  (**(code **)(*param_1 + 0x74))();
  FUN_004049f8(param_1[3] + param_2 * 8,&DAT_00410e58);
  param_1[4] = param_1[4] + -1;
  if (param_2 < param_1[4]) {
    FUN_00402a70((undefined4 *)(param_1[3] + 8 + param_2 * 8),
                 (undefined4 *)(param_1[3] + param_2 * 8),(param_1[4] - param_2) * 8);
  }
  (**(code **)(*param_1 + 0x70))();
  return;
}



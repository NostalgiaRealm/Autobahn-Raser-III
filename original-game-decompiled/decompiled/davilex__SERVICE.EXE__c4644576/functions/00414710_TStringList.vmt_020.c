
/* ==== TStringList.vmt_020 @ 00414710 ==== 
 * signature: undefined __register TStringList.vmt_020(int * param_1, int param_2, undefined4 * param_3)
 * body: 00414710-00414764
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_020(int *param_1,int param_2,undefined4 *param_3)

{
  if ((char)param_1[6] != '\0') {
    FUN_00413860(param_1,(undefined4 *)PTR_PTR_005243cc,0);
  }
  if ((param_2 < 0) || (param_1[4] <= param_2)) {
    FUN_00413860(param_1,(undefined4 *)PTR_PTR_005245b4,param_2);
  }
  (**(code **)(*param_1 + 0x74))();
  FUN_00403f2c((int *)(param_1[3] + param_2 * 8),param_3);
  (**(code **)(*param_1 + 0x70))();
  return;
}



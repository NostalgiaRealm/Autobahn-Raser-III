
/* ==== TStringList.vmt_054 @ 00414660 ==== 
 * signature: undefined __register TStringList.vmt_054(int * param_1, int param_2, undefined4 * param_3)
 * body: 00414660-004146a4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_054(int *param_1,int param_2,undefined4 *param_3)

{
  if ((char)param_1[6] != '\0') {
    FUN_00413860(param_1,(undefined4 *)PTR_PTR_005243cc,0);
  }
  if ((param_2 < 0) || (param_1[4] < param_2)) {
    FUN_00413860(param_1,(undefined4 *)PTR_PTR_005245b4,param_2);
  }
  FUN_004146a8(param_1,param_2,param_3);
  return;
}



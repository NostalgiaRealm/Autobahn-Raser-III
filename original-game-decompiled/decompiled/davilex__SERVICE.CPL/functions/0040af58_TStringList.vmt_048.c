
/* ==== TStringList.vmt_048 @ 0040af58 ==== 
 * signature: undefined __register TStringList.vmt_048(int * param_1, int param_2, int param_3)
 * body: 0040af58-0040afad
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_048(int *param_1,int param_2,int param_3)

{
  if ((param_2 < 0) || (param_1[4] <= param_2)) {
    FUN_0040a580(param_1,(undefined4 *)PTR_PTR_0040d408,param_2);
  }
  if ((param_3 < 0) || (param_1[4] <= param_3)) {
    FUN_0040a580(param_1,(undefined4 *)PTR_PTR_0040d408,param_3);
  }
  (**(code **)(*param_1 + 0x74))();
  FUN_0040afb0((int)param_1,param_2,param_3);
  (**(code **)(*param_1 + 0x70))();
  return;
}



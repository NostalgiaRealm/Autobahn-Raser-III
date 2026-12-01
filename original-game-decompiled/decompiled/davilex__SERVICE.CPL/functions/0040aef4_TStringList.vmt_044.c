
/* ==== TStringList.vmt_044 @ 0040aef4 ==== 
 * signature: undefined TStringList.vmt_044(void)
 * body: 0040aef4-0040af56
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_044(int *param_1,int param_2)

{
  if ((param_2 < 0) || (param_1[4] <= param_2)) {
    FUN_0040a580(param_1,(undefined4 *)PTR_PTR_0040d408,param_2);
  }
  (**(code **)(*param_1 + 0x74))();
  FUN_004038d4((VARIANTARG *)(param_1[3] + param_2 * 8),"\x0e\vTStringItem\b");
  param_1[4] = param_1[4] + -1;
  if (param_2 < param_1[4]) {
    FUN_0040269c((undefined4 *)(param_1[3] + 8 + param_2 * 8),
                 (undefined4 *)(param_1[3] + param_2 * 8),(param_1[4] - param_2) * 8);
  }
  (**(code **)(*param_1 + 0x70))();
  return;
}



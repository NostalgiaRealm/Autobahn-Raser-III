
/* ==== FUN_00412778 @ 00412778 ==== 
 * signature: undefined __register FUN_00412778(undefined4 * param_1, int param_2)
 * body: 00412778-004127b1
 */

void FUN_00412778(undefined4 *param_1,int param_2)

{
  if ((param_2 < (int)param_1[2]) || (0x7ffffff < param_2)) {
    FUN_004124fc(*param_1,(undefined4 *)PTR_PTR_00524498,param_2);
  }
  if (param_2 != param_1[3]) {
    FUN_0040280c(param_1 + 1,param_2 << 2);
    param_1[3] = param_2;
  }
  return;
}



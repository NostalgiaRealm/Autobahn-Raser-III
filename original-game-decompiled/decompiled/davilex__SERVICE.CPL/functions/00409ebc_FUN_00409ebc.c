
/* ==== FUN_00409ebc @ 00409ebc ==== 
 * signature: undefined __register FUN_00409ebc(undefined4 * param_1, int param_2)
 * body: 00409ebc-00409ef5
 */

void FUN_00409ebc(undefined4 *param_1,int param_2)

{
  if ((param_2 < (int)param_1[2]) || (0x7ffffff < param_2)) {
    FUN_00409e0c(*param_1,(undefined4 *)PTR_PTR_0040d3b8,param_2);
  }
  if (param_2 != param_1[3]) {
    FUN_004025c0(param_1 + 1,param_2 << 2);
    param_1[3] = param_2;
  }
  return;
}



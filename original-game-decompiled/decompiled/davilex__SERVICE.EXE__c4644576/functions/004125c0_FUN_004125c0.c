
/* ==== FUN_004125c0 @ 004125c0 ==== 
 * signature: undefined4 __register FUN_004125c0(undefined4 * param_1, int param_2)
 * body: 004125c0-004125e6
 */

undefined4 FUN_004125c0(undefined4 *param_1,int param_2)

{
  if ((param_2 < 0) || ((int)param_1[2] <= param_2)) {
    FUN_004124fc(*param_1,(undefined4 *)PTR_PTR_005245b4,param_2);
  }
  return *(undefined4 *)(param_1[1] + param_2 * 4);
}



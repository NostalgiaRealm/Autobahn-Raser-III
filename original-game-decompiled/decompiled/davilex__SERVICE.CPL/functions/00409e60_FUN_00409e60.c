
/* ==== FUN_00409e60 @ 00409e60 ==== 
 * signature: undefined4 __register FUN_00409e60(undefined4 * param_1, int param_2)
 * body: 00409e60-00409e86
 */

undefined4 FUN_00409e60(undefined4 *param_1,int param_2)

{
  if ((param_2 < 0) || ((int)param_1[2] <= param_2)) {
    FUN_00409e0c(*param_1,(undefined4 *)PTR_PTR_0040d408,param_2);
  }
  return *(undefined4 *)(param_1[1] + param_2 * 4);
}



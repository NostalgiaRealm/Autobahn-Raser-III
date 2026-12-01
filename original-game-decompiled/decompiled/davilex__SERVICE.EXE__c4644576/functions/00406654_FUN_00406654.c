
/* ==== FUN_00406654 @ 00406654 ==== 
 * signature: int * __register FUN_00406654(int * param_1)
 * body: 00406654-00406668
 */

int * FUN_00406654(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    *param_1 = 0;
    (**(code **)(*piVar1 + 8))();
    param_1 = piVar1;
  }
  return param_1;
}



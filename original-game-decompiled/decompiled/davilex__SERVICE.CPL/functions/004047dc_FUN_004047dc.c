
/* ==== FUN_004047dc @ 004047dc ==== 
 * signature: int * __register FUN_004047dc(int * param_1)
 * body: 004047dc-004047f0
 */

int * FUN_004047dc(int *param_1)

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



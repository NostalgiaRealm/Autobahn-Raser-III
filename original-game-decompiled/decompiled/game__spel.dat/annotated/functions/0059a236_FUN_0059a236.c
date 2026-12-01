
/* ==== FUN_0059a236 @ 0059a236 ==== 
 * signature: int * __thiscall FUN_0059a236(void * this, byte param_1)
 * body: 0059a236-0059a254
 */

int * __thiscall FUN_0059a236(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = (int *)((int)this + -4);
  FUN_005996dd(piVar1);
  if ((param_1 & 1) != 0) {
    FUN_00599079(piVar1);
  }
  return piVar1;
}



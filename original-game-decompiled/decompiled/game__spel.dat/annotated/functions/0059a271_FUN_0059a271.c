
/* ==== FUN_0059a271 @ 0059a271 ==== 
 * signature: int * __thiscall FUN_0059a271(void * this, byte param_1)
 * body: 0059a271-0059a28f
 */

int * __thiscall FUN_0059a271(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = (int *)((int)this + -8);
  FUN_00599699(piVar1);
  if ((param_1 & 1) != 0) {
    FUN_00599079(piVar1);
  }
  return piVar1;
}



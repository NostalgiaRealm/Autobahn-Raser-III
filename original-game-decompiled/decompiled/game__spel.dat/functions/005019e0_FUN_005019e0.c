
/* ==== FUN_005019e0 @ 005019e0 ==== 
 * signature: int __thiscall FUN_005019e0(void * this, int param_1)
 * body: 005019e0-00501a14
 */

int __thiscall FUN_005019e0(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x84);
  while( true ) {
    if (piVar1 == *(int **)((int)this + 0x88)) {
      return 0;
    }
    if (*(int *)(*(int *)(*piVar1 + 0x90) + 0x2c) == param_1) break;
    piVar1 = piVar1 + 1;
  }
  return *piVar1;
}



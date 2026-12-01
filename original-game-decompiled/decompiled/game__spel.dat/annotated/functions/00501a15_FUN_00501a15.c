
/* ==== FUN_00501a15 @ 00501a15 ==== 
 * signature: int __thiscall FUN_00501a15(void * this, int param_1)
 * body: 00501a15-00501a51
 */

int __thiscall FUN_00501a15(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x84);
  while( true ) {
    if (piVar1 == *(int **)((int)this + 0x88)) {
      return 0;
    }
    if (*(int *)(*piVar1 + 0x90) == param_1) break;
    piVar1 = piVar1 + 1;
  }
  return *piVar1;
}



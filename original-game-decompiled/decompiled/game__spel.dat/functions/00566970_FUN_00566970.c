
/* ==== FUN_00566970 @ 00566970 ==== 
 * signature: undefined __thiscall FUN_00566970(void * this, int * param_1)
 * body: 00566970-005669a0
 */

void __thiscall FUN_00566970(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = param_1;
  if (0 < (short)param_1[3]) {
    do {
      piVar1 = piVar1 + 4;
      FUN_005667a0(this,param_1,(int)piVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (short)param_1[3]);
  }
  return;
}



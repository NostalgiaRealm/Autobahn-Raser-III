
/* ==== FUN_00502bd1 @ 00502bd1 ==== 
 * signature: int * __thiscall FUN_00502bd1(void * this, int param_1)
 * body: 00502bd1-00502c0a
 */

int * __thiscall FUN_00502bd1(void *this,int param_1)

{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_005002b0((void *)((int)this + 0x3c),param_1);
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x44))();
    if (cVar1 != '\0') {
      return piVar2;
    }
  }
  return (int *)0x0;
}



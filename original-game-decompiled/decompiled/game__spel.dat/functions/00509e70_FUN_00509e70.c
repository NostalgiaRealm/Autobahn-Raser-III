
/* ==== FUN_00509e70 @ 00509e70 ==== 
 * signature: int * __thiscall FUN_00509e70(void * this, int * param_1)
 * body: 00509e70-00509eb1
 */

int * __thiscall FUN_00509e70(void *this,int *param_1)

{
  int *piVar1;
  char *pcVar2;
  
  pcVar2 = (char *)&DAT_006095ec;
  piVar1 = FUN_00502690(param_1,(void *)((int)this + 0x1c));
  piVar1 = FUN_004f9900(piVar1,pcVar2);
  pcVar2 = *(char **)((int)this + 0x10);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  FUN_004f9900(piVar1,pcVar2);
  return piVar1;
}



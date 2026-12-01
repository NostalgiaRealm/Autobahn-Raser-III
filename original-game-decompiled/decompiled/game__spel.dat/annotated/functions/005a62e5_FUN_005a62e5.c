
/* ==== FUN_005a62e5 @ 005a62e5 ==== 
 * signature: undefined __thiscall FUN_005a62e5(void * this, void * param_1)
 * body: 005a62e5-005a6317
 */

void __thiscall FUN_005a62e5(void *this,void *param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = FUN_005a2598(param_1);
  uVar2 = FUN_0059d02a(pcVar1);
  *(undefined4 *)((int)this + 8) = uVar2;
  pcVar1 = FUN_005a25de((int)param_1);
  uVar2 = FUN_0059d02a(pcVar1);
  *(undefined4 *)((int)this + 0xc) = uVar2;
  return;
}




/* ==== FUN_005a2565 @ 005a2565 ==== 
 * signature: undefined __thiscall FUN_005a2565(void * this, void * param_1)
 * body: 005a2565-005a2597
 */

void __thiscall FUN_005a2565(void *this,void *param_1)

{
  char *pcVar1;
  undefined2 *puVar2;
  
  pcVar1 = FUN_005a2598(param_1);
  puVar2 = FUN_005a3af5(pcVar1);
  *(undefined2 **)((int)this + 8) = puVar2;
  pcVar1 = FUN_005a25de((int)param_1);
  puVar2 = FUN_005a3af5(pcVar1);
  *(undefined2 **)((int)this + 0xc) = puVar2;
  return;
}



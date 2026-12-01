
/* ==== FUN_00569610 @ 00569610 ==== 
 * signature: undefined __thiscall FUN_00569610(void * this, int param_1)
 * body: 00569610-00569634
 */

void __thiscall FUN_00569610(void *this,int param_1)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = (uint *)(param_1 + 0x20);
  iVar2 = 3;
  do {
    FUN_00569460(this,puVar1);
    puVar1 = (uint *)puVar1[2];
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}



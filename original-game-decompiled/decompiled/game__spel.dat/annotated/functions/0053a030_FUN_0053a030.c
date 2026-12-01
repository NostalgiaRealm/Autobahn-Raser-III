
/* ==== FUN_0053a030 @ 0053a030 ==== 
 * signature: undefined __thiscall FUN_0053a030(void * this, int param_1, int param_2)
 * body: 0053a030-0053a052
 */

void __thiscall FUN_0053a030(void *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)((int)this + 0x20);
  uVar2 = *(undefined4 *)(iVar1 + param_1 * 4);
  *(undefined4 *)(iVar1 + param_1 * 4) = *(undefined4 *)(iVar1 + param_2 * 4);
  *(undefined4 *)(*(int *)((int)this + 0x20) + param_2 * 4) = uVar2;
  return;
}



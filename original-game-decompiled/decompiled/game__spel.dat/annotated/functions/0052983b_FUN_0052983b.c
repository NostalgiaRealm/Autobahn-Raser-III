
/* ==== FUN_0052983b @ 0052983b ==== 
 * signature: undefined __thiscall FUN_0052983b(void * this, undefined4 * param_1)
 * body: 0052983b-0052985a
 */

void __thiscall FUN_0052983b(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 **)((int)this + 0x88) = (undefined4 *)((int)this + 8);
  puVar2 = (undefined4 *)((int)this + 8);
  for (iVar1 = 0x18; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}



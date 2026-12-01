
/* ==== FUN_00532cb0 @ 00532cb0 ==== 
 * signature: undefined __thiscall FUN_00532cb0(void * this, undefined4 param_1, undefined4 * param_2)
 * body: 00532cb0-00532cca
 */

void __thiscall FUN_00532cb0(void *this,undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)this = param_1;
  puVar2 = (undefined4 *)((int)this + 8);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}



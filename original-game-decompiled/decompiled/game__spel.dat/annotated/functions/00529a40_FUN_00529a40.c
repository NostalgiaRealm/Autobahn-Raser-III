
/* ==== FUN_00529a40 @ 00529a40 ==== 
 * signature: undefined __thiscall FUN_00529a40(void * this, undefined4 * param_1)
 * body: 00529a40-00529a5d
 */

void __thiscall FUN_00529a40(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 **)((int)this + 0x178) = (undefined4 *)((int)this + 0xf8);
  puVar2 = (undefined4 *)((int)this + 0xf8);
  for (iVar1 = 0x18; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  return;
}



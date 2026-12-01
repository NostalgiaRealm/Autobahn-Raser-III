
/* ==== FUN_00541ed0 @ 00541ed0 ==== 
 * signature: undefined4 * __thiscall FUN_00541ed0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00541ed0-00541f04
 */

undefined4 * __thiscall
FUN_00541ed0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = this;
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)((int)this + 0x28) = param_1;
  *(undefined4 *)((int)this + 0x18) = 2;
  *(void **)((int)this + 0x1c) = this;
  *(undefined4 *)this = param_2;
  *(undefined4 *)(*(int *)((int)this + 0x1c) + 4) = param_3;
  return this;
}



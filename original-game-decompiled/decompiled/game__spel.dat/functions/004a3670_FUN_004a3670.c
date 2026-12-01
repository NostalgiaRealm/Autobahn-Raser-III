
/* ==== FUN_004a3670 @ 004a3670 ==== 
 * signature: undefined4 * __thiscall FUN_004a3670(void * this, int param_1)
 * body: 004a3670-004a36a8
 */

undefined4 * __thiscall FUN_004a3670(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = FUN_00556880(param_1);
  puVar2 = operator_new(8);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = &PTR_FUN_005ca298;
    puVar2[1] = puVar1;
    *(undefined4 **)((int)this + 0x1c) = puVar1;
    return puVar2;
  }
  *(undefined4 **)((int)this + 0x1c) = puVar1;
  return (undefined4 *)0x0;
}




/* ==== FUN_00531020 @ 00531020 ==== 
 * signature: undefined __thiscall FUN_00531020(void * this, undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00531020-00531046
 */

void __thiscall FUN_00531020(void *this,undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = this;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  FUN_00530c00(this,(double)CONCAT44(param_3,param_2));
  return;
}



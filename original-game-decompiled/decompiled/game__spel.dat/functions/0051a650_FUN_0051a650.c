
/* ==== FUN_0051a650 @ 0051a650 ==== 
 * signature: undefined __thiscall FUN_0051a650(void * this, undefined4 param_1, void * param_2, int * param_3)
 * body: 0051a650-0051a6d1
 */

void __thiscall FUN_0051a650(void *this,undefined4 param_1,void *param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 unaff_retaddr;
  
  puVar1 = operator_new(0xc);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    uVar2 = *(undefined4 *)((int)this + 0xc);
    puVar1[1] = 2;
    puVar1[2] = uVar2;
    *puVar1 = &PTR_FUN_005cac84;
  }
  uVar2 = (**(code **)(*param_3 + 0x24))(param_2);
  puVar3 = operator_new(0x14);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[4] = unaff_retaddr;
    puVar3[1] = 6;
    puVar3[2] = uVar2;
    puVar3[3] = puVar1;
    *puVar3 = &PTR_FUN_005cb388;
    FUN_005052a0(param_2,puVar3);
    return;
  }
  FUN_005052a0(param_2,0);
  return;
}



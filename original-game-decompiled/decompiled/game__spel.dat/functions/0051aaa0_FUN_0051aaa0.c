
/* ==== FUN_0051aaa0 @ 0051aaa0 ==== 
 * signature: undefined __thiscall FUN_0051aaa0(void * this, void * param_1)
 * body: 0051aaa0-0051ab33
 */

void __thiscall FUN_0051aaa0(void *this,void *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *unaff_retaddr;
  
  (**(code **)(**(int **)((int)this + 0x10) + 0x28))(param_1);
  (**(code **)(**(int **)((int)this + 0xc) + 0x20))(param_1);
  uVar1 = (**(code **)(**(int **)((int)this + 0x10) + 0x34))();
  puVar2 = operator_new(0xc);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = 2;
    puVar2[2] = uVar1;
    *puVar2 = &PTR_FUN_005cac84;
  }
  uVar1 = (**(code **)(*unaff_retaddr + 0x24))(param_1);
  puVar3 = operator_new(0x10);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = 3;
    puVar3[2] = uVar1;
    puVar3[3] = puVar2;
    *puVar3 = &PTR_FUN_005cac48;
    FUN_005052a0(param_1,puVar3);
    return;
  }
  FUN_005052a0(param_1,0);
  return;
}



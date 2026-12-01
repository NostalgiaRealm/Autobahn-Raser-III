
/* ==== FUN_0051ab40 @ 0051ab40 ==== 
 * signature: undefined __thiscall FUN_0051ab40(void * this, int * param_1, void * param_2)
 * body: 0051ab40-0051abda
 */

void __thiscall FUN_0051ab40(void *this,int *param_1,void *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 unaff_ESI;
  
  (**(code **)(**(int **)((int)this + 0x10) + 0x28))(param_2);
  (**(code **)(**(int **)((int)this + 0xc) + 0x20))(param_2);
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
  uVar1 = (**(code **)(*param_1 + 0x24))(param_2);
  puVar3 = operator_new(0x14);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[4] = unaff_ESI;
    puVar3[1] = 6;
    puVar3[2] = uVar1;
    puVar3[3] = puVar2;
    *puVar3 = &PTR_FUN_005cb388;
    FUN_005052a0(param_2,puVar3);
    return;
  }
  FUN_005052a0(param_2,0);
  return;
}



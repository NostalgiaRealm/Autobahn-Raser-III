
/* ==== FUN_0051a530 @ 0051a530 ==== 
 * signature: undefined __thiscall FUN_0051a530(void * this, void * param_1)
 * body: 0051a530-0051a5c5
 */

void __thiscall FUN_0051a530(void *this,void *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar2 = operator_new(0xc);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x20);
    puVar2[1] = 1;
    puVar2[2] = uVar1;
    *puVar2 = &PTR_FUN_005cb228;
  }
  puVar3 = operator_new(0xc);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)((int)this + 0xc);
    puVar3[1] = 2;
    puVar3[2] = uVar1;
    *puVar3 = &PTR_FUN_005cac84;
  }
  puVar4 = operator_new(0x10);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = 3;
    puVar4[2] = puVar3;
    puVar4[3] = puVar2;
    *puVar4 = &PTR_FUN_005cac48;
    FUN_005052a0(param_1,puVar4);
    return;
  }
  FUN_005052a0(param_1,0);
  return;
}



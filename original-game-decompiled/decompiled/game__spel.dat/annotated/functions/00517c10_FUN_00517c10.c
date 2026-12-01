
/* ==== FUN_00517c10 @ 00517c10 ==== 
 * signature: undefined __thiscall FUN_00517c10(void * this, void * param_1)
 * body: 00517c10-00517cbd
 */

void __thiscall FUN_00517c10(void *this,void *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (*(int *)((int)this + 8) != 0) {
    puVar1 = operator_new(0xc);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1[1] = 5;
      *(undefined2 *)(puVar1 + 2) = 0;
      *puVar1 = &PTR_FUN_005cabd0;
    }
    uVar2 = (**(code **)(**(int **)((int)this + 8) + 0x24))(param_1);
    puVar3 = operator_new(0x10);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 3;
      puVar3[2] = uVar2;
      puVar3[3] = puVar1;
      *puVar3 = &PTR_FUN_005cac48;
    }
    FUN_005052a0(param_1,puVar3);
  }
  puVar1 = operator_new(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    puVar1[2] = 0xfffffffe;
    *puVar1 = &PTR_FUN_005cab94;
    FUN_005052a0(param_1,puVar1);
    return;
  }
  FUN_005052a0(param_1,0);
  return;
}



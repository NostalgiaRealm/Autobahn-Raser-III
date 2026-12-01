
/* ==== FUN_005170c0 @ 005170c0 ==== 
 * signature: undefined __thiscall FUN_005170c0(void * this, undefined4 * param_1, void * param_2)
 * body: 005170c0-005171bc
 */

void __thiscall FUN_005170c0(void *this,undefined4 *param_1,void *param_2)

{
  undefined4 *this_00;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c413b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = operator_new(0x14);
  this_00 = param_1;
  local_4 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    uVar2 = (**(code **)(**(int **)((int)this + 8) + 0x24))(param_1);
    puVar1[1] = 1;
    puVar1[2] = 0xffffffff;
    puVar1[3] = 0;
    puVar1[4] = uVar2;
    *puVar1 = &PTR_FUN_005cad24;
  }
  local_4 = 0xffffffff;
  FUN_005052a0(this_00,puVar1);
  FUN_0050d240(*(void **)((int)this + 0xc),this_00);
  puVar3 = operator_new(0xc);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = 0;
    puVar3[2] = 0xffffffff;
    *puVar3 = &PTR_FUN_005cab94;
  }
  FUN_005052a0(this_00,puVar3);
  param_1 = puVar3;
  FUN_00517960(param_2,*(undefined4 **)((int)param_2 + 8),1,&param_1);
  if (this_00[2] == 0) {
    puVar1[2] = 0;
    ExceptionList = pvStack_c;
    return;
  }
  puVar1[2] = (int)(this_00[3] - this_00[2]) >> 2;
  ExceptionList = pvStack_c;
  return;
}



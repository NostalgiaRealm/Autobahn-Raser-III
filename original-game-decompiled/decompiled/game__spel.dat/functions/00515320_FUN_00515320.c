
/* ==== FUN_00515320 @ 00515320 ==== 
 * signature: undefined __thiscall FUN_00515320(void * this, void * param_1)
 * body: 00515320-005153f4
 */

void __thiscall FUN_00515320(void *this,void *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c3db3;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar2 = operator_new(0xc);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)((int)this + 0x10);
    puVar2[1] = 1;
    puVar2[2] = uVar1;
    *puVar2 = &PTR_FUN_005cb228;
  }
  puVar3 = operator_new(0x20);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = 0;
    *puVar3 = &PTR_FUN_005cac20;
    local_4 = 1;
    FUN_004f12c0(puVar3 + 2,(int)this + 8);
    puVar3[2] = &PTR_FUN_005caa08;
    *puVar3 = &PTR_FUN_005cabf8;
  }
  local_4 = 0xffffffff;
  puVar4 = operator_new(0x10);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = 3;
    puVar4[2] = puVar3;
    puVar4[3] = puVar2;
    *puVar4 = &PTR_FUN_005cac48;
  }
  FUN_005052a0(param_1,puVar4);
  ExceptionList = pvStack_c;
  return;
}



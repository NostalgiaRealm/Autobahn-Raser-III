
/* ==== FUN_00548ce0 @ 00548ce0 ==== 
 * signature: undefined __fastcall FUN_00548ce0(undefined4 * param_1)
 * body: 00548ce0-00548d4f
 */

void __fastcall FUN_00548ce0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvStack_c = ExceptionList;
  pcStack_8 = FUN_005c67c8;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_005cbdc0;
  iVar3 = param_1[1];
  local_4 = 0;
  for (; -1 < iVar3; iVar3 = iVar3 + -1) {
    puVar1 = *(undefined4 **)(param_1[3] + 4 + iVar3 * 8);
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[2], puVar1[2] = iVar2 + -1, iVar2 + -1 == 0)) {
      (**(code **)*puVar1)(1);
    }
  }
  local_4 = 0xffffffff;
  FUN_0053b8e0(param_1);
  ExceptionList = pvStack_c;
  return;
}



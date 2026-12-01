
/* ==== FUN_00546230 @ 00546230 ==== 
 * signature: undefined __fastcall FUN_00546230(undefined4 * param_1)
 * body: 00546230-005462a2
 */

void __fastcall FUN_00546230(undefined4 *param_1)

{
  LPVOID pvVar1;
  int iVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  pcStack_8 = FUN_005c6608;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_005cb734;
  iVar2 = param_1[1];
  local_4 = 0;
  for (; -1 < iVar2; iVar2 = iVar2 + -1) {
    pvVar1 = *(LPVOID *)(param_1[3] + 4 + iVar2 * 8);
    if (pvVar1 != (LPVOID)0x0) {
      FUN_0052a7e0((int)pvVar1);
      FUN_00599079(pvVar1);
    }
  }
  local_4 = 0xffffffff;
  FUN_0053b8e0(param_1);
  ExceptionList = local_c;
  return;
}



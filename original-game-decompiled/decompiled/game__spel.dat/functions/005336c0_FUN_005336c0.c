
/* ==== FUN_005336c0 @ 005336c0 ==== 
 * signature: undefined __fastcall FUN_005336c0(int param_1)
 * body: 005336c0-00533757
 */

void __fastcall FUN_005336c0(int param_1)

{
  LPVOID pvVar1;
  int iVar2;
  int *piVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c603e;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_00533560(param_1);
  piVar3 = (int *)(param_1 + 4);
  iVar2 = 2;
  do {
    FUN_0054e340((void *)(piVar3[1] + 0x68),*piVar3);
    piVar3 = piVar3 + 8;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  pvVar1 = *(LPVOID *)(param_1 + 0x48);
  if (pvVar1 != (LPVOID)(param_1 + 0x4c)) {
    if (pvVar1 != (LPVOID)0x0) {
      FUN_005a95cc(pvVar1);
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
    *(undefined2 *)(param_1 + 0x44) = 0;
  }
  *(undefined2 *)(param_1 + 0x46) = 0;
  local_4 = 0xffffffff;
  FUN_005a7d05(param_1,0x20,2,FUN_00533760);
  ExceptionList = local_c;
  return;
}



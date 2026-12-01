
/* ==== FUN_0052c410 @ 0052c410 ==== 
 * signature: undefined __fastcall FUN_0052c410(int param_1)
 * body: 0052c410-0052c490
 */

void __fastcall FUN_0052c410(int param_1)

{
  int *piVar1;
  LPVOID pvVar2;
  uint uVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c5c1b;
  uVar3 = (uint)*(ushort *)(param_1 + 6);
  local_4 = 0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
    piVar1 = *(int **)(*(int *)(param_1 + 8) + uVar3 * 4);
    if (piVar1 != (int *)0x0) {
      FUN_0052bf80(piVar1);
      FUN_00599079(piVar1);
    }
  }
  pvVar2 = *(LPVOID *)(param_1 + 8);
  if (pvVar2 != (LPVOID)(param_1 + 0xc)) {
    if (pvVar2 != (LPVOID)0x0) {
      FUN_005a95cc(pvVar2);
      *(undefined4 *)(param_1 + 8) = 0;
    }
    *(undefined2 *)(param_1 + 4) = 0;
  }
  *(undefined2 *)(param_1 + 6) = 0;
  ExceptionList = local_c;
  return;
}



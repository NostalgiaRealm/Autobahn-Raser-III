
/* ==== FUN_0056aaf0 @ 0056aaf0 ==== 
 * signature: undefined __fastcall FUN_0056aaf0(int * param_1)
 * body: 0056aaf0-0056ac1a
 */

void __fastcall FUN_0056aaf0(int *param_1)

{
  int *piVar1;
  LPVOID pvVar2;
  void **ppvVar3;
  int iVar4;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c7366;
  pvStack_c = ExceptionList;
  iVar4 = 0;
  local_4 = 1;
  ExceptionList = &pvStack_c;
  ppvVar3 = &pvStack_c;
  if (0 < param_1[7]) {
    do {
      FUN_00567010(*(int *)(*(int *)(param_1[0xb] + 4) + iVar4 * 4));
      iVar4 = iVar4 + 1;
      ppvVar3 = ExceptionList;
    } while (iVar4 < param_1[7]);
  }
  ExceptionList = ppvVar3;
  piVar1 = (int *)param_1[2];
  if (piVar1 != param_1 + 3) {
    if (piVar1 != (int *)0x0) {
      FUN_005a95cc(piVar1);
      param_1[2] = 0;
    }
    *(undefined2 *)(param_1 + 1) = 0;
  }
  *(undefined2 *)((int)param_1 + 6) = 0;
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 4))(1);
  }
  pvVar2 = (LPVOID)param_1[8];
  *param_1 = 0;
  if (pvVar2 != (LPVOID)0x0) {
    FUN_0053c2c0((int)pvVar2);
    FUN_00599079(pvVar2);
  }
  iVar4 = 0;
  param_1[8] = 0;
  if (0 < param_1[7]) {
    do {
      FUN_00599079(*(LPVOID *)(param_1[4] + iVar4 * 4));
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1[7]);
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != param_1 + 5) {
    if (piVar1 != (int *)0x0) {
      FUN_005a95cc(piVar1);
      param_1[4] = 0;
    }
    *(undefined2 *)(param_1 + 3) = 0;
  }
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  piVar1 = (int *)param_1[4];
  if (piVar1 != param_1 + 5) {
    if (piVar1 != (int *)0x0) {
      FUN_005a95cc(piVar1);
      param_1[4] = 0;
    }
    *(undefined2 *)(param_1 + 3) = 0;
  }
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  piVar1 = (int *)param_1[2];
  if (piVar1 != param_1 + 3) {
    if (piVar1 != (int *)0x0) {
      FUN_005a95cc(piVar1);
      param_1[2] = 0;
    }
    *(undefined2 *)(param_1 + 1) = 0;
  }
  *(undefined2 *)((int)param_1 + 6) = 0;
  ExceptionList = pvStack_c;
  return;
}



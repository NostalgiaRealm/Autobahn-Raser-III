
/* ==== FUN_0051a1d0 @ 0051a1d0 ==== 
 * signature: undefined __fastcall FUN_0051a1d0(undefined4 * param_1)
 * body: 0051a1d0-0051a262
 */

void __fastcall FUN_0051a1d0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c471f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_005cb56c;
  piVar1 = (int *)param_1[3];
  local_4 = 1;
  if (piVar1 != (int *)param_1[4]) {
    do {
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar1)(1);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != (int *)param_1[4]);
  }
  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_1 + 2;
  }
  FUN_00599079((LPVOID)puVar2[1]);
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  *param_1 = &PTR_FUN_005cb258;
  ExceptionList = pvStack_c;
  return;
}



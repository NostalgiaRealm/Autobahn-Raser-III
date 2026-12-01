
/* ==== FUN_00505220 @ 00505220 ==== 
 * signature: undefined __fastcall FUN_00505220(undefined4 * param_1)
 * body: 00505220-0050529f
 */

void __fastcall FUN_00505220(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005c26e7;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_005caac8;
  piVar1 = (int *)param_1[2];
  local_4 = 0;
  if (piVar1 != (int *)param_1[3]) {
    do {
      FUN_0050daf0(*piVar1);
      piVar1 = piVar1 + 1;
    } while (piVar1 != (int *)param_1[3]);
  }
  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = param_1 + 1;
  }
  FUN_00599079((LPVOID)puVar2[1]);
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  ExceptionList = pvStack_c;
  return;
}



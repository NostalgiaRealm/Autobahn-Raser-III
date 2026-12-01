
/* ==== FUN_00548430 @ 00548430 ==== 
 * signature: undefined __fastcall FUN_00548430(int param_1)
 * body: 00548430-0054848b
 */

void __fastcall FUN_00548430(int param_1)

{
  short sVar1;
  LPVOID pvVar2;
  
  sVar1 = *(short *)(*(int *)(param_1 + 8) + 0x10);
  while (sVar1 != 0) {
    pvVar2 = (LPVOID)FUN_00548520(param_1);
    FUN_00599079(pvVar2);
    sVar1 = *(short *)(*(int *)(param_1 + 8) + 0x10);
  }
  FUN_00599079(*(LPVOID *)(param_1 + 4));
  pvVar2 = *(LPVOID *)(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = 0;
  if (pvVar2 != (LPVOID)0x0) {
    FUN_0054e040((int)pvVar2);
    FUN_00599079(pvVar2);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}



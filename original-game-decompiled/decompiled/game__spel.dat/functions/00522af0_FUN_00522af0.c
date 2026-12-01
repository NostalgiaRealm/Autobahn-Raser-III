
/* ==== FUN_00522af0 @ 00522af0 ==== 
 * signature: undefined __fastcall FUN_00522af0(int param_1)
 * body: 00522af0-00522b17
 */

void __fastcall FUN_00522af0(int param_1)

{
  int *piVar1;
  
  FUN_00521460();
  if (*(int *)(param_1 + 0xa4) != 0) {
    piVar1 = (int *)FUN_00524290(param_1);
    (**(code **)(*piVar1 + 0x20))(piVar1);
  }
  FUN_005241e0(param_1);
  return;
}



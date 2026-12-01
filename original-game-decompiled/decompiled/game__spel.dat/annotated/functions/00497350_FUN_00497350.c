
/* ==== FUN_00497350 @ 00497350 ==== 
 * signature: undefined __fastcall FUN_00497350(int param_1)
 * body: 00497350-00497396
 */

void __fastcall FUN_00497350(int param_1)

{
  int iVar1;
  char cVar2;
  
  if ((DAT_00756680 != 0) && (DAT_007566f0 != 0)) {
    iVar1 = *(int *)(param_1 + 0x54);
    if (iVar1 == 0) {
      FUN_00497310();
    }
    else {
      if (iVar1 == 1) {
        FUN_00497320();
        return;
      }
      if (iVar1 == 2) {
        cVar2 = FUN_004196d0();
        if (cVar2 != '\0') {
          FUN_00497330(param_1);
          return;
        }
      }
    }
  }
  return;
}



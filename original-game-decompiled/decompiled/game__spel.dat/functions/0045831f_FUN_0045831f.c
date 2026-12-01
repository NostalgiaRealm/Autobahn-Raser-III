
/* ==== FUN_0045831f @ 0045831f ==== 
 * signature: undefined __stdcall FUN_0045831f(void)
 * body: 0045831f-00458374
 */

void FUN_0045831f(void)

{
  int iVar1;
  
  if (DAT_00756718 != 0) {
    iVar1 = FUN_004582b0();
    if (iVar1 != 0) {
      if ((&DAT_007553cc)[DAT_00756648 * 0x25] == 1) {
        FUN_00458280();
      }
      else {
        FUN_00458200();
      }
      DAT_005f1a88 = 0x2c;
      DAT_00757d38 = 1;
    }
  }
  return;
}



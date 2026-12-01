
/* ==== FUN_00455522 @ 00455522 ==== 
 * signature: undefined __stdcall FUN_00455522(void)
 * body: 00455522-0045552f
 */

void FUN_00455522(void)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = FUN_00448aa0(1);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    if (DAT_005f945c == 0) {
      FUN_00448970(1,5000);
      DAT_005f945c = 3;
    }
    else {
      if (DAT_005f945c == 2) {
        FUN_00448970(1,5000);
        DAT_005f945c = 0;
        return;
      }
      if (DAT_005f945c == 3) {
        FUN_00448970(1,500);
        DAT_005f945c = 2;
        return;
      }
    }
  }
  return;
}




/* ==== FUN_00455532 @ 00455532 ==== 
 * signature: undefined __stdcall FUN_00455532(void)
 * body: 00455532-0045559d
 */

void FUN_00455532(void)

{
  bool bVar1;
  undefined3 extraout_var;
  int unaff_retaddr;
  
  bVar1 = FUN_00448aa0(unaff_retaddr);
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



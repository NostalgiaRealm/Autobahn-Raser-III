
/* ==== FUN_00455c90 @ 00455c90 ==== 
 * signature: undefined __stdcall FUN_00455c90(void)
 * body: 00455c90-00455cda
 */

void FUN_00455c90(void)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = FUN_00448aa0(7);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    if (DAT_00756be0 == 0) {
      DAT_00756be0 = 1;
      FUN_00448970(7,1000);
      return;
    }
    DAT_00756be0 = 0;
    FUN_00448970(7,500);
  }
  return;
}



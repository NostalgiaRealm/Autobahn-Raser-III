
/* ==== FUN_00455b70 @ 00455b70 ==== 
 * signature: undefined __stdcall FUN_00455b70(void)
 * body: 00455b70-00455ba0
 */

void FUN_00455b70(void)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = FUN_00448aa0(5);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    if (DAT_00756bd8 == 0) {
      DAT_00756bd8 = 1;
      FUN_00448970(5,1000);
      return;
    }
    DAT_00756bd8 = 0;
    FUN_00448970(5,500);
  }
  return;
}



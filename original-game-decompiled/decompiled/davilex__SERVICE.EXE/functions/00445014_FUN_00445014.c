
/* ==== FUN_00445014 @ 00445014 ==== 
 * signature: undefined __register FUN_00445014(undefined4 * param_1)
 * body: 00445014-0044504a
 */

void FUN_00445014(undefined4 *param_1)

{
  undefined4 *puVar1;
  BOOL BVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    BVar2 = IsWindow((HWND)param_1[1]);
    if (BVar2 != 0) {
      EnableWindow((HWND)param_1[1],-1);
    }
    puVar1 = (undefined4 *)*param_1;
    FUN_0040281c((int)param_1);
    param_1 = puVar1;
  }
  return;
}




/* ==== FUN_00447e48 @ 00447e48 ==== 
 * signature: undefined __register FUN_00447e48(undefined4 * param_1)
 * body: 00447e48-00447e7e
 */

void FUN_00447e48(undefined4 *param_1)

{
  undefined4 *puVar1;
  BOOL BVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    BVar2 = IsWindow((HWND)param_1[1]);
    if (BVar2 != 0) {
      EnableWindow((HWND)param_1[1],-1);
    }
    puVar1 = (undefined4 *)*param_1;
    FUN_004027f4((int)param_1);
    param_1 = puVar1;
  }
  return;
}



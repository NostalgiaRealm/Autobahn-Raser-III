
/* ==== FUN_00447d44 @ 00447d44 ==== 
 * signature: undefined FUN_00447d44(void)
 * body: 00447d44-00447d90
 */

undefined4 FUN_00447d44(void)

{
  BOOL BVar1;
  undefined4 *puVar2;
  HWND in_stack_00000004;
  
  if (in_stack_00000004 != DAT_005209ac) {
    BVar1 = IsWindowVisible(in_stack_00000004);
    if (BVar1 != 0) {
      BVar1 = IsWindowEnabled(in_stack_00000004);
      if (BVar1 != 0) {
        puVar2 = (undefined4 *)FUN_004027dc(8);
        *puVar2 = DAT_005209b8;
        puVar2[1] = in_stack_00000004;
        DAT_005209b8 = puVar2;
        EnableWindow(in_stack_00000004,0);
      }
    }
  }
  return 0xffffffff;
}



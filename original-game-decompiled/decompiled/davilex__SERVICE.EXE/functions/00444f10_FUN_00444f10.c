
/* ==== FUN_00444f10 @ 00444f10 ==== 
 * signature: undefined FUN_00444f10(void)
 * body: 00444f10-00444f5c
 */

undefined4 FUN_00444f10(void)

{
  BOOL BVar1;
  undefined4 *puVar2;
  HWND in_stack_00000004;
  
  if (in_stack_00000004 != DAT_0050798c) {
    BVar1 = IsWindowVisible(in_stack_00000004);
    if (BVar1 != 0) {
      BVar1 = IsWindowEnabled(in_stack_00000004);
      if (BVar1 != 0) {
        puVar2 = (undefined4 *)FUN_00402804(8);
        *puVar2 = DAT_00507998;
        puVar2[1] = in_stack_00000004;
        DAT_00507998 = puVar2;
        EnableWindow(in_stack_00000004,0);
      }
    }
  }
  return 0xffffffff;
}



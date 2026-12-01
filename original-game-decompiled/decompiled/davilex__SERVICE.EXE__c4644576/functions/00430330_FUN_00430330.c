
/* ==== FUN_00430330 @ 00430330 ==== 
 * signature: bool __register FUN_00430330(void)
 * body: 00430330-00430370
 */

bool FUN_00430330(void)

{
  undefined4 uVar1;
  HWND hWnd;
  HWND hWndParent;
  BOOL BVar2;
  int in_stack_00000004;
  
  uVar1 = FUN_00403334(*(int **)(in_stack_00000004 + -0x10),(int)&PTR_TWinControl_vmt_000_0042ea84);
  if ((char)uVar1 != '\0') {
    hWnd = (HWND)FUN_004386b4(*(int **)(in_stack_00000004 + -0x14));
    hWndParent = (HWND)FUN_004386b4(*(int **)(in_stack_00000004 + -0x10));
    BVar2 = IsChild(hWndParent,hWnd);
    return BVar2 != 0;
  }
  return false;
}



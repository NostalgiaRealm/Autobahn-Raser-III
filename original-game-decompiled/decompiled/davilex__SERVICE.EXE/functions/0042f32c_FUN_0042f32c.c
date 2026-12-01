
/* ==== FUN_0042f32c @ 0042f32c ==== 
 * signature: bool __register FUN_0042f32c(void)
 * body: 0042f32c-0042f36c
 */

bool FUN_0042f32c(void)

{
  undefined4 uVar1;
  HWND hWnd;
  HWND hWndParent;
  BOOL BVar2;
  int in_stack_00000004;
  
  uVar1 = FUN_00403398(*(int **)(in_stack_00000004 + -0xc),(int)&PTR_TWinControl_vmt_000_0042dac8);
  if ((char)uVar1 != '\0') {
    hWnd = (HWND)FUN_0043726c(*(int **)(in_stack_00000004 + -0x10));
    hWndParent = (HWND)FUN_0043726c(*(int **)(in_stack_00000004 + -0xc));
    BVar2 = IsChild(hWndParent,hWnd);
    return BVar2 != 0;
  }
  return false;
}



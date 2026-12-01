
/* ==== FUN_00420b7a @ 00420b7a ==== 
 * signature: undefined FUN_00420b7a(void)
 * body: 00420b7a-00420b83;00420b9c-00420bd2
 */

void FUN_00420b7a(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 in_stack_0000000c;
  undefined4 uStack00000014;
  
  *in_FS_OFFSET = in_stack_00000000;
  *in_FS_OFFSET = in_stack_0000000c;
  uStack00000014 = 0x420bda;
  DeleteDC(*(HDC *)(unaff_EBP + -0x1c));
  ReleaseDC((HWND)0x0,*(HDC *)(unaff_EBP + -0x18));
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    GetObjectA(*(HANDLE *)(unaff_EBP + -0x10),0x54,*(LPVOID *)(unaff_EBP + 0xc));
  }
  return;
}



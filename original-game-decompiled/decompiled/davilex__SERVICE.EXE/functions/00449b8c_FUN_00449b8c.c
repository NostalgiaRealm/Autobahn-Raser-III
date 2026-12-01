
/* ==== FUN_00449b8c @ 00449b8c ==== 
 * signature: undefined __register FUN_00449b8c(void)
 * body: 00449b8c-00449c84
 */

void FUN_00449b8c(void)

{
  HWND hWnd;
  HMENU hMenu;
  int in_stack_00000004;
  BOOL bRevert;
  
  if (((*(char *)(*(int *)(in_stack_00000004 + -4) + 0x209) != '\0') &&
      ((*(byte *)(*(int *)(in_stack_00000004 + -4) + 0x208) & 1) != 0)) &&
     (*(char *)(*(int *)(in_stack_00000004 + -4) + 0x20f) != '\x01')) {
    bRevert = 0;
    hWnd = (HWND)FUN_0043726c(*(int **)(in_stack_00000004 + -4));
    hMenu = GetSystemMenu(hWnd,bRevert);
    if (*(char *)(*(int *)(in_stack_00000004 + -4) + 0x209) == '\x03') {
      DeleteMenu(hMenu,0xf130,0);
      DeleteMenu(hMenu,7,0x400);
      DeleteMenu(hMenu,5,0x400);
      DeleteMenu(hMenu,0xf030,0);
      DeleteMenu(hMenu,0xf020,0);
      DeleteMenu(hMenu,0xf000,0);
      DeleteMenu(hMenu,0xf120,0);
    }
    else {
      if ((*(byte *)(*(int *)(in_stack_00000004 + -4) + 0x208) & 2) == 0) {
        EnableMenuItem(hMenu,0xf020,1);
      }
      if ((*(byte *)(*(int *)(in_stack_00000004 + -4) + 0x208) & 4) == 0) {
        EnableMenuItem(hMenu,0xf030,1);
      }
    }
  }
  return;
}



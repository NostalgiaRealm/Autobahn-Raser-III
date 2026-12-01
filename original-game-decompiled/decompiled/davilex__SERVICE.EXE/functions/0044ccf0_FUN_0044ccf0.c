
/* ==== FUN_0044ccf0 @ 0044ccf0 ==== 
 * signature: undefined4 __register FUN_0044ccf0(void)
 * body: 0044ccf0-0044cd5b
 */

undefined4 FUN_0044ccf0(void)

{
  HWND pHVar1;
  uint uVar2;
  undefined4 uVar3;
  HWND in_stack_00000004;
  undefined4 *in_stack_00000008;
  
  uVar3 = 0xffffffff;
  pHVar1 = GetWindow(in_stack_00000004,4);
  if (pHVar1 == *(HWND *)(DAT_0050b7b0 + 0x24)) {
    uVar2 = GetWindowLongA(in_stack_00000004,-0x14);
    if (((uVar2 & 8) == 0) ||
       (((*(int **)(DAT_0050b7b0 + 0x30) != (int *)0x0 && (*(char *)(in_stack_00000008 + 1) == '\0')
         ) && (pHVar1 = (HWND)FUN_0043726c(*(int **)(DAT_0050b7b0 + 0x30)),
              in_stack_00000004 == pHVar1)))) {
      *in_stack_00000008 = in_stack_00000004;
      uVar3 = 0;
    }
    else {
      FUN_00411d24(*(undefined4 **)(DAT_0050b7b0 + 0x78),in_stack_00000004);
    }
    return uVar3;
  }
  return 0xffffffff;
}



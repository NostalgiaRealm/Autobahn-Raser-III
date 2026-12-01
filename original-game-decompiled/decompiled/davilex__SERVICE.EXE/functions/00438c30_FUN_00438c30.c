
/* ==== FUN_00438c30 @ 00438c30 ==== 
 * signature: undefined __register FUN_00438c30(int param_1)
 * body: 00438c30-00438c53
 */

void FUN_00438c30(int param_1)

{
  bool bVar1;
  
  bVar1 = FUN_0043cd2c(param_1);
  if ((bVar1) && (*(int *)(param_1 + 0x60) != 0)) {
    ImageList_DragLeave(*(HWND *)(param_1 + 0x60));
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  return;
}



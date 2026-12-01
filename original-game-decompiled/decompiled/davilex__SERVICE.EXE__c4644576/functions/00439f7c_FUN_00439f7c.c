
/* ==== FUN_00439f7c @ 00439f7c ==== 
 * signature: undefined __register FUN_00439f7c(int param_1)
 * body: 00439f7c-00439f9f
 */

void FUN_00439f7c(int param_1)

{
  bool bVar1;
  
  bVar1 = FUN_0043e08c(param_1);
  if ((bVar1) && (*(int *)(param_1 + 100) != 0)) {
    ImageList_DragLeave(*(HWND *)(param_1 + 100));
    *(undefined4 *)(param_1 + 100) = 0;
  }
  return;
}



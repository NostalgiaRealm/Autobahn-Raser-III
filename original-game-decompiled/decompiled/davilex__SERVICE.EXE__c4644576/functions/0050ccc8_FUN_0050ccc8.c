
/* ==== FUN_0050ccc8 @ 0050ccc8 ==== 
 * signature: undefined __register FUN_0050ccc8(int param_1)
 * body: 0050ccc8-0050cd5a
 */

void FUN_0050ccc8(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    *(undefined2 *)(*(int *)(param_1 + 0x2098) + iVar1 * 6) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x11e);
  iVar1 = 0;
  do {
    *(undefined2 *)(*(int *)(param_1 + 0x209c) + iVar1 * 6) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x1e);
  iVar1 = 0;
  do {
    *(undefined2 *)(*(int *)(param_1 + 0x208c) + iVar1 * 6) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x13);
  *(undefined2 *)(*(int *)(param_1 + 0x2098) + 0x600) = 1;
  *(undefined4 *)(param_1 + 0x2070) = 0;
  *(undefined4 *)(param_1 + 0x2074) = 0;
  *(undefined2 *)(param_1 + 0x20c8) = 0;
  *(undefined2 *)(param_1 + 0x20ca) = 0;
  *(undefined2 *)(param_1 + 0x20cc) = 0;
  *(undefined1 *)(param_1 + 0x20ce) = 0;
  *(undefined1 *)(param_1 + 0x20cf) = 1;
  return;
}



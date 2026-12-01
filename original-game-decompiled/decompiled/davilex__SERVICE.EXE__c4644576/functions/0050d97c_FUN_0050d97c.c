
/* ==== FUN_0050d97c @ 0050d97c ==== 
 * signature: undefined __register FUN_0050d97c(int param_1)
 * body: 0050d97c-0050d9ee
 */

void FUN_0050d97c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  iVar1 = 0;
  iVar2 = 0;
  do {
    iVar1 = iVar1 + (uint)*(ushort *)(*(int *)(param_1 + 0x2098) + iVar2 * 6);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 7);
  for (; iVar2 < 0x80; iVar2 = iVar2 + 1) {
    uVar3 = uVar3 + *(ushort *)(*(int *)(param_1 + 0x2098) + iVar2 * 6);
  }
  for (; iVar2 < 0x100; iVar2 = iVar2 + 1) {
    iVar1 = iVar1 + (uint)*(ushort *)(*(int *)(param_1 + 0x2098) + iVar2 * 6);
  }
  if ((int)(uVar3 >> 2) < iVar1) {
    *(undefined1 *)(param_1 + 0x2a) = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x2a) = 1;
  }
  return;
}



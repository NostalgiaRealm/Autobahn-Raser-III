
/* ==== FUN_004315a0 @ 004315a0 ==== 
 * signature: undefined __register FUN_004315a0(int param_1)
 * body: 004315a0-004315db
 */

void FUN_004315a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x49) = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  iVar1 = TFont_get_Height(*(int *)(param_1 + 0x58));
  if (iVar1 != *(int *)(param_1 + 0x78)) {
    *(byte *)(param_1 + 0x84) = *(byte *)(param_1 + 0x84) | 0x10;
    uVar2 = TFont_get_Height(*(int *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x78) = uVar2;
  }
  FUN_0043250c(param_1,0xb00e,0,0);
  return;
}



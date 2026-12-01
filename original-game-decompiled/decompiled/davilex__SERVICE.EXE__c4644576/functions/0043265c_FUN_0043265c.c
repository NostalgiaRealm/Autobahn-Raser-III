
/* ==== FUN_0043265c @ 0043265c ==== 
 * signature: undefined __register FUN_0043265c(int param_1)
 * body: 0043265c-00432697
 */

void FUN_0043265c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x49) = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  iVar1 = TFont_get_Height(*(int *)(param_1 + 0x58));
  if (iVar1 != *(int *)(param_1 + 0x74)) {
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) | 0x10;
    uVar2 = TFont_get_Height(*(int *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x74) = uVar2;
  }
  FUN_00433580(param_1,0xb00e,0,0);
  return;
}



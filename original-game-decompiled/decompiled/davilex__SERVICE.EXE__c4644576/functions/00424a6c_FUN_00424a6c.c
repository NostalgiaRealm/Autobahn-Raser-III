
/* ==== FUN_00424a6c @ 00424a6c ==== 
 * signature: undefined __register FUN_00424a6c(int param_1)
 * body: 00424a6c-00424a9e
 */

void FUN_00424a6c(int param_1)

{
  FUN_00424974(param_1,'\x01');
  EndPage(*(HDC *)(param_1 + 0x20));
  if (*(char *)(param_1 + 0x1d) == '\0') {
    EndDoc(*(HDC *)(param_1 + 0x20));
  }
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



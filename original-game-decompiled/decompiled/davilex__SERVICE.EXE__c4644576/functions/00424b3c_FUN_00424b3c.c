
/* ==== FUN_00424b3c @ 00424b3c ==== 
 * signature: undefined __register FUN_00424b3c(int param_1, uint param_2)
 * body: 00424b3c-00424b70
 */

void FUN_00424b3c(int param_1,uint param_2)

{
  *(undefined1 *)(param_1 + 0x1e) = 0;
  if ((param_2 & 1) != 0) {
    *(byte *)(param_1 + 0x1e) = *(byte *)(param_1 + 0x1e) | 2;
  }
  if ((param_2 & 0x100) != 0) {
    *(byte *)(param_1 + 0x1e) = *(byte *)(param_1 + 0x1e) | 1;
  }
  if ((param_2 & 0x8000) != 0) {
    *(byte *)(param_1 + 0x1e) = *(byte *)(param_1 + 0x1e) | 4;
  }
  return;
}




/* ==== FUN_004246f4 @ 004246f4 ==== 
 * signature: undefined __register FUN_004246f4(int param_1, uint param_2)
 * body: 004246f4-00424728
 */

void FUN_004246f4(int param_1,uint param_2)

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




/* ==== FUN_0043518c @ 0043518c ==== 
 * signature: undefined __register FUN_0043518c(int param_1)
 * body: 0043518c-004351a8
 */

void FUN_0043518c(int param_1)

{
  *(short *)(param_1 + 0x120) = *(short *)(param_1 + 0x120) + -1;
  if ((*(short *)(param_1 + 0x120) == 0) && ((*(byte *)(param_1 + 0x44) & 0x10) != 0)) {
    FUN_004351ac((int *)param_1);
  }
  return;
}



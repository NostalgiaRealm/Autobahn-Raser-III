
/* ==== FUN_004c8818 @ 004c8818 ==== 
 * signature: undefined __register FUN_004c8818(int param_1)
 * body: 004c8818-004c883a
 */

void FUN_004c8818(int param_1)

{
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x4c);
  TTimer_set_Enabled(*(int *)(param_1 + 0x68),'\x01');
  return;
}



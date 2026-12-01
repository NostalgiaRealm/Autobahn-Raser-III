
/* ==== FUN_004aff74 @ 004aff74 ==== 
 * signature: undefined __register FUN_004aff74(int param_1)
 * body: 004aff74-004aff96
 */

void FUN_004aff74(int param_1)

{
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x4c);
  TTimer_set_Enabled(*(int *)(param_1 + 0x68),'\x01');
  return;
}



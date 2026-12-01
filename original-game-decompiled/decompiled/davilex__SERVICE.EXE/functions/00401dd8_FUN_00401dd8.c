
/* ==== FUN_00401dd8 @ 00401dd8 ==== 
 * signature: undefined __register FUN_00401dd8(int param_1)
 * body: 00401dd8-00401df9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401dd8(int param_1)

{
  _DAT_0050b424 = _DAT_0050b424 + 1;
  _DAT_0050b428 = _DAT_0050b428 + ((*(uint *)(param_1 + -4) & 0x7ffffffc) - 4);
  FUN_004023cc(param_1);
  return;
}



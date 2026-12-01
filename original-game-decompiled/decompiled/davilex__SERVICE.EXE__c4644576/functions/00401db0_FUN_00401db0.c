
/* ==== FUN_00401db0 @ 00401db0 ==== 
 * signature: undefined __register FUN_00401db0(int param_1)
 * body: 00401db0-00401dd1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401db0(int param_1)

{
  _DAT_00525424 = _DAT_00525424 + 1;
  _DAT_00525428 = _DAT_00525428 + ((*(uint *)(param_1 + -4) & 0x7ffffffc) - 4);
  FUN_004023a4(param_1);
  return;
}



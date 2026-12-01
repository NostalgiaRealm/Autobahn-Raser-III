
/* ==== FUN_00401b2c @ 00401b2c ==== 
 * signature: undefined __register FUN_00401b2c(int param_1)
 * body: 00401b2c-00401b4d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401b2c(int param_1)

{
  _DAT_0041141c = _DAT_0041141c + 1;
  _DAT_00411420 = _DAT_00411420 + ((*(uint *)(param_1 + -4) & 0x7ffffffc) - 4);
  FUN_00402120(param_1);
  return;
}



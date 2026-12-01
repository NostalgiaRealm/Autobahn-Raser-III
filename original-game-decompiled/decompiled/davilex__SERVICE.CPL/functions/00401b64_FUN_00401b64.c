
/* ==== FUN_00401b64 @ 00401b64 ==== 
 * signature: undefined __register FUN_00401b64(int param_1)
 * body: 00401b64-00401b85
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00401b64(int param_1)

{
  _DAT_0040e41c = _DAT_0040e41c + 1;
  _DAT_0040e420 = _DAT_0040e420 + ((*(uint *)(param_1 + -4) & 0x7ffffffc) - 4);
  FUN_00402158(param_1);
  return;
}



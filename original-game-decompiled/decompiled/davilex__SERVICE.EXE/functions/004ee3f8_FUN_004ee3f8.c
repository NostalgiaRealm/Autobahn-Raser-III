
/* ==== FUN_004ee3f8 @ 004ee3f8 ==== 
 * signature: undefined __register FUN_004ee3f8(int param_1, ushort param_2)
 * body: 004ee3f8-004ee3ff
 */

void FUN_004ee3f8(int param_1,ushort param_2)

{
  *(ushort *)(param_1 + 0x10) = param_2 & 0x7f;
  return;
}



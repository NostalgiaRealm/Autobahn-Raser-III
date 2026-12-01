
/* ==== FUN_005080d8 @ 005080d8 ==== 
 * signature: undefined __register FUN_005080d8(int param_1, ushort param_2)
 * body: 005080d8-005080df
 */

void FUN_005080d8(int param_1,ushort param_2)

{
  *(ushort *)(param_1 + 0x10) = param_2 & 0x7f;
  return;
}



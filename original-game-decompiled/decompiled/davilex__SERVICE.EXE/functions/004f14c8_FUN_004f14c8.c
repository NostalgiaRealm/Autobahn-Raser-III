
/* ==== FUN_004f14c8 @ 004f14c8 ==== 
 * signature: uint __register FUN_004f14c8(int param_1)
 * body: 004f14c8-004f14e2
 */

uint FUN_004f14c8(int param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0xc) | 2;
  return (uint)uVar1 * (uint)(uVar1 ^ 1) >> 8;
}



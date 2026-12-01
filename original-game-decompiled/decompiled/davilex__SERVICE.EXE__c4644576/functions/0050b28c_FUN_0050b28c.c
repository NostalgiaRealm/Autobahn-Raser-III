
/* ==== FUN_0050b28c @ 0050b28c ==== 
 * signature: uint __register FUN_0050b28c(int param_1)
 * body: 0050b28c-0050b2a6
 */

uint FUN_0050b28c(int param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0xc) | 2;
  return (uint)uVar1 * (uint)(uVar1 ^ 1) >> 8;
}



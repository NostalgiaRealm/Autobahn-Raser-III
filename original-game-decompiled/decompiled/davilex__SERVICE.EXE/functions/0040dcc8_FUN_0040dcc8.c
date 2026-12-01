
/* ==== FUN_0040dcc8 @ 0040dcc8 ==== 
 * signature: uint __register FUN_0040dcc8(uint * param_1)
 * body: 0040dcc8-0040dcde
 */

uint FUN_0040dcc8(uint *param_1)

{
  uint uVar1;
  
  uVar1 = (*param_1 >> 5 | *param_1 << 0x1b) ^ param_1[1];
  uVar1 = (uVar1 >> 5 | uVar1 << 0x1b) ^ param_1[2];
  return (uVar1 >> 5 | uVar1 << 0x1b) ^ param_1[3];
}



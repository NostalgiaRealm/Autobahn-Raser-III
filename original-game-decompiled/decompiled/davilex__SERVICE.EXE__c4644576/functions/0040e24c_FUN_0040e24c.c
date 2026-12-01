
/* ==== FUN_0040e24c @ 0040e24c ==== 
 * signature: uint __register FUN_0040e24c(uint * param_1)
 * body: 0040e24c-0040e262
 */

uint FUN_0040e24c(uint *param_1)

{
  uint uVar1;
  
  uVar1 = (*param_1 >> 5 | *param_1 << 0x1b) ^ param_1[1];
  uVar1 = (uVar1 >> 5 | uVar1 << 0x1b) ^ param_1[2];
  return (uVar1 >> 5 | uVar1 << 0x1b) ^ param_1[3];
}




/* ==== FUN_004ac360 @ 004ac360 ==== 
 * signature: uint __register FUN_004ac360(uint param_1)
 * body: 004ac360-004ac3a5
 */

uint FUN_004ac360(uint param_1)

{
  uint unaff_EBX;
  uint uVar1;
  
  uVar1 = unaff_EBX & 0xffffff00;
  if ((param_1 & 0x20) != 0) {
    uVar1 = CONCAT31((int3)(unaff_EBX >> 8),0x20);
  }
  if ((param_1 & 4) != 0) {
    uVar1 = uVar1 | 2;
  }
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 4;
  }
  if ((param_1 & 1) != 0) {
    uVar1 = uVar1 | 8;
  }
  if ((param_1 & 2) != 0) {
    uVar1 = uVar1 | 0x10;
  }
  return uVar1;
}



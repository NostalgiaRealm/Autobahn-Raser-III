
/* ==== FUN_004080d4 @ 004080d4 ==== 
 * signature: uint __register FUN_004080d4(uint param_1, uint param_2, byte param_3)
 * body: 004080d4-004080f4
 */

uint FUN_004080d4(uint param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  uVar1 = FUN_004080b8(param_1,param_2,param_3);
  return uVar1 | 0x2000000;
}



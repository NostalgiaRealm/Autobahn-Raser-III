
/* ==== FUN_004080b8 @ 004080b8 ==== 
 * signature: uint __register FUN_004080b8(uint param_1, uint param_2, byte param_3)
 * body: 004080b8-004080d1
 */

uint FUN_004080b8(uint param_1,uint param_2,byte param_3)

{
  return param_1 & 0xff | (param_2 & 0xff) << 8 | (uint)param_3 << 0x10;
}



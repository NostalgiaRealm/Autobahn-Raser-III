
/* ==== FUN_004080ac @ 004080ac ==== 
 * signature: uint __register FUN_004080ac(uint param_1, uint param_2)
 * body: 004080ac-004080b7
 */

uint FUN_004080ac(uint param_1,uint param_2)

{
  return param_1 | (param_2 & 0xff0000) << 8;
}




/* ==== FUN_00408048 @ 00408048 ==== 
 * signature: uint __register FUN_00408048(uint param_1, int param_2)
 * body: 00408048-00408053
 */

uint FUN_00408048(uint param_1,int param_2)

{
  return param_1 & 0xffff | param_2 << 0x10;
}




/* ==== FUN_004ebfac @ 004ebfac ==== 
 * signature: uint __register FUN_004ebfac(byte param_1, uint param_2)
 * body: 004ebfac-004ebfc5
 */

uint FUN_004ebfac(byte param_1,uint param_2)

{
  return *(uint *)(&DAT_00509e08 + (uint)(byte)(param_1 ^ (byte)param_2) * 4) ^ param_2 >> 8;
}



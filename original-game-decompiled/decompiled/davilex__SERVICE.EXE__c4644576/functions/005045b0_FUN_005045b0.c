
/* ==== FUN_005045b0 @ 005045b0 ==== 
 * signature: uint __register FUN_005045b0(byte param_1, uint param_2)
 * body: 005045b0-005045c9
 */

uint FUN_005045b0(byte param_1,uint param_2)

{
  return *(uint *)(&DAT_00523adc + (uint)(byte)(param_1 ^ (byte)param_2) * 4) ^ param_2 >> 8;
}



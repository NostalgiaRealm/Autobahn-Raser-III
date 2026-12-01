
/* ==== FUN_00402ca4 @ 00402ca4 ==== 
 * signature: byte __register FUN_00402ca4(byte param_1)
 * body: 00402ca4-00402cb1
 */

byte FUN_00402ca4(byte param_1)

{
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    param_1 = param_1 - 0x20;
  }
  return param_1;
}



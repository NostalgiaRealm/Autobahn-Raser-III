
/* ==== FUN_00402c7c @ 00402c7c ==== 
 * signature: byte __register FUN_00402c7c(byte param_1)
 * body: 00402c7c-00402c89
 */

byte FUN_00402c7c(byte param_1)

{
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    param_1 = param_1 - 0x20;
  }
  return param_1;
}



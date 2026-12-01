
/* ==== FUN_004d8494 @ 004d8494 ==== 
 * signature: uint __register FUN_004d8494(uint param_1)
 * body: 004d8494-004d84bf
 */

uint FUN_004d8494(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 >> 0x10;
  if (0xffff < uVar1) {
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  return uVar1;
}



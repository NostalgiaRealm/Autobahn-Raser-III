
/* ==== FUN_004d84c0 @ 004d84c0 ==== 
 * signature: uint __register FUN_004d84c0(uint param_1)
 * body: 004d84c0-004d84e8
 */

uint FUN_004d84c0(uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 & 0xffff;
  if (0xffff < uVar1) {
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  return uVar1;
}



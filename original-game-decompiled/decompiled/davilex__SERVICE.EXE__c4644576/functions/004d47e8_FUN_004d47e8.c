
/* ==== FUN_004d47e8 @ 004d47e8 ==== 
 * signature: uint __register FUN_004d47e8(short param_1, short param_2)
 * body: 004d47e8-004d481a
 */

uint FUN_004d47e8(short param_1,short param_2)

{
  uint uVar1;
  
  uVar1 = (int)param_2 << 10 | (int)param_1;
  if (0xffff < uVar1) {
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  return uVar1;
}



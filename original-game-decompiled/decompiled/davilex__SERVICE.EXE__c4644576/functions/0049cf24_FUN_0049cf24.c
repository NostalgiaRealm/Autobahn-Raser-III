
/* ==== FUN_0049cf24 @ 0049cf24 ==== 
 * signature: uint __register FUN_0049cf24(void)
 * body: 0049cf24-0049cf4f
 */

uint FUN_0049cf24(void)

{
  uint uVar1;
  int extraout_EDX;
  
  uVar1 = FUN_00402c98();
  if ((int)uVar1 >> 0x1f != extraout_EDX) {
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  return uVar1;
}



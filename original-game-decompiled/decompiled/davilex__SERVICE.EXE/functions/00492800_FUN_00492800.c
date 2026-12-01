
/* ==== FUN_00492800 @ 00492800 ==== 
 * signature: uint __register FUN_00492800(void)
 * body: 00492800-0049282b
 */

uint FUN_00492800(void)

{
  uint uVar1;
  int extraout_EDX;
  
  uVar1 = FUN_00402cd0();
  if ((int)uVar1 >> 0x1f != extraout_EDX) {
    uVar1 = thunk_FUN_00402890(uVar1);
  }
  return uVar1;
}



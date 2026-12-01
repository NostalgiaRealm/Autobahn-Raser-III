
/* ==== FUN_0049282c @ 0049282c ==== 
 * signature: uint __register FUN_0049282c(void)
 * body: 0049282c-00492857
 */

uint FUN_0049282c(void)

{
  uint uVar1;
  int extraout_EDX;
  
  uVar1 = FUN_00402cd0();
  if ((int)uVar1 >> 0x1f != extraout_EDX) {
    uVar1 = thunk_FUN_00402890(uVar1);
  }
  return uVar1;
}



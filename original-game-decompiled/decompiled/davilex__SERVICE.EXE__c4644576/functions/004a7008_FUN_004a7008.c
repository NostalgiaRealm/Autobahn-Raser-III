
/* ==== FUN_004a7008 @ 004a7008 ==== 
 * signature: undefined4 __register FUN_004a7008(int param_1)
 * body: 004a7008-004a7027
 */

undefined4 FUN_004a7008(int param_1)

{
  undefined4 auStack_3c [2];
  byte local_31;
  undefined4 local_28;
  
  FUN_004a6f48(param_1,auStack_3c);
  if ((local_31 & 0x40) != 0) {
    local_28 = 0x80000008;
  }
  return local_28;
}



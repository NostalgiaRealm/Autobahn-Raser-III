
/* ==== FUN_0049e7dc @ 0049e7dc ==== 
 * signature: undefined4 __register FUN_0049e7dc(int param_1)
 * body: 0049e7dc-0049e7fb
 */

undefined4 FUN_0049e7dc(int param_1)

{
  undefined4 auStack_3c [2];
  byte local_31;
  undefined4 local_28;
  
  FUN_0049e71c(param_1,auStack_3c);
  if ((local_31 & 0x40) != 0) {
    local_28 = 0x80000008;
  }
  return local_28;
}




/* ==== FUN_00461824 @ 00461824 ==== 
 * signature: uint __register FUN_00461824(void)
 * body: 00461824-0046186e
 */

uint FUN_00461824(void)

{
  uint uVar1;
  undefined4 local_14;
  
  local_14 = 0;
  uVar1 = FUN_0046180c();
  if ((uVar1 & 0x10) == 0x10) {
    local_14 = FUN_004611a0();
    uVar1 = FUN_004611b0();
    local_14 = local_14 | uVar1;
  }
  return local_14;
}



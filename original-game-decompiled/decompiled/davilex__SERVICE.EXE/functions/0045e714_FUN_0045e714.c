
/* ==== FUN_0045e714 @ 0045e714 ==== 
 * signature: uint __register FUN_0045e714(void)
 * body: 0045e714-0045e75e
 */

uint FUN_0045e714(void)

{
  uint uVar1;
  undefined4 local_14;
  
  local_14 = 0;
  uVar1 = FUN_0045e6fc();
  if ((uVar1 & 0x10) == 0x10) {
    local_14 = FUN_0045e0c4();
    uVar1 = FUN_0045e0d4();
    local_14 = local_14 | uVar1;
  }
  return local_14;
}



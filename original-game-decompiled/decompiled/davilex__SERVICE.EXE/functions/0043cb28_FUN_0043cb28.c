
/* ==== FUN_0043cb28 @ 0043cb28 ==== 
 * signature: int __register FUN_0043cb28(uint param_1)
 * body: 0043cb28-0043cb45
 */

int FUN_0043cb28(uint param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041b218(param_1);
  if (iVar1 == 0x1fffffff) {
    return -1;
  }
  if (iVar1 == 0x20000000) {
    iVar1 = -0x1000000;
  }
  return iVar1;
}



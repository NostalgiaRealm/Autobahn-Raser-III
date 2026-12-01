
/* ==== FUN_0043de88 @ 0043de88 ==== 
 * signature: int __register FUN_0043de88(uint param_1)
 * body: 0043de88-0043dea5
 */

int FUN_0043de88(uint param_1)

{
  int iVar1;
  
  iVar1 = FUN_0041b884(param_1);
  if (iVar1 == 0x1fffffff) {
    return -1;
  }
  if (iVar1 == 0x20000000) {
    iVar1 = -0x1000000;
  }
  return iVar1;
}




/* ==== FUN_0040ce2c @ 0040ce2c ==== 
 * signature: undefined FUN_0040ce2c(void)
 * body: 0040ce2c-0040ce3d
 */

undefined4 FUN_0040ce2c(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0040cdac(param_1);
  return *(undefined4 *)(&DAT_0050727c + (uVar1 & 0xff) * 8);
}



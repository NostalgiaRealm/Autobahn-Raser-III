
/* ==== FUN_00407970 @ 00407970 ==== 
 * signature: undefined FUN_00407970(void)
 * body: 00407970-00407981
 */

undefined4 FUN_00407970(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_004078f0(param_1);
  return *(undefined4 *)(&DAT_0040d1e8 + (uVar1 & 0xff) * 8);
}



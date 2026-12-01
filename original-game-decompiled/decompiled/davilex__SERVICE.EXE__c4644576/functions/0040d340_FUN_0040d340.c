
/* ==== FUN_0040d340 @ 0040d340 ==== 
 * signature: undefined FUN_0040d340(void)
 * body: 0040d340-0040d351
 */

undefined4 FUN_0040d340(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0040d2c0(param_1);
  return *(undefined4 *)(&DAT_00520284 + (uVar1 & 0xff) * 8);
}



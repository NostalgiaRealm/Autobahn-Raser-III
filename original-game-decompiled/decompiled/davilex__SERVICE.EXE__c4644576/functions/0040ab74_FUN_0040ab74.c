
/* ==== FUN_0040ab74 @ 0040ab74 ==== 
 * signature: undefined __register FUN_0040ab74(undefined4 * param_1, undefined4 param_2, undefined4 param_3, ulonglong param_4)
 * body: 0040ab74-0040ab8d
 */

void FUN_0040ab74(undefined4 *param_1,undefined4 param_2,undefined4 param_3,ulonglong param_4)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)DAT_005201c4;
  *param_1 = (int)(param_4 % uVar1);
  param_1[1] = (int)(param_4 / uVar1);
  return;
}



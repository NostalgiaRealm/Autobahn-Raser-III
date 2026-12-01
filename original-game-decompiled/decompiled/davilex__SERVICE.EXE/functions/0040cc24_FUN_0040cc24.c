
/* ==== FUN_0040cc24 @ 0040cc24 ==== 
 * signature: undefined FUN_0040cc24(void)
 * body: 0040cc24-0040cc64
 */

void FUN_0040cc24(int param_1)

{
  int *piVar1;
  
  piVar1 = DAT_0050b600;
  if ((param_1 != 1) && (piVar1 = DAT_0050b604, param_1 != 2)) {
    if (param_1 - 3U < 0x15) {
      piVar1 = FUN_0040c920(*(int **)(&DAT_0050727c + param_1 * 8),'\x01',
                            *(undefined4 **)(&DAT_00507280 + param_1 * 8));
    }
    else {
      piVar1 = (int *)FUN_0040cb60();
    }
  }
  FUN_0040390c(piVar1);
  return;
}



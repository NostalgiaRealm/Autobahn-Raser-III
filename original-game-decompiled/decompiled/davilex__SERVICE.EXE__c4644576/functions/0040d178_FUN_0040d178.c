
/* ==== FUN_0040d178 @ 0040d178 ==== 
 * signature: undefined FUN_0040d178(void)
 * body: 0040d178-0040d1b8
 */

void FUN_0040d178(int param_1)

{
  int *piVar1;
  
  piVar1 = DAT_00525600;
  if ((param_1 != 1) && (piVar1 = DAT_00525604, param_1 != 2)) {
    if (param_1 - 3U < 0x16) {
      piVar1 = FUN_0040cdec(*(int **)(&DAT_00520284 + param_1 * 8),'\x01',
                            *(undefined4 **)(&DAT_00520288 + param_1 * 8));
    }
    else {
      piVar1 = (int *)FUN_0040d0f8();
    }
  }
  FUN_00403954(piVar1);
  return;
}



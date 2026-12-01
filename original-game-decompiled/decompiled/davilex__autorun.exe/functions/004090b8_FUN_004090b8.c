
/* ==== FUN_004090b8 @ 004090b8 ==== 
 * signature: undefined FUN_004090b8(void)
 * body: 004090b8-004090f8
 */

void FUN_004090b8(int param_1)

{
  int *piVar1;
  
  piVar1 = DAT_004115f4;
  if ((param_1 != 1) && (piVar1 = DAT_004115f8, param_1 != 2)) {
    if (param_1 - 3U < 0x15) {
      piVar1 = FUN_00408f0c(*(int **)(&DAT_00410210 + param_1 * 8),'\x01',
                            *(undefined4 **)(&DAT_00410214 + param_1 * 8));
    }
    else {
      piVar1 = (int *)FUN_00408ff4();
    }
  }
  FUN_00402e50(piVar1);
  return;
}



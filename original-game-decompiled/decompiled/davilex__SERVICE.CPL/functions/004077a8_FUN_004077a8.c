
/* ==== FUN_004077a8 @ 004077a8 ==== 
 * signature: undefined FUN_004077a8(void)
 * body: 004077a8-004077e8
 */

void FUN_004077a8(int param_1)

{
  int *piVar1;
  
  piVar1 = DAT_0040e5f8;
  if ((param_1 != 1) && (piVar1 = DAT_0040e5fc, param_1 != 2)) {
    if (param_1 - 3U < 0x16) {
      piVar1 = FUN_00407570(*(int **)(&DAT_0040d1e8 + param_1 * 8),'\x01',
                            *(undefined4 **)(&DAT_0040d1ec + param_1 * 8));
    }
    else {
      piVar1 = (int *)FUN_00407728();
    }
  }
  FUN_00402d30(piVar1);
  return;
}



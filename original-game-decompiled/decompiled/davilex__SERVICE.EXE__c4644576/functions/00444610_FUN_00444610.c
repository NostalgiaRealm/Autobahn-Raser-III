
/* ==== FUN_00444610 @ 00444610 ==== 
 * signature: undefined __register FUN_00444610(int * param_1, int param_2)
 * body: 00444610-00444647
 */

void FUN_00444610(int *param_1,int param_2)

{
  param_1[0xb] = param_2;
  FUN_00444500(param_1);
  if ((PTR_DAT_00524718[9] != '\0') && (param_2 != 0)) {
    if (*(char *)((int)param_1 + 0x35) == '\0') {
      FUN_00444594(param_1);
    }
    else {
      FUN_00444ac8(param_1);
    }
  }
  return;
}



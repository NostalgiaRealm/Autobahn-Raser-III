
/* ==== FUN_00441ac0 @ 00441ac0 ==== 
 * signature: undefined __register FUN_00441ac0(int * param_1, int param_2)
 * body: 00441ac0-00441af7
 */

void FUN_00441ac0(int *param_1,int param_2)

{
  param_1[0xb] = param_2;
  FUN_004419b0(param_1);
  if ((PTR_DAT_0050aa88[9] != '\0') && (param_2 != 0)) {
    if (*(char *)((int)param_1 + 0x35) == '\0') {
      FUN_00441a44(param_1);
    }
    else {
      FUN_00441f50(param_1);
    }
  }
  return;
}



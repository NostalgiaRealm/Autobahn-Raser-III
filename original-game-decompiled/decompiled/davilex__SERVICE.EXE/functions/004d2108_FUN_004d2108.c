
/* ==== FUN_004d2108 @ 004d2108 ==== 
 * signature: undefined __register FUN_004d2108(int param_1, int * param_2)
 * body: 004d2108-004d2144
 */

void FUN_004d2108(int param_1,int *param_2)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    piVar1 = FUN_004d2454((int *)&PTR_TFontAdapter_vmt_000_004d1eb0,'\x01',param_1);
    if (piVar1 != (int *)0x0) {
      piVar1 = piVar1 + 9;
    }
    FUN_00406380((int *)(param_1 + 0x1c),piVar1);
  }
  FUN_0040639c(param_2,*(undefined4 **)(param_1 + 0x1c));
  return;
}



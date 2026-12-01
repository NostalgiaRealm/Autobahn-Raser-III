
/* ==== FUN_0043cec4 @ 0043cec4 ==== 
 * signature: undefined __register FUN_0043cec4(int * param_1, HIMAGELIST param_2)
 * body: 0043cec4-0043ceee
 */

void FUN_0043cec4(int *param_1,HIMAGELIST param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_0043cf64(param_1);
  if (param_2 != (HIMAGELIST)0x0) {
    FUN_0043ce04((int)param_1,param_2);
    param_1[0xc] = (int)param_2;
    FUN_004033fc(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}



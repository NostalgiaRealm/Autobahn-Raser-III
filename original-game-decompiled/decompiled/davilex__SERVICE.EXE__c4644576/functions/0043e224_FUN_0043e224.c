
/* ==== FUN_0043e224 @ 0043e224 ==== 
 * signature: undefined __register FUN_0043e224(int * param_1, HIMAGELIST param_2)
 * body: 0043e224-0043e24e
 */

void FUN_0043e224(int *param_1,HIMAGELIST param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  FUN_0043e2c4(param_1);
  if (param_2 != (HIMAGELIST)0x0) {
    FUN_0043e164((int)param_1,param_2);
    param_1[0xc] = (int)param_2;
    FUN_00403398(param_1,extraout_EDX,extraout_ECX);
  }
  return;
}



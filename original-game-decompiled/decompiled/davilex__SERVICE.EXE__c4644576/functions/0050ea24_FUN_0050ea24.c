
/* ==== FUN_0050ea24 @ 0050ea24 ==== 
 * signature: undefined __register FUN_0050ea24(undefined4 param_1, int param_2, int * param_3, int * param_4, undefined4 param_5)
 * body: 0050ea24-0050ea51
 */

void FUN_0050ea24(undefined4 param_1,int param_2,int *param_3,int *param_4,undefined4 param_5)

{
  undefined4 uVar1;
  
  if (param_4 == (int *)0x0) {
    uVar1 = FUN_00502e90((int *)&DAT_005026c0,'\x01',param_3);
    FUN_00403954(uVar1);
  }
  else {
    FUN_0050dae0(param_2,param_3,param_5,param_4);
  }
  return;
}



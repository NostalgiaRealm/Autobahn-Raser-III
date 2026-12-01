
/* ==== FUN_004171c0 @ 004171c0 ==== 
 * signature: undefined __register FUN_004171c0(int param_1, int * param_2, uint param_3)
 * body: 004171c0-00417205
 */

void FUN_004171c0(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  UINT local_c;
  
  local_c = 0;
  uVar1 = FUN_00417208(param_1,param_2,param_3);
  if ((char)uVar1 != '\x12') {
    FUN_004155f8();
  }
  FUN_00415a64(param_1,&local_c,4);
  FUN_004047d4(param_2,local_c);
  FUN_00415a64(param_1,(undefined4 *)*param_2,local_c * 2);
  return;
}



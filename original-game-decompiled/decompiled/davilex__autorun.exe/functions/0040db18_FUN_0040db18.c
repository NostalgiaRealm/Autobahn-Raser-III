
/* ==== FUN_0040db18 @ 0040db18 ==== 
 * signature: undefined __register FUN_0040db18(int param_1, undefined4 * param_2, uint param_3)
 * body: 0040db18-0040db71
 */

void FUN_0040db18(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 extraout_ECX;
  uint local_c;
  
  local_c = param_3;
  local_c = FUN_004035b0((int)param_2);
  if ((int)local_c < 0x100) {
    FUN_0040db74(param_1,6,extraout_ECX);
    FUN_0040daa4(param_1,&local_c,1);
  }
  else {
    FUN_0040db74(param_1,0xc,extraout_ECX);
    FUN_0040daa4(param_1,&local_c,4);
  }
  FUN_0040daa4(param_1,param_2,local_c);
  return;
}




/* ==== FUN_00421df8 @ 00421df8 ==== 
 * signature: undefined __register FUN_00421df8(int param_1, int * param_2, int param_3)
 * body: 00421df8-00421e62
 */

void FUN_00421df8(int param_1,int *param_2,int param_3)

{
  short local_70 [7];
  undefined4 local_62 [21];
  
  FUN_00421538(param_1);
  if (param_3 == 0) {
    FUN_00402ea0(local_62,0x54,0);
    FUN_00421894(param_1,0,0,0,local_62);
  }
  else {
    FUN_00414568(param_2,local_70,0xe);
    if (local_70[0] != 0x4d42) {
      FUN_0041cdb0();
    }
    FUN_004219a8(param_1,param_2,param_3 + -0xe);
  }
  return;
}



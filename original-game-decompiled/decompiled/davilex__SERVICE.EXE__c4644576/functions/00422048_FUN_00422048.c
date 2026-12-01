
/* ==== FUN_00422048 @ 00422048 ==== 
 * signature: undefined __register FUN_00422048(int param_1, int * param_2, int param_3)
 * body: 00422048-004220b4
 */

void FUN_00422048(int param_1,int *param_2,int param_3)

{
  short local_70 [7];
  undefined4 local_62 [21];
  
  FUN_004216ec(param_1);
  if (param_3 == 0) {
    FUN_00402e40(local_62,0x54,0);
    FUN_00421a0c(param_1,0,0,(int *)0x0,0,local_62);
  }
  else {
    FUN_00414930(param_2,local_70,0xe);
    if (local_70[0] != 0x4d42) {
      FUN_0041d3d4();
    }
    FUN_00421b34(param_1,param_2,param_3 + -0xe);
  }
  return;
}



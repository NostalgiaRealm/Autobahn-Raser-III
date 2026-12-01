
/* ==== FUN_00435490 @ 00435490 ==== 
 * signature: undefined __register FUN_00435490(int * param_1, int * param_2, undefined4 param_3)
 * body: 00435490-00435561
 */

void FUN_00435490(int *param_1,int *param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  
  FUN_00403398(param_2,param_1,param_3);
  FUN_00433580((int)param_1,0xb02c,param_2,1);
  FUN_004353fc((int)param_1,param_2);
  if ((*(byte *)(param_2 + 0x11) & 8) == 0) {
    FUN_00433580((int)param_2,0xb009,0,0);
    FUN_00433580((int)param_2,0xb008,0,0);
    FUN_00433580((int)param_2,0xb023,0,0);
    FUN_00433580((int)param_2,0xb03d,0,0);
    uVar2 = FUN_00403334(param_2,(int)&PTR_TWinControl_vmt_000_0042ea84);
    if ((char)uVar2 == '\0') {
      bVar1 = FUN_004389b0((int)param_1);
      if (bVar1) {
        (**(code **)(*param_2 + 0x74))();
      }
    }
    else {
      FUN_00433580((int)param_2,0xb011,0,0);
      FUN_00435db4(param_1);
    }
    FUN_004350f0(param_1,param_2);
  }
  FUN_00433580((int)param_1,0xb036,param_2,1);
  return;
}



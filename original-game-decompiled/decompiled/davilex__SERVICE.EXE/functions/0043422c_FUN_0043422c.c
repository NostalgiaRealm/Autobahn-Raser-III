
/* ==== FUN_0043422c @ 0043422c ==== 
 * signature: undefined __register FUN_0043422c(int * param_1, int * param_2, undefined4 param_3)
 * body: 0043422c-004342fd
 */

void FUN_0043422c(int *param_1,int *param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  
  FUN_004033fc(param_2,param_1,param_3);
  FUN_0043250c((int)param_1,0xb02c,param_2,1);
  FUN_00434198((int)param_1,param_2);
  if ((*(byte *)(param_2 + 0x11) & 8) == 0) {
    FUN_0043250c((int)param_2,0xb009,0,0);
    FUN_0043250c((int)param_2,0xb008,0,0);
    FUN_0043250c((int)param_2,0xb023,0,0);
    FUN_0043250c((int)param_2,0xb03d,0,0);
    uVar2 = FUN_00403398(param_2,(int)&PTR_TWinControl_vmt_000_0042dac8);
    if ((char)uVar2 == '\0') {
      bVar1 = FUN_00437694((int)param_1);
      if (bVar1) {
        (**(code **)(*param_2 + 0x78))();
      }
    }
    else {
      FUN_0043250c((int)param_2,0xb011,0,0);
      FUN_00434afc(param_1);
    }
    FUN_00433e78(param_1,param_2);
  }
  FUN_0043250c((int)param_1,0xb036,param_2,1);
  return;
}



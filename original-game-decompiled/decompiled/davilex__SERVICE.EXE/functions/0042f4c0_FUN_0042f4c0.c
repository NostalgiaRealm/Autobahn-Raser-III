
/* ==== FUN_0042f4c0 @ 0042f4c0 ==== 
 * signature: undefined __register FUN_0042f4c0(int param_1, char param_2, undefined4 param_3)
 * body: 0042f4c0-0042f51c
 */

void FUN_0042f4c0(int param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (DAT_0050b764 == (int *)0x0) {
      DAT_0050b764 = (int *)FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',param_3);
    }
    iVar1 = FUN_00411f74((int)DAT_0050b764,param_1);
    if (param_2 == '\0') {
      if (iVar1 != -1) {
        FUN_00411d60(DAT_0050b764,iVar1);
      }
    }
    else if (iVar1 == -1) {
      FUN_00411d24(DAT_0050b764,param_1);
    }
  }
  return;
}



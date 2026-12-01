
/* ==== FUN_004304c0 @ 004304c0 ==== 
 * signature: undefined __register FUN_004304c0(int param_1, char param_2, undefined4 param_3)
 * body: 004304c0-0043051c
 */

void FUN_004304c0(int param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (DAT_00525784 == (int *)0x0) {
      DAT_00525784 = (int *)FUN_0040318c((int *)&PTR_TList_vmt_000_00410998,'\x01',param_3);
    }
    iVar1 = FUN_0041261c((int)DAT_00525784,param_1);
    if (param_2 == '\0') {
      if (iVar1 != -1) {
        FUN_00412460(DAT_00525784,iVar1);
      }
    }
    else if (iVar1 == -1) {
      FUN_00412414(DAT_00525784,param_1);
    }
  }
  return;
}



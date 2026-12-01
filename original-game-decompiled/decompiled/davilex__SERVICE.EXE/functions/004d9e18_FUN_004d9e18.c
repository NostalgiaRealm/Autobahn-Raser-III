
/* ==== FUN_004d9e18 @ 004d9e18 ==== 
 * signature: int __register FUN_004d9e18(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 004d9e18-004d9e59
 */

int FUN_004d9e18(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  
  if (DAT_00509d64 == 0) {
    DAT_00509d64 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',param_3);
    piVar1 = FUN_0046e174(&PTR_TObjectList_vmt_000_0046e134,extraout_EDX,extraout_ECX);
    FUN_0046e310(*piVar1,0x4d9e00,extraout_ECX_00);
  }
  return DAT_00509d64;
}



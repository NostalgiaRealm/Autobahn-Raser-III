
/* ==== FUN_004c0b08 @ 004c0b08 ==== 
 * signature: undefined FUN_004c0b08(void)
 * body: 004c0b08-004c0b69
 */

int FUN_004c0b08(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  byte abStack_114 [256];
  int *piStack_14;
  undefined4 *puStack_c;
  int iStack_8;
  
  puStack_c = param_2;
  iStack_8 = param_1;
  piStack_14 = FUN_004c06d4((int *)&PTR_TPersistent_vmt_000_004bffe8,'\x01',param_3);
  FUN_00404150(abStack_114,puStack_c,0xff);
  FUN_004c0764((int)piStack_14,abStack_114);
  FUN_00414d24((undefined4 *)piStack_14[1],(undefined *)puStack_c);
  iVar1 = FUN_004c0d98(iStack_8,(int)piStack_14);
  return iVar1;
}



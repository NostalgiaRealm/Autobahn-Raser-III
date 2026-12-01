
/* ==== FUN_004a7c2c @ 004a7c2c ==== 
 * signature: int __register FUN_004a7c2c(int param_1, undefined4 * param_2, undefined4 param_3)
 * body: 004a7c2c-004a7c8d
 */

int FUN_004a7c2c(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  byte local_114 [256];
  int *local_14;
  undefined4 *local_c;
  int local_8;
  
  local_c = param_2;
  local_8 = param_1;
  local_14 = FUN_004a7828((int *)&PTR_TPersistent_vmt_000_004a7148,'\x01',param_3);
  FUN_00404088(local_114,local_c,0xff);
  FUN_004a78b8((int)local_14,local_114);
  FUN_00414a28((undefined4 *)local_14[1],(undefined *)local_c);
  iVar1 = FUN_004a7eac(local_8,local_14);
  return iVar1;
}



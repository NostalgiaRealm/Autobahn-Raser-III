
/* ==== FUN_004a76d8 @ 004a76d8 ==== 
 * signature: int __register FUN_004a76d8(int param_1, undefined4 * param_2, undefined4 * param_3)
 * body: 004a76d8-004a7732
 */

int FUN_004a76d8(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004a6fdc,'\x01',param_3);
  FUN_00404088((undefined1 *)(iVar1 + 0x104),param_2,0xff);
  FUN_00404088((undefined1 *)(iVar1 + 4),param_3,0xff);
  iVar1 = FUN_004a76b4(param_1,iVar1);
  return iVar1;
}



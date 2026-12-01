
/* ==== FUN_004c058c @ 004c058c ==== 
 * signature: undefined FUN_004c058c(void)
 * body: 004c058c-004c05e6
 */

int FUN_004c058c(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_004bfe7c,'\x01',param_3);
  FUN_00404150((undefined1 *)(iVar1 + 0x104),param_2,0xff);
  FUN_00404150((undefined1 *)(iVar1 + 4),param_3,0xff);
  iVar1 = FUN_004c0568(param_1,iVar1);
  return iVar1;
}



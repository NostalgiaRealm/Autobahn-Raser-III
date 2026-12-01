
/* ==== TAbZipItem.vmt_004 @ 004eefac ==== 
 * signature: undefined __register TAbZipItem.vmt_004(int param_1, int * param_2)
 * body: 004eefac-004eefd6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbZipItem_vmt_004(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x24);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x28) == 0)) {
    FUN_00403e30(param_2);
  }
  else {
    FUN_00409d74(*(char **)(iVar1 + 0x28),param_2);
  }
  return;
}



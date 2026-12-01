
/* ==== TCheckConstraint.vmt_00c @ 00469dac ==== 
 * signature: undefined TCheckConstraint.vmt_00c(void)
 * body: 00469dac-00469ddb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCheckConstraint_vmt_00c(int *param_1,int *param_2)

{
  FUN_00403ec8(param_2,param_1[3]);
  if (*param_2 == 0) {
    FUN_00403ec8(param_2,param_1[4]);
  }
  if (*param_2 == 0) {
    TCollectionItem_vmt_00c(param_1,param_2);
  }
  return;
}



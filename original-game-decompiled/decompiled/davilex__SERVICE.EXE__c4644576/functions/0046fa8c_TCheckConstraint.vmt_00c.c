
/* ==== TCheckConstraint.vmt_00c @ 0046fa8c ==== 
 * signature: undefined TCheckConstraint.vmt_00c(void)
 * body: 0046fa8c-0046fabb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCheckConstraint_vmt_00c(int *param_1,int *param_2)

{
  FUN_00403f2c(param_2,(undefined4 *)param_1[3]);
  if (*param_2 == 0) {
    FUN_00403f2c(param_2,(undefined4 *)param_1[4]);
  }
  if (*param_2 == 0) {
    TCollectionItem_vmt_00c(param_1,param_2);
  }
  return;
}



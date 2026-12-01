
/* ==== TParam.vmt_00c @ 00470ee8 ==== 
 * signature: undefined TParam.vmt_00c(void)
 * body: 00470ee8-00470f0c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TParam_vmt_00c(int *param_1,int *param_2)

{
  if (param_1[0xb] == 0) {
    TCollectionItem_vmt_00c(param_1,param_2);
    return;
  }
  FUN_00403f2c(param_2,(undefined4 *)param_1[0xb]);
  return;
}



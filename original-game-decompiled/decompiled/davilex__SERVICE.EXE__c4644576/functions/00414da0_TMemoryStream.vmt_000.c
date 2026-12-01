
/* ==== TMemoryStream.vmt_000 @ 00414da0 ==== 
 * signature: undefined TMemoryStream.vmt_000(void)
 * body: 00414da0-00414dca
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMemoryStream_vmt_000(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[3];
  FUN_00414d78(param_1,param_2);
  param_1[2] = param_2;
  if (param_2 < iVar1) {
    (**(code **)(*param_1 + 0xc))(param_1,0,2);
  }
  return;
}



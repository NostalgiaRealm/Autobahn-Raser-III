
/* ==== TBasicActionLink.vmt_00c @ 004193dc ==== 
 * signature: undefined TBasicActionLink.vmt_00c(void)
 * body: 004193dc-00419406
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBasicActionLink_vmt_00c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (param_2 != iVar1) {
    if (iVar1 != 0) {
      FUN_00419568(iVar1,param_1);
    }
    *(int *)(param_1 + 0xc) = param_2;
    if (param_2 != 0) {
      FUN_0041955c(param_2,param_1);
    }
  }
  return;
}



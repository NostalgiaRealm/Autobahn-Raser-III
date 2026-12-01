
/* ==== TBasicActionLink.vmt_00c @ 004199f0 ==== 
 * signature: undefined TBasicActionLink.vmt_00c(void)
 * body: 004199f0-00419a1a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBasicActionLink_vmt_00c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (param_2 != iVar1) {
    if (iVar1 != 0) {
      FUN_00419b7c(iVar1,param_1);
    }
    *(int *)(param_1 + 0x10) = param_2;
    if (param_2 != 0) {
      FUN_00419b70(param_2,param_1);
    }
  }
  return;
}



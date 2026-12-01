
/* ==== TSiteList.vmt_008 @ 0042fbd8 ==== 
 * signature: undefined TSiteList.vmt_008(void)
 * body: 0042fbd8-0042fc09
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TSiteList_vmt_008(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[2];
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      iVar1 = FUN_004125c0(param_1,iVar3);
      FUN_004027f4(iVar1);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  TList_vmt_008(param_1);
  return;
}



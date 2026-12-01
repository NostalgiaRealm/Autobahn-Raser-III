
/* ==== TmsAddressList.vmt_004 @ 004c0518 ==== 
 * signature: undefined TmsAddressList.vmt_004(void)
 * body: 004c0518-004c0555
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TmsAddressList_vmt_004(int param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  
  pcVar3 = FUN_004c0450;
  pcVar2 = FUN_004c038c;
  iVar4 = param_1;
  iVar1 = FUN_004c0370(param_1);
  (**(code **)(*param_2 + 4))(param_2,"Items",0 < iVar1,pcVar2,param_1,pcVar3,iVar4);
  return;
}



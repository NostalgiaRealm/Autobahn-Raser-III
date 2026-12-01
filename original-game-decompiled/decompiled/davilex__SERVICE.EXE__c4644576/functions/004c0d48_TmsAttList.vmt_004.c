
/* ==== TmsAttList.vmt_004 @ 004c0d48 ==== 
 * signature: undefined __register TmsAttList.vmt_004(int param_1, int * param_2)
 * body: 004c0d48-004c0d85
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TmsAttList_vmt_004(int param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  
  pcVar3 = FUN_004c0b6c;
  pcVar2 = FUN_004c0c70;
  iVar4 = param_1;
  iVar1 = FUN_004c0aec(param_1);
  (**(code **)(*param_2 + 4))(param_2,"Items",0 < iVar1,pcVar2,param_1,pcVar3,iVar4);
  return;
}



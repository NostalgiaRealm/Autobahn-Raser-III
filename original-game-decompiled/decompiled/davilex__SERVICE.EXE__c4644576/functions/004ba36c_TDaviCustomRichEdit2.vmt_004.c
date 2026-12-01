
/* ==== TDaviCustomRichEdit2.vmt_004 @ 004ba36c ==== 
 * signature: undefined TDaviCustomRichEdit2.vmt_004(void)
 * body: 004ba36c-004ba3b2
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviCustomRichEdit2_vmt_004(int param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  code *pcVar3;
  int iVar4;
  
  pcVar3 = FUN_004ba3c0;
  pcVar2 = FUN_004ba528;
  iVar4 = param_1;
  iVar1 = FUN_00433580(param_1,0xe,0,0);
  (**(code **)(*param_2 + 4))(param_2,&DAT_004ba3bc,0 < iVar1,pcVar2,param_1,pcVar3,iVar4);
  return;
}



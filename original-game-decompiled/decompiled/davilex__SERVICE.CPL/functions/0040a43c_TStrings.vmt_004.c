
/* ==== TStrings.vmt_004 @ 0040a43c ==== 
 * signature: undefined TStrings.vmt_004(void)
 * body: 0040a43c-0040a475
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_004(undefined4 param_1,int *param_2)

{
  byte bVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = FUN_0040aa9c;
  pcVar2 = FUN_0040ad4c;
  uVar4 = param_1;
  bVar1 = FUN_0040a3e4();
  (**(code **)(*param_2 + 4))(param_2,"Strings",bVar1,pcVar2,param_1,pcVar3,uVar4);
  return;
}



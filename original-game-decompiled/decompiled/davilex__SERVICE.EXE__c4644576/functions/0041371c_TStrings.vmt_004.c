
/* ==== TStrings.vmt_004 @ 0041371c ==== 
 * signature: undefined TStrings.vmt_004(void)
 * body: 0041371c-00413755
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_004(undefined4 param_1,int *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = FUN_00413f4c;
  uVar2 = 0x4142a0;
  uVar4 = param_1;
  bVar1 = FUN_004136c4();
  (**(code **)(*param_2 + 4))(param_2,"Strings",bVar1,uVar2,param_1,pcVar3,uVar4);
  return;
}



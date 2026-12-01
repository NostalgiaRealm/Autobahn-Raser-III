
/* ==== TStrings.vmt_004 @ 0040c048 ==== 
 * signature: undefined TStrings.vmt_004(void)
 * body: 0040c048-0040c080
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_004(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = FUN_0040c714;
  pcVar2 = FUN_0040ca68;
  uVar4 = param_1;
  bVar1 = FUN_0040bff0();
  (**(code **)*param_2)(param_2,"Strings",bVar1,pcVar2,param_1,pcVar3,uVar4);
  return;
}



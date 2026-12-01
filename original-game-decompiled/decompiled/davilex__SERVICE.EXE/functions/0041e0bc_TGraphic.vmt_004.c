
/* ==== TGraphic.vmt_004 @ 0041e0bc ==== 
 * signature: undefined __register TGraphic.vmt_004(int * param_1, int * param_2)
 * body: 0041e0bc-0041e0f7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TGraphic_vmt_004(int *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  
  uVar3 = *(undefined4 *)(*param_1 + 0x30);
  uVar2 = *(undefined4 *)(*param_1 + 0x44);
  piVar4 = param_1;
  uVar1 = FUN_0041e064();
  (**(code **)(*param_2 + 4))(param_2,&DAT_0041e100,uVar1,uVar2,param_1,uVar3,piVar4);
  return;
}



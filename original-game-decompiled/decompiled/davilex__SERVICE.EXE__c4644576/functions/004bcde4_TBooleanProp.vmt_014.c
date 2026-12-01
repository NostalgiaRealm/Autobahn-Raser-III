
/* ==== TBooleanProp.vmt_014 @ 004bcde4 ==== 
 * signature: undefined TBooleanProp.vmt_014(void)
 * body: 004bcde4-004bce27
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBooleanProp_vmt_014(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x6c))();
  if (cVar1 == '\0') {
    iVar2 = FUN_004bceb8((int)param_1);
    FUN_00403f2c(param_2,*(undefined4 **)(iVar2 + 0x34));
  }
  else {
    iVar2 = FUN_004bceb8((int)param_1);
    FUN_00403f2c(param_2,*(undefined4 **)(iVar2 + 0x30));
  }
  return;
}



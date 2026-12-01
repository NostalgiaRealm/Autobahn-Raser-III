
/* ==== TParaAttributes.vmt_008 @ 0049efe4 ==== 
 * signature: undefined __register TParaAttributes.vmt_008(int * param_1, int * param_2)
 * body: 0049efe4-0049f07c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TParaAttributes_vmt_008(int *param_1,int *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_00498a7c);
  if ((char)uVar2 == '\0') {
    TPersistent_vmt_008(param_1,param_2);
  }
  else {
    iVar3 = FUN_0049ed80((int)param_2);
    FUN_0049ed9c((int)param_1,(byte)iVar3);
    iVar3 = FUN_0049ee54((int)param_2);
    FUN_0049ee74((int)param_1,iVar3);
    iVar3 = FUN_0049eeb0((int)param_2);
    FUN_0049eed0((int)param_1,iVar3);
    iVar3 = FUN_0049ef0c((int)param_2);
    FUN_0049ef2c((int)param_1,iVar3);
    bVar1 = FUN_0049edd8((int)param_2);
    FUN_0049edf0((int)param_1,bVar1);
    iVar3 = 0;
    do {
      iVar4 = FUN_0049ef68((int)param_2,(byte)iVar3);
      FUN_0049ef90((int)param_1,(byte)iVar3,iVar4);
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x20);
  }
  return;
}



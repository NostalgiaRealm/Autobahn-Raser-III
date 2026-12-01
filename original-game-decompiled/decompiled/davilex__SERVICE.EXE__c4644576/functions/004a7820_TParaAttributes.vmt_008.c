
/* ==== TParaAttributes.vmt_008 @ 004a7820 ==== 
 * signature: undefined __register TParaAttributes.vmt_008(int * param_1, int * param_2)
 * body: 004a7820-004a78b8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TParaAttributes_vmt_008(int *param_1,int *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_004a14f8);
  if ((char)uVar2 == '\0') {
    TPersistent_vmt_008(param_1,param_2);
  }
  else {
    iVar3 = FUN_004a75bc((int)param_2);
    FUN_004a75d8((int)param_1,(byte)iVar3);
    iVar3 = FUN_004a7690((int)param_2);
    FUN_004a76b0((int)param_1,iVar3);
    iVar3 = FUN_004a76ec((int)param_2);
    FUN_004a770c((int)param_1,iVar3);
    iVar3 = FUN_004a7748((int)param_2);
    FUN_004a7768((int)param_1,iVar3);
    bVar1 = FUN_004a7614((int)param_2);
    FUN_004a762c((int)param_1,bVar1);
    iVar3 = 0;
    do {
      iVar4 = FUN_004a77a4((int)param_2,(byte)iVar3);
      FUN_004a77cc((int)param_1,(byte)iVar3,iVar4);
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x20);
  }
  return;
}



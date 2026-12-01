
/* ==== TTextAttributes.vmt_008 @ 004a7270 ==== 
 * signature: undefined TTextAttributes.vmt_008(void)
 * body: 004a7270-004a738b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTextAttributes_vmt_008(int *param_1,int *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *puStack_c;
  undefined *puStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  puStack_c = (undefined *)0x0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  uVar3 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_0041a684);
  if ((char)uVar3 == '\0') {
    uVar3 = FUN_00403334(param_2,(int)&PTR_TTextAttributes_vmt_000_004a1464);
    if ((char)uVar3 == '\0') {
      TPersistent_vmt_008(param_1,param_2);
    }
    else {
      uVar5 = FUN_004a7008((int)param_2);
      FUN_004a7028((int)param_1,uVar5);
      FUN_004a7070((int)param_2,(int *)&puStack_c);
      FUN_004a7094((int)param_1,puStack_c);
      uVar2 = FUN_004a6fc4((int)param_2);
      FUN_004a6fd8((int)param_1,uVar2);
      bVar1 = FUN_004a7104((int)param_2);
      FUN_004a7154((int)param_1,bVar1);
      uVar3 = FUN_004a7200((int)param_2);
      FUN_004a7230((int)param_1,(char)uVar3);
    }
  }
  else {
    FUN_004a7028((int)param_1,param_2[6]);
    TFont_get_Name((int)param_2,(int *)&puStack_8);
    FUN_004a7094((int)param_1,puStack_8);
    uVar3 = TFont_get_Charset((int)param_2);
    FUN_004a6fd8((int)param_1,(char)uVar3);
    bVar1 = TFont_get_Style((int)param_2);
    FUN_004a7154((int)param_1,bVar1);
    iVar4 = TFont_get_Size((int)param_2);
    FUN_004a71c8((int)param_1,iVar4);
    uVar3 = TFont_get_Pitch((int)param_2);
    FUN_004a7230((int)param_1,(char)uVar3);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004a7393;
  pcStack_20 = (code *)0x4a738b;
  FUN_00403efc((int *)&puStack_c,2);
  return;
}



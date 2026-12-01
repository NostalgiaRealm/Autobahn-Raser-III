
/* ==== TTextAttributes.vmt_000 @ 004a739c ==== 
 * signature: undefined TTextAttributes.vmt_000(void)
 * body: 004a739c-004a74bd
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TTextAttributes_vmt_000(int *param_1,int *param_2)

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *puStack_c;
  undefined4 *puStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  puStack_c = (undefined *)0x0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  uVar3 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_0041a684);
  if ((char)uVar3 == '\0') {
    uVar3 = FUN_00403334(param_2,(int)&PTR_TTextAttributes_vmt_000_004a1464);
    if ((char)uVar3 == '\0') {
      TPersistent_vmt_000(param_1,param_2);
    }
    else {
      uVar5 = FUN_004a7008((int)param_1);
      FUN_004a7028((int)param_2,uVar5);
      FUN_004a7070((int)param_1,(int *)&puStack_c);
      FUN_004a7094((int)param_2,puStack_c);
      uVar1 = FUN_004a6fc4((int)param_1);
      FUN_004a6fd8((int)param_2,uVar1);
      bVar2 = FUN_004a7104((int)param_1);
      FUN_004a7154((int)param_2,bVar2);
      uVar3 = FUN_004a7200((int)param_1);
      FUN_004a7230((int)param_2,(char)uVar3);
    }
  }
  else {
    iVar4 = FUN_004a7008((int)param_1);
    TFont_set_Color(param_2,iVar4,extraout_ECX);
    FUN_004a7070((int)param_1,(int *)&puStack_8);
    TFont_set_Name(param_2,puStack_8);
    uVar1 = FUN_004a6fc4((int)param_1);
    TFont_set_Charset(param_2,uVar1);
    bVar2 = FUN_004a7104((int)param_1);
    TFont_set_Style(param_2,bVar2);
    iVar4 = FUN_004a71ac((int)param_1);
    TFont_set_Size(param_2,iVar4);
    uVar3 = FUN_004a7200((int)param_1);
    TFont_set_Pitch(param_2,(char)uVar3);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004a74c5;
  pcStack_20 = (code *)0x4a74bd;
  FUN_00403efc((int *)&puStack_c,2);
  return;
}




/* ==== TTextAttributes.vmt_008 @ 0049ea44 ==== 
 * signature: undefined TTextAttributes.vmt_008(void)
 * body: 0049ea44-0049eb58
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
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *puStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uVar3 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_00419f78);
  if ((char)uVar3 == '\0') {
    uVar3 = FUN_00403398(param_2,(int)&PTR_TTextAttributes_vmt_000_004989e8);
    if ((char)uVar3 == '\0') {
      TPersistent_vmt_008(param_1,param_2);
    }
    else {
      uVar5 = FUN_0049e7dc((int)param_2);
      FUN_0049e7fc((int)param_1,uVar5);
      FUN_0049e844((int)param_2,(int *)&puStack_8);
      FUN_0049e868((int)param_1,puStack_8);
      uVar2 = FUN_0049e798((int)param_2);
      FUN_0049e7ac((int)param_1,uVar2);
      bVar1 = FUN_0049e8d8((int)param_2);
      FUN_0049e928((int)param_1,bVar1);
      uVar3 = FUN_0049e9d4((int)param_2);
      FUN_0049ea04((int)param_1,(char)uVar3);
    }
  }
  else {
    FUN_0049e7fc((int)param_1,param_2[5]);
    TFont_get_Name((int)param_2,(int *)&puStack_8);
    FUN_0049e868((int)param_1,puStack_8);
    uVar3 = TFont_get_Charset((int)param_2);
    FUN_0049e7ac((int)param_1,(char)uVar3);
    bVar1 = TFont_get_Style((int)param_2);
    FUN_0049e928((int)param_1,bVar1);
    iVar4 = TFont_get_Size((int)param_2);
    FUN_0049e99c((int)param_1,iVar4);
    uVar3 = TFont_get_Pitch((int)param_2);
    FUN_0049ea04((int)param_1,(char)uVar3);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0049eb60;
  pcStack_1c = (code *)0x49eb58;
  FUN_00403e30((int *)&puStack_8);
  return;
}



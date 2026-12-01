
/* ==== TTextAttributes.vmt_000 @ 0049eb68 ==== 
 * signature: undefined TTextAttributes.vmt_000(void)
 * body: 0049eb68-0049ec82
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
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *puStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  uVar3 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_00419f78);
  if ((char)uVar3 == '\0') {
    uVar3 = FUN_00403398(param_2,(int)&PTR_TTextAttributes_vmt_000_004989e8);
    if ((char)uVar3 == '\0') {
      TPersistent_vmt_000(param_1,param_2);
    }
    else {
      uVar5 = FUN_0049e7dc((int)param_1);
      FUN_0049e7fc((int)param_2,uVar5);
      FUN_0049e844((int)param_1,(int *)&puStack_8);
      FUN_0049e868((int)param_2,(undefined *)puStack_8);
      uVar1 = FUN_0049e798((int)param_1);
      FUN_0049e7ac((int)param_2,uVar1);
      bVar2 = FUN_0049e8d8((int)param_1);
      FUN_0049e928((int)param_2,bVar2);
      uVar3 = FUN_0049e9d4((int)param_1);
      FUN_0049ea04((int)param_2,(char)uVar3);
    }
  }
  else {
    iVar4 = FUN_0049e7dc((int)param_1);
    TFont_set_Color(param_2,iVar4,extraout_ECX);
    FUN_0049e844((int)param_1,(int *)&puStack_8);
    TFont_set_Name(param_2,puStack_8);
    uVar1 = FUN_0049e798((int)param_1);
    TFont_set_Charset(param_2,uVar1);
    bVar2 = FUN_0049e8d8((int)param_1);
    TFont_set_Style(param_2,bVar2);
    iVar4 = FUN_0049e980((int)param_1);
    TFont_set_Size(param_2,iVar4);
    uVar3 = FUN_0049e9d4((int)param_1);
    TFont_set_Pitch(param_2,(char)uVar3);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0049ec8a;
  pcStack_1c = (code *)0x49ec82;
  FUN_00403e30((int *)&puStack_8);
  return;
}



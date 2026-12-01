
/* ==== THelpdeskReportDesc.vmt_014 @ 004e3020 ==== 
 * signature: undefined THelpdeskReportDesc.vmt_014(void)
 * body: 004e3020-004e3152
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void THelpdeskReportDesc_vmt_014(undefined4 param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined *puVar4;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined4 *puStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  puStack_14 = &stack0xfffffffc;
  iStack_10 = 5;
  do {
    iStack_10 = iStack_10 + -1;
  } while (iStack_10 != 0);
  pcStack_18 = thunk_FUN_0040391c;
  puStack_1c = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_1c;
  iStack_c = param_2;
  uStack_8 = param_1;
  FUN_004065fc(&PTR_DAT_004e2ff0,(int *)&puStack_1c);
  puVar3 = puStack_1c;
  FUN_004065fc(&PTR_DAT_004e2ff8,(int *)&stack0xffffffe0);
  pcVar6 = "HelpdeskReport";
  iVar5 = 0;
  puStack_38 = (undefined1 *)0x4e3089;
  iVar7 = iStack_c;
  puStack_14 = (undefined1 *)
               FUN_00493504((int *)&PTR_TAppObjDesc_vmt_000_004e2030,'\x01',
                            (int)&PTR_TAppObj_vmt_000_004e20ac,1,0,(undefined4 *)"HelpdeskReport",
                            iStack_c,puVar3,puVar3);
  puStack_38 = (undefined1 *)0x4e3098;
  pcStack_18 = (code *)TAppObj_vmt_038((int *)&PTR_TAppObj_vmt_000_004e20ac,'\x01');
  pcStack_3c = thunk_FUN_0040391c;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  puVar4 = &DAT_004e31b0;
  puStack_38 = &stack0xfffffffc;
  FUN_004065fc(&PTR_DAT_004e3000,(int *)&stack0xffffffdc);
  FUN_004065fc(&PTR_DAT_004e3008,(int *)&stack0xffffffd8);
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x1c),200,(undefined4 *)PTR_DAT_00524270,5,iVar7,puVar3,
               puVar4);
  pcVar2 = "ReportText";
  FUN_004065fc(&PTR_DAT_004e3010,(int *)&stack0xffffffd4);
  FUN_004065fc(&PTR_DAT_004e3018,(int *)&stack0xffffffd0);
  uVar1 = 200;
  FUN_004bd9e4((int)&PTR_TAppObjBase_vmt_000_004bd244,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x20),200,(undefined4 *)0x0,0x200,iVar5,pcVar6,pcVar2);
  *in_FS_OFFSET = uVar1;
  FUN_004031bc((int *)pcStack_18);
  return;
}



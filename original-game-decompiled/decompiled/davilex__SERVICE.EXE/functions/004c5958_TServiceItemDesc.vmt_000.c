
/* ==== TServiceItemDesc.vmt_000 @ 004c5958 ==== 
 * signature: undefined TServiceItemDesc.vmt_000(void)
 * body: 004c5958-004c5eb8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TServiceItemDesc_vmt_000(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined *puVar9;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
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
  pcStack_18 = thunk_FUN_004038d4;
  puStack_1c = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_1c;
  iStack_c = param_2;
  uStack_8 = param_1;
  FUN_00406310(&PTR_DAT_004c5858,(int *)&puStack_1c);
  puVar7 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c5860,(int *)&stack0xffffffe0);
  puStack_38 = (undefined1 *)0x4c59c1;
  puStack_14 = (undefined1 *)
               FUN_00489db8((int *)&PTR_TServiceItemDesc_vmt_000_004c53e0,'\x01',
                            (int)&PTR_LAB_0048bbdf_1_004c5448,1,0,(undefined4 *)"ServiceItem",
                            iStack_c,puVar7,puVar7);
  puStack_38 = (undefined1 *)0x4c59d0;
  pcStack_18 = (code *)TAppObj_vmt_028((int *)&PTR_LAB_0048bbdf_1_004c5448,'\x01');
  pcStack_3c = thunk_FUN_004038d4;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  puVar9 = &DAT_004c5f18;
  puStack_38 = &stack0xfffffffc;
  FUN_00406310(&PTR_DAT_004c5868,(int *)&puStack_1c);
  puVar2 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c5870,(int *)&stack0xffffffe0);
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x20),0x50,(undefined4 *)PTR_DAT_0050a5d0,5,puVar7,puVar2,
               puVar9);
  pcVar8 = "HelpFile";
  FUN_00406310(&PTR_DAT_004c5878,(int *)&puStack_1c);
  puVar2 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c5880,(int *)&stack0xffffffe0);
  uVar1 = 0;
  puVar3 = puVar7;
  FUN_0040528c((VARIANTARG *)&stack0xffffffd0,(undefined4 *)0x0);
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x30),0xff,(undefined4 *)&stack0xffffffd0,uVar1,puVar7,
               puVar2,pcVar8);
  pcVar8 = "ReadmeFile";
  FUN_00406310(&PTR_DAT_004c5888,(int *)&puStack_1c);
  puVar2 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c5890,(int *)&stack0xffffffe0);
  uVar1 = 0;
  puVar7 = puVar3;
  FUN_0040528c((VARIANTARG *)&stack0xffffffd0,(undefined4 *)0x0);
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x34),0xff,(undefined4 *)&stack0xffffffd0,uVar1,puVar3,
               puVar2,pcVar8);
  pcVar8 = "Build";
  FUN_00406310(&PTR_DAT_004c5898,(int *)&puStack_1c);
  puVar2 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c58a0,(int *)&stack0xffffffe0);
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x2c),0xb,(undefined4 *)PTR_DAT_0050a5d0,0,puVar7,puVar2,
               pcVar8);
  pcVar8 = "Uninstall";
  FUN_00406310(&PTR_DAT_004c58a8,(int *)&puStack_1c);
  puVar2 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c58b0,(int *)&stack0xffffffe0);
  uVar1 = 0;
  puVar3 = puVar7;
  FUN_0040528c((VARIANTARG *)&stack0xffffffd0,(undefined4 *)0x0);
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x24),0xff,(undefined4 *)&stack0xffffffd0,uVar1,puVar7,
               puVar2,pcVar8);
  pcVar8 = "HelpdeskURL";
  FUN_00406310(&PTR_DAT_004c58b8,(int *)&puStack_1c);
  puVar2 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c58c0,(int *)&stack0xffffffe0);
  uVar1 = 0;
  puVar7 = puVar3;
  FUN_0040528c((VARIANTARG *)&stack0xffffffd0,(undefined4 *)0x0);
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x1c),0xff,(undefined4 *)&stack0xffffffd0,uVar1,puVar3,
               puVar2,pcVar8);
  pcVar8 = "ShopURL";
  FUN_00406310(&PTR_DAT_004c58c8,(int *)&puStack_1c);
  puVar2 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c58d0,(int *)&stack0xffffffe0);
  uVar1 = 0;
  puVar3 = puVar7;
  FUN_0040528c((VARIANTARG *)&stack0xffffffd0,(undefined4 *)0x0);
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x3c),0xff,(undefined4 *)&stack0xffffffd0,uVar1,puVar7,
               puVar2,pcVar8);
  pcVar8 = "ReleaseDate";
  FUN_00406310(&PTR_DAT_004c58d8,(int *)&puStack_1c);
  puVar7 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c58e0,(int *)&stack0xffffffe0);
  uVar1 = 0;
  uVar6 = 0;
  uVar5 = 0;
  puVar2 = (undefined4 *)PTR_DAT_0050a5d0;
  puVar4 = puVar3;
  FUN_0040a980(CONCAT22((short)((uint)PTR_DAT_0050a5d0 >> 0x10),0x834),0xc,0x1f);
  FUN_004956d0((int)&PTR_TAppObjBase_vmt_000_00494a84,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x38),"yyyymmdd",SUB84((double)in_ST0,0),
               (int)((ulonglong)(double)in_ST0 >> 0x20),uVar5,uVar6,puVar2,uVar1,puVar3,puVar7,
               pcVar8);
  pcVar8 = "InstallLog";
  FUN_00406310(&PTR_DAT_004c58e8,(int *)&puStack_1c);
  puVar2 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c58f0,(int *)&stack0xffffffe0);
  uVar1 = 0;
  puVar3 = puVar4;
  FUN_0040528c((VARIANTARG *)&stack0xffffffd0,(undefined4 *)0x0);
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x40),0xff,(undefined4 *)&stack0xffffffd0,uVar1,puVar4,
               puVar2,pcVar8);
  pcVar8 = "ProgramLog";
  FUN_00406310(&PTR_DAT_004c58f8,(int *)&puStack_1c);
  puVar2 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c5900,(int *)&stack0xffffffe0);
  uVar1 = 0;
  puVar7 = puVar3;
  FUN_0040528c((VARIANTARG *)&stack0xffffffd0,(undefined4 *)0x0);
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x44),0xff,(undefined4 *)&stack0xffffffd0,uVar1,puVar3,
               puVar2,pcVar8);
  pcVar8 = "HelpDeskEmailAddress";
  FUN_00406310(&PTR_DAT_004c5908,(int *)&puStack_1c);
  puVar2 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c5910,(int *)&stack0xffffffe0);
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x48),0xff,(undefined4 *)PTR_DAT_0050a5d0,0,puVar7,puVar2,
               pcVar8);
  pcVar8 = "HelpDeskPostAddress";
  FUN_00406310(&PTR_DAT_004c5918,(int *)&puStack_1c);
  puVar2 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c5920,(int *)&stack0xffffffe0);
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x4c),0xff,(undefined4 *)PTR_DAT_0050a5d0,0,puVar7,puVar2,
               pcVar8);
  pcVar8 = "HelpDeskFaxNumber";
  FUN_00406310(&PTR_DAT_004c5928,(int *)&puStack_1c);
  puVar2 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c5930,(int *)&stack0xffffffe0);
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x50),0xff,(undefined4 *)PTR_DAT_0050a5d0,0,puVar7,puVar2,
               pcVar8);
  pcVar8 = "HelpDeskZipcode";
  FUN_00406310(&PTR_DAT_004c5938,(int *)&puStack_1c);
  puVar2 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c5940,(int *)&stack0xffffffe0);
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x54),0xff,(undefined4 *)PTR_DAT_0050a5d0,0,puVar7,puVar2,
               pcVar8);
  pcVar8 = "HelpDeskDescription";
  FUN_00406310(&PTR_DAT_004c5948,(int *)&puStack_1c);
  puVar2 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c5950,(int *)&stack0xffffffe0);
  uVar5 = 0xff;
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x58),0xff,(undefined4 *)PTR_DAT_0050a5d0,0,puVar7,puVar2,
               pcVar8);
  *in_FS_OFFSET = uVar5;
  FUN_00403220((int *)pcStack_18);
  return;
}



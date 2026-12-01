
/* ==== TServiceItemDesc.vmt_014 @ 004e22bc ==== 
 * signature: undefined TServiceItemDesc.vmt_014(void)
 * body: 004e22bc-004e28a0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TServiceItemDesc_vmt_014(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  double dVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  char *pcVar18;
  char *pcVar19;
  undefined4 uVar20;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined4 uStack_38;
  undefined4 uVar21;
  char *pcVar22;
  undefined4 *puStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  puStack_14 = &stack0xfffffffc;
  iStack_10 = 0x20;
  do {
    iStack_10 = iStack_10 + -1;
  } while (iStack_10 != 0);
  pcStack_18 = thunk_FUN_0040391c;
  puStack_1c = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_1c;
  iStack_c = param_2;
  uStack_8 = param_1;
  FUN_004065fc(&PTR_DAT_004e21bc,(int *)&puStack_1c);
  uVar6 = puStack_1c;
  FUN_004065fc(&PTR_DAT_004e21c4,(int *)&stack0xffffffe0);
  pcVar22 = "ServiceItem";
  uVar21 = 0;
  uStack_38 = 0x4e2325;
  iVar13 = iStack_c;
  puStack_14 = (undefined1 *)
               FUN_00493504((int *)&PTR_TAppObjDesc_vmt_000_004e1ca4,'\x01',
                            (int)&PTR_TAppObj_vmt_000_004e1d20,1,0,(undefined4 *)"ServiceItem",
                            iStack_c,(undefined4 *)uVar6,(undefined4 *)uVar6);
  uStack_38 = 0x4e2334;
  pcStack_18 = (code *)TAppObj_vmt_038((int *)&PTR_TAppObj_vmt_000_004e1d20,'\x01');
  pcStack_3c = thunk_FUN_0040391c;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  uVar20 = &DAT_004e29a8;
  uStack_38 = &stack0xfffffffc;
  FUN_004065fc(&PTR_DAT_004e21cc,(int *)&stack0xffffffdc);
  FUN_004065fc(&PTR_DAT_004e21d4,(int *)&stack0xffffffd8);
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x20),0x50,(undefined4 *)PTR_DAT_00524270,5,iVar13,uVar6,
               uVar20);
  pcVar19 = "HelpFile";
  FUN_004065fc(&PTR_DAT_004e21dc,(int *)&stack0xffffffd4);
  FUN_004065fc(&PTR_DAT_004e21e4,(int *)&stack0xffffffd0);
  puVar2 = (undefined4 *)(uVar21 & 0xffff0000);
  FUN_004053e0((VARIANTARG *)&uStack_40,(undefined4 *)0x0);
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x30),0xff,&uStack_40,(short)puVar2,uVar21,pcVar22,pcVar19)
  ;
  pcVar18 = "ReadmeFile";
  FUN_004065fc(&PTR_DAT_004e21ec,(int *)&stack0xffffffbc);
  FUN_004065fc(&PTR_DAT_004e21f4,(int *)&stack0xffffffb8);
  uVar3 = uVar6 & 0xffff0000;
  FUN_004053e0((VARIANTARG *)&stack0xffffffa8,(undefined4 *)0x0);
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x34),0xff,(undefined4 *)&stack0xffffffa8,(short)uVar3,
               uVar6,uVar20,pcVar18);
  pcVar18 = "Build";
  FUN_004065fc(&PTR_DAT_004e21fc,(int *)&stack0xffffffa4);
  FUN_004065fc(&PTR_DAT_004e2204,(int *)&stack0xffffffa0);
  uVar20 = (uint)pcVar22 & 0xffff0000;
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x2c),0xb,(undefined4 *)PTR_DAT_00524270,0,pcVar22,pcVar19,
               pcVar18);
  pcVar19 = "Uninstall";
  FUN_004065fc(&PTR_DAT_004e220c,(int *)&stack0xffffff9c);
  FUN_004065fc(&PTR_DAT_004e2214,(int *)&stack0xffffff98);
  puVar4 = (undefined4 *)((uint)puVar2 & 0xffff0000);
  FUN_004053e0((VARIANTARG *)&stack0xffffff88,(undefined4 *)0x0);
  puVar10 = (undefined4 *)&stack0xffffff88;
  iVar17 = 0xff;
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x24),0xff,puVar10,(short)puVar4,puVar2,uVar21,pcVar19);
  pcVar19 = "HelpdeskURL";
  FUN_004065fc(&PTR_DAT_004e221c,(int *)&stack0xffffff84);
  FUN_004065fc(&PTR_DAT_004e2224,(int *)&stack0xffffff80);
  uVar1 = 0;
  FUN_004053e0((VARIANTARG *)&stack0xffffff70,(undefined4 *)0x0);
  puVar9 = (undefined4 *)&stack0xffffff70;
  iVar16 = 0xff;
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x1c),0xff,puVar9,uVar1,uVar3,uVar6,pcVar19);
  pcVar19 = "ShopURL";
  FUN_004065fc(&PTR_DAT_004e222c,(int *)&stack0xffffff6c);
  FUN_004065fc(&PTR_DAT_004e2234,(int *)&stack0xffffff68);
  uVar1 = 0;
  FUN_004053e0((VARIANTARG *)&stack0xffffff58,(undefined4 *)0x0);
  puVar8 = (undefined4 *)&stack0xffffff58;
  iVar15 = 0xff;
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x3c),0xff,puVar8,uVar1,uVar20,pcVar22,pcVar19);
  pcVar22 = "ReleaseDate";
  FUN_004065fc(&PTR_DAT_004e223c,(int *)&stack0xffffff54);
  FUN_004065fc(&PTR_DAT_004e2244,(int *)&stack0xffffff50);
  uVar5 = (uint)puVar4 & 0xffff0000;
  iVar14 = 0;
  iVar13 = 0;
  puVar7 = (undefined4 *)PTR_DAT_00524270;
  FUN_0040ade4(CONCAT22((short)((uint)PTR_DAT_00524270 >> 0x10),0x834),0xc,0x1f);
  dVar11 = (double)in_ST0;
  FUN_004bbfa0((int)&PTR_TAppObjBase_vmt_000_004bb2d0,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x38),"yyyymmdd",SUB84(dVar11,0),
               (int)((ulonglong)dVar11 >> 0x20),iVar13,iVar14,puVar7,(ushort)uVar5,puVar4,puVar2,
               (undefined4 *)pcVar22);
  iVar12 = (int)((ulonglong)dVar11 >> 0x20);
  pcVar19 = "InstallLog";
  FUN_004065fc(&PTR_DAT_004e224c,(int *)&stack0xffffff4c);
  FUN_004065fc(&PTR_DAT_004e2254,(int *)&stack0xffffff48);
  uVar1 = 0;
  FUN_004053e0((VARIANTARG *)&stack0xffffff38,(undefined4 *)0x0);
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x40),0xff,(undefined4 *)&stack0xffffff38,uVar1,iVar17,
               puVar10,pcVar19);
  pcVar19 = "ProgramLog";
  FUN_004065fc(&PTR_DAT_004e225c,(int *)&stack0xffffff34);
  FUN_004065fc(&PTR_DAT_004e2264,(int *)&stack0xffffff30);
  uVar1 = 0;
  FUN_004053e0((VARIANTARG *)&stack0xffffff20,(undefined4 *)0x0);
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x44),0xff,(undefined4 *)&stack0xffffff20,uVar1,iVar16,
               puVar9,pcVar19);
  pcVar19 = "HelpDeskEmailAddress";
  FUN_004065fc(&PTR_DAT_004e226c,(int *)&stack0xffffff1c);
  FUN_004065fc(&PTR_DAT_004e2274,(int *)&stack0xffffff18);
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x48),0xff,(undefined4 *)PTR_DAT_00524270,0,iVar15,puVar8,
               pcVar19);
  pcVar19 = "HelpDeskPostAddress";
  FUN_004065fc(&PTR_DAT_004e227c,(int *)&stack0xffffff14);
  FUN_004065fc(&PTR_DAT_004e2284,(int *)&stack0xffffff10);
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x4c),0xff,(undefined4 *)PTR_DAT_00524270,0,puVar2,pcVar22,
               pcVar19);
  pcVar22 = "HelpDeskFaxNumber";
  FUN_004065fc(&PTR_DAT_004e228c,(int *)&stack0xffffff0c);
  FUN_004065fc(&PTR_DAT_004e2294,(int *)&stack0xffffff08);
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x50),0xff,(undefined4 *)PTR_DAT_00524270,0,uVar5,puVar4,
               pcVar22);
  pcVar22 = "HelpDeskZipcode";
  FUN_004065fc(&PTR_DAT_004e229c,(int *)&stack0xffffff04);
  FUN_004065fc(&PTR_DAT_004e22a4,(int *)&stack0xffffff00);
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x54),0xff,(undefined4 *)PTR_DAT_00524270,0,iVar14,puVar7,
               pcVar22);
  pcVar22 = "HelpDeskDescription";
  FUN_004065fc(&PTR_DAT_004e22ac,(int *)&stack0xfffffefc);
  FUN_004065fc(&PTR_DAT_004e22b4,(int *)&stack0xfffffef8);
  uVar6 = 0xff;
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x58),0xff,(undefined4 *)PTR_DAT_00524270,0,iVar12,iVar13,
               pcVar22);
  *in_FS_OFFSET = uVar6;
  FUN_004031bc((int *)pcStack_18);
  return;
}



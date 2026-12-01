
/* ==== TUserDesc.vmt_014 @ 004e6650 ==== 
 * signature: undefined TUserDesc.vmt_014(void)
 * body: 004e6650-004e6c8a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TUserDesc_vmt_014(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 *puVar12;
  char *pcVar13;
  char *pcVar14;
  undefined4 *puVar15;
  char *pcVar16;
  char *pcVar17;
  char *pcVar18;
  char *pcVar19;
  int iVar20;
  int iVar21;
  char *pcVar22;
  int iVar23;
  char *pcVar24;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 *puVar25;
  undefined *puVar26;
  undefined4 *puStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  
  puStack_14 = &stack0xfffffffc;
  iStack_10 = 0x22;
  do {
    iStack_10 = iStack_10 + -1;
  } while (iStack_10 != 0);
  pcStack_18 = thunk_FUN_0040391c;
  puStack_1c = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_1c;
  iStack_c = param_2;
  uStack_8 = param_1;
  FUN_004065fc(&PTR_DAT_004e6530,(int *)&puStack_1c);
  uVar7 = puStack_1c;
  FUN_004065fc(&PTR_DAT_004e6538,(int *)&stack0xffffffe0);
  puVar26 = &DAT_004e6d78;
  puVar25 = (undefined4 *)0x0;
  iVar3 = CONCAT31((int3)((uint)iStack_c >> 8),1);
  puStack_38 = (undefined1 *)0x4e66b9;
  iVar10 = iStack_c;
  puStack_14 = (undefined1 *)
               FUN_00493504((int *)&PTR_TAppObjDesc_vmt_000_004e1f20,'\x01',
                            (int)&PTR_TAppObj_vmt_000_004e1f94,1,0,(undefined4 *)&DAT_004e6d78,
                            iStack_c,(undefined4 *)uVar7,(undefined4 *)uVar7);
  puStack_38 = (undefined1 *)0x4e66c8;
  pcStack_18 = (code *)TAppObj_vmt_038((int *)&PTR_TAppObj_vmt_000_004e1f94,'\x01');
  pcStack_3c = thunk_FUN_0040391c;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  pcVar24 = "LastName";
  puStack_38 = &stack0xfffffffc;
  FUN_004065fc(&PTR_DAT_004e6540,(int *)&stack0xffffffdc);
  FUN_004065fc(&PTR_DAT_004e6548,(int *)&stack0xffffffd8);
  iVar4 = CONCAT22((short)((uint)iVar10 >> 0x10),4);
  iVar23 = 0x50;
  puVar9 = PTR_DAT_00524270;
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x24),0x50,(undefined4 *)PTR_DAT_00524270,4,iVar10,uVar7,
               pcVar24);
  pcVar22 = "Initials";
  FUN_004065fc(&PTR_DAT_004e6550,(int *)&stack0xffffffd4);
  FUN_004065fc(&PTR_DAT_004e6558,(int *)&stack0xffffffd0);
  uVar5 = (uint)puVar25 & 0xffff0000;
  iVar21 = 0x50;
  puVar8 = (undefined4 *)PTR_DAT_00524270;
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x1c),0x50,(undefined4 *)PTR_DAT_00524270,0,puVar25,puVar26
               ,pcVar22);
  pcVar24 = "Prefix";
  FUN_004065fc(&PTR_DAT_004e6560,(int *)&stack0xffffffcc);
  FUN_004065fc(&PTR_DAT_004e6568,(int *)&puStack_38);
  uVar6 = (uint)puStack_38 & 0xffff0000;
  puVar12 = puStack_38;
  FUN_004053e0((VARIANTARG *)&stack0xffffffb8,(undefined4 *)0x0);
  puVar11 = (undefined4 *)&stack0xffffffb8;
  iVar20 = 0x50;
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x20),0x50,puVar11,(short)uVar6,puVar12,iVar3,pcVar24);
  pcVar19 = "Organization";
  FUN_004065fc(&PTR_DAT_004e6570,(int *)&stack0xffffffb4);
  FUN_004065fc(&PTR_DAT_004e6578,(int *)&stack0xffffffb0);
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x3c),0x50,(undefined4 *)PTR_DAT_00524270,0,iVar4,iVar10,
               pcVar19);
  pcVar18 = "Street";
  FUN_004065fc(&PTR_DAT_004e6580,(int *)&stack0xffffffac);
  FUN_004065fc(&PTR_DAT_004e6588,(int *)&stack0xffffffa8);
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x28),0x50,(undefined4 *)PTR_DAT_00524270,0,iVar23,puVar9,
               pcVar18);
  pcVar17 = "HouseNumber";
  FUN_004065fc(&PTR_DAT_004e6590,(int *)&stack0xffffffa4);
  FUN_004065fc(&PTR_DAT_004e6598,(int *)&stack0xffffffa0);
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x2c),0x50,(undefined4 *)PTR_DAT_00524270,0,puVar26,pcVar22
               ,pcVar17);
  pcVar16 = "ZipCode";
  FUN_004065fc(&PTR_DAT_004e65a0,(int *)&stack0xffffff9c);
  FUN_004065fc(&PTR_DAT_004e65a8,(int *)&stack0xffffff98);
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x30),0x50,(undefined4 *)PTR_DAT_00524270,0,uVar5,puVar25,
               pcVar16);
  puVar15 = (undefined4 *)&DAT_004e6e18;
  FUN_004065fc(&PTR_DAT_004e65b0,(int *)&stack0xffffff94);
  FUN_004065fc(&PTR_DAT_004e65b8,(int *)&stack0xffffff90);
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x34),0x50,(undefined4 *)PTR_DAT_00524270,0,iVar21,puVar8,
               puVar15);
  pcVar14 = "Country";
  FUN_004065fc(&PTR_DAT_004e65c0,(int *)&stack0xffffff8c);
  FUN_004065fc(&PTR_DAT_004e65c8,(int *)&stack0xffffff88);
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x38),0x50,(undefined4 *)PTR_DAT_00524270,0,iVar3,pcVar24,
               pcVar14);
  pcVar13 = "E-mail";
  FUN_004065fc(&PTR_DAT_004e65d0,(int *)&stack0xffffff84);
  FUN_004065fc(&PTR_DAT_004e65d8,(int *)&stack0xffffff80);
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x40),0x50,(undefined4 *)PTR_DAT_00524270,0,uVar6,puVar12,
               pcVar13);
  puVar26 = &DAT_004e6e48;
  FUN_004065fc(&PTR_DAT_004e65e0,(int *)&stack0xffffff7c);
  FUN_004065fc(&PTR_DAT_004e65e8,(int *)&stack0xffffff78);
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x44),0x50,(undefined4 *)PTR_DAT_00524270,0,iVar20,puVar11,
               puVar26);
  pcVar13 = "ReachableFrom";
  FUN_004065fc((undefined4 *)FUN_004e65f0,(int *)&stack0xffffff74);
  FUN_004065fc((undefined4 *)FUN_004e65f8,(int *)&stack0xffffff70);
  uVar1 = 0;
  FUN_004053e0((VARIANTARG *)&stack0xffffff60,(undefined4 *)"08:00");
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x48),7,(undefined4 *)&stack0xffffff60,uVar1,iVar10,pcVar19
               ,pcVar13);
  pcVar19 = "ReachableUntil";
  FUN_004065fc(&PTR_DAT_004e6600,(int *)&stack0xffffff5c);
  FUN_004065fc(&PTR_DAT_004e6608,(int *)&stack0xffffff58);
  uVar1 = 0;
  FUN_004053e0((VARIANTARG *)&stack0xffffff48,(undefined4 *)"17:00");
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x4c),7,(undefined4 *)&stack0xffffff48,uVar1,puVar9,pcVar18
               ,pcVar19);
  puVar9 = &DAT_004e6ea4;
  FUN_004065fc(&PTR_DAT_004e6610,(int *)&stack0xffffff44);
  FUN_004065fc(&PTR_DAT_004e6618,(int *)&stack0xffffff40);
  uVar1 = 0;
  FUN_004053e0((VARIANTARG *)&stack0xffffff30,(undefined4 *)0x0);
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x50),0x50,(undefined4 *)&stack0xffffff30,uVar1,pcVar22,
               pcVar17,puVar9);
  pcVar22 = "CallBeforeFax";
  FUN_004065fc(&PTR_DAT_004e6620,(int *)&stack0xffffff2c);
  FUN_004065fc(&PTR_DAT_004e6628,(int *)&stack0xffffff28);
  uVar2 = 0;
  FUN_00405378((VARIANTARG *)&stack0xffffff18,'\0');
  FUN_004bcee0((int)&PTR_TAppObjBase_vmt_000_004bc3a4,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x54),(uint *)"False",(uint *)&DAT_004e6ec8,
               (undefined4 *)&stack0xffffff18,uVar2,puVar25,(undefined4 *)pcVar16,
               (undefined4 *)pcVar22);
  pcVar16 = "Internet";
  FUN_004065fc((undefined4 *)FUN_004e6630,(int *)&stack0xffffff14);
  FUN_004065fc((undefined4 *)FUN_004e6638,(int *)&stack0xffffff10);
  uVar2 = 0;
  FUN_00405378((VARIANTARG *)&stack0xffffff00,'\x01');
  FUN_004bcee0((int)&PTR_TAppObjBase_vmt_000_004bc3a4,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x58),(uint *)"False",(uint *)&DAT_004e6ec8,
               (undefined4 *)&stack0xffffff00,uVar2,puVar8,puVar15,(undefined4 *)pcVar16);
  pcVar16 = "Mailserver";
  FUN_004065fc((undefined4 *)FUN_004e6640,(int *)&stack0xfffffefc);
  FUN_004065fc(&PTR_DAT_004e6648,(int *)&stack0xfffffef8);
  uVar1 = 0;
  FUN_004053e0((VARIANTARG *)&stack0xfffffee8,(undefined4 *)"EXCHANGE19.DAVILEX.NL");
  uVar7 = 0x28;
  FUN_00490c1c((int)&PTR_TAppObjBase_vmt_000_0048fd70,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x5c),0x28,(undefined4 *)&stack0xfffffee8,uVar1,pcVar24,
               pcVar14,pcVar16);
  *in_FS_OFFSET = uVar7;
  FUN_004031bc((int *)pcStack_18);
  return;
}



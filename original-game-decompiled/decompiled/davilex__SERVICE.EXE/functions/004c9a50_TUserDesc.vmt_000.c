
/* ==== TUserDesc.vmt_000 @ 004c9a50 ==== 
 * signature: undefined TUserDesc.vmt_000(void)
 * body: 004c9a50-004ca018
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TUserDesc_vmt_000(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined *puVar7;
  char *pcVar8;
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
  FUN_00406310(&PTR_DAT_004c9930,(int *)&puStack_1c);
  puVar4 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c9938,(int *)&stack0xffffffe0);
  puStack_38 = (undefined1 *)0x4c9ab9;
  puStack_14 = (undefined1 *)
               FUN_00489db8((int *)&PTR_TUserDesc_vmt_000_004c560c,'\x01',
                            (int)&PTR_LAB_0048bbdf_1_004c566c,1,0,(undefined4 *)&DAT_004ca060,
                            iStack_c,puVar4,puVar4);
  puStack_38 = (undefined1 *)0x4c9ac8;
  pcStack_18 = (code *)TAppObj_vmt_028((int *)&PTR_LAB_0048bbdf_1_004c566c,'\x01');
  pcStack_3c = thunk_FUN_004038d4;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  pcVar8 = "LastName";
  puStack_38 = &stack0xfffffffc;
  FUN_00406310(&PTR_DAT_004c9940,(int *)&puStack_1c);
  puVar5 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c9948,(int *)&stack0xffffffe0);
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x24),0x50,(undefined4 *)PTR_DAT_0050a5d0,4,puVar4,puVar5,
               pcVar8);
  pcVar8 = "Initials";
  FUN_00406310(&PTR_DAT_004c9950,(int *)&puStack_1c);
  puVar5 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c9958,(int *)&stack0xffffffe0);
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x1c),0x50,(undefined4 *)PTR_DAT_0050a5d0,0,puVar4,puVar5,
               pcVar8);
  pcVar8 = "Prefix";
  FUN_00406310(&PTR_DAT_004c9960,(int *)&puStack_1c);
  puVar5 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c9968,(int *)&stack0xffffffe0);
  uVar1 = 0;
  puVar6 = puVar4;
  FUN_0040528c((VARIANTARG *)&stack0xffffffd0,(undefined4 *)0x0);
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x20),0x50,(undefined4 *)&stack0xffffffd0,uVar1,puVar4,
               puVar5,pcVar8);
  pcVar8 = "Organization";
  FUN_00406310(&PTR_DAT_004c9970,(int *)&puStack_1c);
  puVar5 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c9978,(int *)&stack0xffffffe0);
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x3c),0x50,(undefined4 *)PTR_DAT_0050a5d0,0,puVar6,puVar5,
               pcVar8);
  pcVar8 = "Street";
  FUN_00406310(&PTR_DAT_004c9980,(int *)&puStack_1c);
  puVar5 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c9988,(int *)&stack0xffffffe0);
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x28),0x50,(undefined4 *)PTR_DAT_0050a5d0,0,puVar6,puVar5,
               pcVar8);
  pcVar8 = "HouseNumber";
  FUN_00406310(&PTR_DAT_004c9990,(int *)&puStack_1c);
  puVar5 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c9998,(int *)&stack0xffffffe0);
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x2c),0x50,(undefined4 *)PTR_DAT_0050a5d0,0,puVar6,puVar5,
               pcVar8);
  pcVar8 = "ZipCode";
  FUN_00406310(&PTR_DAT_004c99a0,(int *)&puStack_1c);
  puVar5 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c99a8,(int *)&stack0xffffffe0);
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x30),0x50,(undefined4 *)PTR_DAT_0050a5d0,0,puVar6,puVar5,
               pcVar8);
  puVar7 = &DAT_004ca100;
  FUN_00406310(&PTR_DAT_004c99b0,(int *)&puStack_1c);
  puVar5 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c99b8,(int *)&stack0xffffffe0);
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x34),0x50,(undefined4 *)PTR_DAT_0050a5d0,0,puVar6,puVar5,
               puVar7);
  pcVar8 = "Country";
  FUN_00406310(&PTR_DAT_004c99c0,(int *)&puStack_1c);
  puVar5 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c99c8,(int *)&stack0xffffffe0);
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x38),0x50,(undefined4 *)PTR_DAT_0050a5d0,0,puVar6,puVar5,
               pcVar8);
  pcVar8 = "E-mail";
  FUN_00406310(&PTR_DAT_004c99d0,(int *)&puStack_1c);
  puVar5 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c99d8,(int *)&stack0xffffffe0);
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x40),0x50,(undefined4 *)PTR_DAT_0050a5d0,0,puVar6,puVar5,
               pcVar8);
  puVar7 = &DAT_004ca130;
  FUN_00406310(&PTR_DAT_004c99e0,(int *)&puStack_1c);
  puVar5 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c99e8,(int *)&stack0xffffffe0);
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x44),0x50,(undefined4 *)PTR_DAT_0050a5d0,0,puVar6,puVar5,
               puVar7);
  pcVar8 = "ReachableFrom";
  FUN_00406310(&PTR_DAT_004c99f0,(int *)&puStack_1c);
  puVar5 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c99f8,(int *)&stack0xffffffe0);
  uVar1 = 0;
  puVar4 = puVar6;
  FUN_0040528c((VARIANTARG *)&stack0xffffffd0,(undefined4 *)"08:00");
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x48),7,(undefined4 *)&stack0xffffffd0,uVar1,puVar6,puVar5,
               pcVar8);
  pcVar8 = "ReachableUntil";
  FUN_00406310(&PTR_DAT_004c9a00,(int *)&puStack_1c);
  puVar5 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c9a08,(int *)&stack0xffffffe0);
  uVar1 = 0;
  puVar6 = puVar4;
  FUN_0040528c((VARIANTARG *)&stack0xffffffd0,(undefined4 *)"17:00");
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x4c),7,(undefined4 *)&stack0xffffffd0,uVar1,puVar4,puVar5,
               pcVar8);
  puVar7 = &DAT_004ca18c;
  FUN_00406310(&PTR_DAT_004c9a10,(int *)&puStack_1c);
  puVar5 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c9a18,(int *)&stack0xffffffe0);
  uVar1 = 0;
  puVar4 = puVar6;
  FUN_0040528c((VARIANTARG *)&stack0xffffffd0,(undefined4 *)0x0);
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x50),0x50,(undefined4 *)&stack0xffffffd0,uVar1,puVar6,
               puVar5,puVar7);
  pcVar8 = "CallBeforeFax";
  FUN_00406310(&PTR_DAT_004c9a20,(int *)&puStack_1c);
  puVar5 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c9a28,(int *)&stack0xffffffe0);
  uVar2 = 0;
  puVar6 = puVar4;
  FUN_00405224((VARIANTARG *)&stack0xffffffd0,'\0');
  FUN_004964e0((int)&PTR_TAppObjBase_vmt_000_00495ab4,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x54),(uint *)"False",(uint *)&DAT_004ca1b0,
               (undefined4 *)&stack0xffffffd0,uVar2,puVar4,puVar5,(undefined4 *)pcVar8);
  pcVar8 = "Internet";
  FUN_00406310(&PTR_DAT_004c9a30,(int *)&puStack_1c);
  puVar5 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c9a38,(int *)&stack0xffffffe0);
  uVar2 = 0;
  puVar4 = puVar6;
  FUN_00405224((VARIANTARG *)&stack0xffffffd0,'\x01');
  FUN_004964e0((int)&PTR_TAppObjBase_vmt_000_00495ab4,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x58),(uint *)"False",(uint *)&DAT_004ca1b0,
               (undefined4 *)&stack0xffffffd0,uVar2,puVar6,puVar5,(undefined4 *)pcVar8);
  pcVar8 = "Mailserver";
  FUN_00406310(&PTR_DAT_004c9a40,(int *)&puStack_1c);
  puVar5 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c9a48,(int *)&stack0xffffffe0);
  uVar1 = 0;
  FUN_0040528c((VARIANTARG *)&stack0xffffffd0,(undefined4 *)"EXCHANGE19.DAVILEX.NL");
  uVar3 = 0x28;
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,(int *)pcStack_18,
               (int *)((int)pcStack_18 + 0x5c),0x28,(undefined4 *)&stack0xffffffd0,uVar1,puVar4,
               puVar5,pcVar8);
  *in_FS_OFFSET = uVar3;
  FUN_00403220((int *)pcStack_18);
  return;
}



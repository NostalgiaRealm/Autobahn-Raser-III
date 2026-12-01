
/* ==== THelpdeskReportDesc.vmt_000 @ 004c6590 ==== 
 * signature: undefined THelpdeskReportDesc.vmt_000(void)
 * body: 004c6590-004c66c0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void THelpdeskReportDesc_vmt_000(undefined4 param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined4 uStack_50;
  code *pcStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_c;
  undefined4 uStack_8;
  
  puStack_24 = &stack0xfffffffc;
  puStack_1c = (undefined4 *)0x0;
  puStack_20 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  iStack_c = param_2;
  uStack_8 = param_1;
  FUN_00406310(&PTR_DAT_004c6560,(int *)&puStack_1c);
  puVar2 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c6568,(int *)&puStack_20);
  puStack_48 = (undefined1 *)0x4c65f7;
  uStack_14 = FUN_00489db8((int *)&PTR_THelpdeskReportDesc_vmt_000_004c56f4,'\x01',
                           (int)&DAT_004c575c,1,0,(undefined4 *)"HelpdeskReport",iStack_c,puStack_20
                           ,puVar2);
  puStack_48 = (undefined1 *)0x4c6606;
  piStack_18 = (int *)TAppObj_vmt_028((int *)&DAT_004c575c,'\x01');
  pcStack_4c = thunk_FUN_004038d4;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  puVar4 = &DAT_004c671c;
  puStack_48 = &stack0xfffffffc;
  FUN_00406310(&PTR_DAT_004c6570,(int *)&puStack_1c);
  puVar2 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c6578,(int *)&puStack_20);
  FUN_00487778((int)&PTR_TAppObjBase_vmt_000_004869f8,piStack_18,piStack_18 + 7,200,
               (undefined4 *)PTR_DAT_0050a5d0,5,puStack_20,puVar2,puVar4);
  pcVar3 = "ReportText";
  FUN_00406310(&PTR_DAT_004c6580,(int *)&puStack_1c);
  puVar2 = puStack_1c;
  FUN_00406310(&PTR_DAT_004c6588,(int *)&puStack_20);
  uVar1 = 200;
  FUN_004a5358((int)&PTR_TAppObjBase_vmt_000_004a4c2c,piStack_18,piStack_18 + 8,200,
               (undefined4 *)0x0,0x200,puStack_20,puVar2,pcVar3);
  *in_FS_OFFSET = uVar1;
  FUN_00403220(piStack_18);
  return;
}



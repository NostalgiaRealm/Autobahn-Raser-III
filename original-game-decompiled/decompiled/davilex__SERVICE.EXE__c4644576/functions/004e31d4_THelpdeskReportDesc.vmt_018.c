
/* ==== THelpdeskReportDesc.vmt_018 @ 004e31d4 ==== 
 * signature: undefined THelpdeskReportDesc.vmt_018(void)
 * body: 004e31d4-004e3254
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void THelpdeskReportDesc_vmt_018(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puStack_1c = (undefined1 *)0x4e31e9;
  piStack_8 = param_1;
  piStack_c = (int *)TAppObj_vmt_038((int *)&PTR_TAppObj_vmt_000_004e20ac,'\x01');
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iStack_10 = piStack_c[7];
  iStack_14 = piStack_c[7];
  uVar1 = CONCAT31((int3)((uint)&iStack_14 >> 8),8);
  iStack_18 = piStack_c[7];
  puStack_1c = &stack0xfffffffc;
  iVar2 = FUN_00493934(piStack_8,(undefined4 *)FUN_004e326c,&iStack_18,8,0,&iStack_14,0,&iStack_10,0
                      );
  piStack_8[0x19] = iVar2;
  *in_FS_OFFSET = uVar1;
  FUN_004031bc(piStack_c);
  return;
}



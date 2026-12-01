
/* ==== TServiceItemDesc.vmt_004 @ 004c6074 ==== 
 * signature: undefined TServiceItemDesc.vmt_004(void)
 * body: 004c6074-004c60f4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TServiceItemDesc_vmt_004(int *param_1)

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
  
  puStack_1c = (undefined1 *)0x4c6089;
  piStack_8 = param_1;
  piStack_c = (int *)TAppObj_vmt_028((int *)&PTR_LAB_0048bbdf_1_004c5448,'\x01');
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iStack_10 = piStack_c[8];
  iStack_14 = piStack_c[8];
  uVar1 = CONCAT31((int3)((uint)&iStack_14 >> 8),8);
  iStack_18 = piStack_c[8];
  puStack_1c = &stack0xfffffffc;
  iVar2 = FUN_0048a028(piStack_8,(undefined4 *)FUN_004c610c,&iStack_18,8,0,&iStack_14,0,&iStack_10,0
                      );
  piStack_8[0x19] = iVar2;
  *in_FS_OFFSET = uVar1;
  FUN_00403220(piStack_c);
  return;
}



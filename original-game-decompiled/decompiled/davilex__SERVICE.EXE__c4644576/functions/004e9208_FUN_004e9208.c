
/* ==== FUN_004e9208 @ 004e9208 ==== 
 * signature: undefined __register FUN_004e9208(int param_1, undefined * param_2)
 * body: 004e9208-004e9350
 */

void FUN_004e9208(int param_1,undefined *param_2)

{
  int iVar1;
  int iVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined2 extraout_var;
  undefined4 extraout_EDX_01;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_14;
  int *local_10;
  undefined *local_c;
  int local_8;
  
  local_14 = 0;
  puStack_20 = (undefined1 *)0x4e9223;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328((int)param_2);
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_2c = (undefined1 *)0x4e9240;
  puStack_20 = &stack0xfffffffc;
  FUN_004ea0a0(local_8,8,(undefined4 *)"CaptureFile");
  *(undefined4 *)(local_8 + 0x100b4) = 0;
  puStack_2c = (undefined1 *)0x4e9253;
  FUN_004e9930(local_8);
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_3c = (code *)0x4e9275;
  puStack_2c = &stack0xfffffffc;
  local_10 = FUN_00414b64((int *)&PTR_THandleStream_vmt_000_00411098,'\x01',local_c,0xffff);
  pcStack_3c = thunk_FUN_0040391c;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  while (*(char *)(local_8 + 0x10088) == '\0') {
    iVar1 = recv((uint)*(ushort *)(local_8 + 0x10288),(char *)(local_8 + 0x24),0x10000,0);
    uVar3 = extraout_ECX;
    uVar4 = extraout_EDX;
    if (0 < iVar1) {
      FUN_00414968(local_10,local_8 + 0x24,iVar1);
      *(int *)(local_8 + 0x100b4) = *(int *)(local_8 + 0x100b4) + iVar1;
      if (*(short *)(local_8 + 0x100ba) != 0) {
        (**(code **)(local_8 + 0x100b8))(*(undefined4 *)(local_8 + 0x100bc),local_8);
      }
      FUN_004e9930(local_8);
      uVar3 = extraout_ECX_00;
      uVar4 = extraout_EDX_00;
    }
    if (iVar1 == -1) {
      iVar2 = WSAGetLastError();
      *(int *)(local_8 + 0x1008c) = iVar2;
      if (iVar2 == 0x2749) break;
      FUN_004e9fd4(local_8,CONCAT22(extraout_var,0x2733),&local_14);
      uVar3 = extraout_ECX_01;
      uVar4 = extraout_EDX_01;
    }
    if (iVar1 == 0) break;
    FUN_004506e0(*(int *)PTR_DAT_00524514,uVar4,uVar3);
  }
  *in_FS_OFFSET = uStack_40;
  pcStack_3c = (code *)0x4e9350;
  FUN_004031bc(local_10);
  return;
}



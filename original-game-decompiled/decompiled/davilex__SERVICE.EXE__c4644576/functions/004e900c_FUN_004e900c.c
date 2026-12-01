
/* ==== FUN_004e900c @ 004e900c ==== 
 * signature: undefined __register FUN_004e900c(int param_1, undefined * param_2)
 * body: 004e900c-004e9158
 */

void FUN_004e900c(int param_1,undefined *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  undefined2 extraout_var;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  int flags;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int local_14;
  int *local_10;
  undefined *local_c;
  int local_8;
  
  local_14 = 0;
  puStack_24 = (undefined1 *)0x4e9028;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328((int)param_2);
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_24 = &stack0xfffffffc;
  FUN_004ea0a0(local_8,8,(undefined4 *)"SendFile");
  pcStack_34 = (code *)0x4e9056;
  local_10 = FUN_00414b64((int *)&PTR_THandleStream_vmt_000_00411098,'\x01',local_c,0);
  pcStack_34 = thunk_FUN_0040391c;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  do {
    if (*(char *)(local_8 + 0x10088) == '\0') {
      iVar1 = (**(code **)(*local_10 + 4))(local_10,local_8 + 0x24,0x10000);
      iVar4 = iVar1;
      while( true ) {
        flags = 0;
        uVar2 = iVar1 - iVar4;
        iVar3 = iVar4;
        if (0x10000 < uVar2) {
          uVar2 = thunk_FUN_00402868(uVar2);
        }
        iVar3 = send((uint)*(ushort *)(local_8 + 0x10288),(char *)(local_8 + 0x24 + uVar2),iVar3,
                     flags);
        if (iVar3 == 0) break;
        if (iVar3 < 0) {
          FUN_004e9fd4(local_8,CONCAT22(extraout_var,0x2733),&local_14);
          uVar2 = extraout_ECX_01;
          iVar3 = extraout_EDX_00;
        }
        else {
          iVar4 = iVar4 - iVar3;
          *(int *)(local_8 + 0x10084) = *(int *)(local_8 + 0x10084) + iVar3;
          uVar2 = extraout_ECX;
          iVar3 = local_8;
          if (*(short *)(local_8 + 0x100c2) != 0) {
            (**(code **)(local_8 + 0x100c0))(*(undefined4 *)(local_8 + 0x100c4),local_8);
            uVar2 = extraout_ECX_00;
            iVar3 = extraout_EDX;
          }
        }
        FUN_004506e0(*(int *)PTR_DAT_00524514,iVar3,uVar2);
        if ((iVar4 == 0) || (*(char *)(local_8 + 0x10088) != '\0')) break;
      }
    }
    iVar4 = FUN_004148dc(local_10);
    iVar1 = FUN_004148f8(local_10);
    if ((iVar4 == iVar1) || (*(char *)(local_8 + 0x10088) != '\0')) {
      *in_FS_OFFSET = uStack_38;
      pcStack_34 = (code *)0x4e9158;
      FUN_004031bc(local_10);
      return;
    }
  } while( true );
}



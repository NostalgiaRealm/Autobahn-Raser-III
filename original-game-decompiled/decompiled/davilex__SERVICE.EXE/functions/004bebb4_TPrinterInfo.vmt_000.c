
/* ==== TPrinterInfo.vmt_000 @ 004bebb4 ==== 
 * signature: undefined __register TPrinterInfo.vmt_000(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004bebb4-004becb3;004becc6-004becea;004becf2-004becf8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TPrinterInfo_vmt_000(int param_1,undefined4 param_2,undefined4 param_3)

{
  LPBYTE pPrinterEnum;
  DWORD Level;
  BOOL BVar1;
  uint uVar2;
  int *piVar3;
  undefined1 *extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  undefined1 *puVar4;
  undefined4 *in_FS_OFFSET;
  LPSTR Name;
  undefined4 uVar5;
  uint *pcbNeeded;
  DWORD *pcReturned;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  int local_2c;
  DWORD local_20;
  DWORD local_1c;
  uint local_18;
  LPBYTE local_14;
  LPBYTE local_10;
  int local_c;
  int local_8;
  
  puStack_3c = (undefined1 *)0x4bebcb;
  local_8 = param_1;
  FUN_0046d46c(*(undefined4 **)(param_1 + 0x24),param_2,param_3);
  puStack_3c = (undefined1 *)0x4bebda;
  FUN_004beb38(local_8,&local_20);
  puStack_3c = (undefined1 *)0x4bebe8;
  local_18 = FUN_004beb68(local_8,local_20,2);
  if ((int)local_18 < 0) {
    puStack_3c = (undefined1 *)0x4bebf1;
    local_18 = thunk_FUN_00402890(local_18);
  }
  if (local_18 != 0) {
    puStack_3c = (undefined1 *)0x4bec06;
    pPrinterEnum = (LPBYTE)FUN_00402804(local_18);
    pcStack_40 = thunk_FUN_004038d4;
    uStack_44 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_44;
    pcReturned = &local_1c;
    pcbNeeded = &local_18;
    Level = 2;
    Name = (LPSTR)0x0;
    uVar2 = local_18;
    puStack_3c = &stack0xfffffffc;
    local_10 = pPrinterEnum;
    if ((int)local_20 < 0) {
      puStack_3c = &stack0xfffffffc;
      local_20 = thunk_FUN_00402890(local_20);
    }
    BVar1 = EnumPrintersA(local_20,Name,Level,pPrinterEnum,uVar2,pcbNeeded,pcReturned);
    if (BVar1 != 0) {
      local_14 = local_10;
      uVar2 = local_1c - 1;
      puVar4 = extraout_ECX;
      if (local_1c == 0) {
        uVar2 = thunk_FUN_00402890(0xffffffff);
        puVar4 = extraout_ECX_00;
      }
      if ((int)uVar2 < 0) {
        uVar2 = thunk_FUN_00402890(uVar2);
        puVar4 = extraout_ECX_01;
      }
      if (-1 < (int)uVar2) {
        local_2c = uVar2 + 1;
        local_c = 0;
        do {
          piVar3 = FUN_0046f174((int *)&DAT_004bd0f4,'\x01',puVar4);
          uVar5 = *in_FS_OFFSET;
          *in_FS_OFFSET = &stack0xffffffb0;
          puVar4 = &stack0xfffffffc;
          FUN_004be99c((int)piVar3,(int)local_14);
          (**(code **)(**(int **)(local_8 + 0x24) + 0xc))(*(int **)(local_8 + 0x24),piVar3);
          *in_FS_OFFSET = uVar5;
          local_14 = local_14 + 0x54;
          local_c = local_c + 1;
          local_2c = local_2c + -1;
        } while (local_2c != 0);
      }
    }
    *in_FS_OFFSET = uStack_44;
    puStack_3c = (undefined1 *)0x4becf2;
    pcStack_40 = (code *)0x4becea;
    FUN_0040281c((int)local_10);
    return;
  }
  return;
}



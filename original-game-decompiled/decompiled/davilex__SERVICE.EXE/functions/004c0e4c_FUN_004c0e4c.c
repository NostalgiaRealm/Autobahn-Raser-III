
/* ==== FUN_004c0e4c @ 004c0e4c ==== 
 * signature: undefined __register FUN_004c0e4c(int param_1, uint param_2)
 * body: 004c0e4c-004c0ed5;004c0f02-004c1002;004c101d-004c1023
 */

void FUN_004c0e4c(int param_1,uint param_2)

{
  undefined1 *puVar1;
  undefined1 *dwParam2;
  uint mciId;
  undefined4 *in_FS_OFFSET;
  UINT uMsg;
  DWORD_PTR dwParam1;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined1 local_20 [4];
  uint local_1c;
  undefined4 local_18;
  MCIERROR local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  puStack_30 = &stack0xfffffffc;
  pcStack_34 = thunk_FUN_004036cc;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  local_18 = 4;
  dwParam2 = local_20;
  puVar1 = &stack0xfffffffc;
  local_c = param_2;
  local_8 = param_1;
  if ((int)dwParam2 < 0) {
    dwParam2 = (undefined1 *)thunk_FUN_00402890((uint)dwParam2);
    puVar1 = puStack_30;
  }
  puStack_30 = puVar1;
  dwParam1 = 0x102;
  uMsg = 0x80b;
  mciId = local_c;
  if ((int)local_c < 0) {
    mciId = thunk_FUN_00402890(local_c);
  }
  local_14 = mciSendCommandA(mciId,uMsg,dwParam1,(DWORD_PTR)dwParam2);
  if ((int)local_14 < 0) {
    local_14 = thunk_FUN_00402890(local_14);
  }
  if (local_14 == 0) {
    if ((int)local_1c < 0) {
      local_1c = thunk_FUN_00402890(local_1c);
    }
    local_10 = local_1c;
    switch(local_1c) {
    case 0x201:
      FUN_00406310(&PTR_DAT_004c0dec,(int *)(local_8 + 0xc));
      break;
    case 0x202:
      FUN_00406310(&PTR_DAT_004c0df4,(int *)(local_8 + 0xc));
      break;
    case 0x203:
      FUN_00406310(&PTR_DAT_004c0dfc,(int *)(local_8 + 0xc));
      break;
    case 0x204:
      FUN_00406310(&PTR_DAT_004c0e04,(int *)(local_8 + 0xc));
      break;
    case 0x205:
      FUN_00406310(&PTR_DAT_004c0e0c,(int *)(local_8 + 0xc));
      break;
    case 0x206:
      FUN_00406310(&PTR_DAT_004c0e14,(int *)(local_8 + 0xc));
      break;
    case 0x207:
      FUN_00406310(&PTR_DAT_004c0e1c,(int *)(local_8 + 0xc));
      break;
    case 0x208:
      FUN_00406310(&PTR_DAT_004c0e24,(int *)(local_8 + 0xc));
      break;
    case 0x209:
      FUN_00406310(&PTR_DAT_004c0e2c,(int *)(local_8 + 0xc));
      break;
    case 0x20a:
      FUN_00406310(&PTR_DAT_004c0e34,(int *)(local_8 + 0xc));
      break;
    case 0x20b:
      FUN_00406310(&PTR_DAT_004c0e3c,(int *)(local_8 + 0xc));
      break;
    default:
      FUN_00406310(&PTR_DAT_004c0e44,(int *)(local_8 + 0xc));
    }
  }
  else {
    FUN_00406310(&PTR_DAT_004c0e44,(int *)(local_8 + 0xc));
  }
  *in_FS_OFFSET = uStack_38;
  return;
}



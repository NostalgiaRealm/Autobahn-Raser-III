
/* ==== FUN_004dcef0 @ 004dcef0 ==== 
 * signature: undefined __register FUN_004dcef0(int param_1, uint param_2)
 * body: 004dcef0-004dcf79;004dcfa6-004dd0a6;004dd0c1-004dd0c7
 */

void FUN_004dcef0(int param_1,uint param_2)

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
  pcStack_34 = thunk_FUN_00403668;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  local_18 = 4;
  dwParam2 = local_20;
  puVar1 = &stack0xfffffffc;
  local_c = param_2;
  local_8 = param_1;
  if ((int)dwParam2 < 0) {
    dwParam2 = (undefined1 *)thunk_FUN_00402868((uint)dwParam2);
    puVar1 = puStack_30;
  }
  puStack_30 = puVar1;
  dwParam1 = 0x102;
  uMsg = 0x80b;
  mciId = local_c;
  if ((int)local_c < 0) {
    mciId = thunk_FUN_00402868(local_c);
  }
  local_14 = mciSendCommandA(mciId,uMsg,dwParam1,(DWORD_PTR)dwParam2);
  if ((int)local_14 < 0) {
    local_14 = thunk_FUN_00402868(local_14);
  }
  if (local_14 == 0) {
    if ((int)local_1c < 0) {
      local_1c = thunk_FUN_00402868(local_1c);
    }
    local_10 = local_1c;
    switch(local_1c) {
    case 0x201:
      FUN_004065fc(&PTR_DAT_004dce90,(int *)(local_8 + 0xc));
      break;
    case 0x202:
      FUN_004065fc(&PTR_DAT_004dce98,(int *)(local_8 + 0xc));
      break;
    case 0x203:
      FUN_004065fc(&PTR_DAT_004dcea0,(int *)(local_8 + 0xc));
      break;
    case 0x204:
      FUN_004065fc(&PTR_DAT_004dcea8,(int *)(local_8 + 0xc));
      break;
    case 0x205:
      FUN_004065fc(&PTR_DAT_004dceb0,(int *)(local_8 + 0xc));
      break;
    case 0x206:
      FUN_004065fc(&PTR_DAT_004dceb8,(int *)(local_8 + 0xc));
      break;
    case 0x207:
      FUN_004065fc(&PTR_DAT_004dcec0,(int *)(local_8 + 0xc));
      break;
    case 0x208:
      FUN_004065fc(&PTR_DAT_004dcec8,(int *)(local_8 + 0xc));
      break;
    case 0x209:
      FUN_004065fc(&PTR_DAT_004dced0,(int *)(local_8 + 0xc));
      break;
    case 0x20a:
      FUN_004065fc(&PTR_DAT_004dced8,(int *)(local_8 + 0xc));
      break;
    case 0x20b:
      FUN_004065fc(&PTR_DAT_004dcee0,(int *)(local_8 + 0xc));
      break;
    default:
      FUN_004065fc(&PTR_DAT_004dcee8,(int *)(local_8 + 0xc));
    }
  }
  else {
    FUN_004065fc(&PTR_DAT_004dcee8,(int *)(local_8 + 0xc));
  }
  *in_FS_OFFSET = uStack_38;
  return;
}




/* ==== FUN_004dd0c8 @ 004dd0c8 ==== 
 * signature: undefined __register FUN_004dd0c8(int param_1, MCIDEVICEID param_2)
 * body: 004dd0c8-004dd1c7;004dd1db-004dd20a
 */

void FUN_004dd0c8(int param_1,MCIDEVICEID param_2)

{
  undefined4 *dwParam2;
  MCIDEVICEID mciId;
  undefined4 *in_FS_OFFSET;
  UINT uMsg;
  DWORD_PTR dwParam1;
  undefined4 uStack_30;
  undefined4 local_18;
  undefined1 local_14;
  MCIDEVICEID local_c;
  int local_8;
  
  uStack_30 = 0x4dd0ee;
  local_c = param_2;
  local_8 = param_1;
  FUN_004dce04(param_1,param_1 + 0x10,&local_18,param_2,8);
  uStack_30 = 0x4dd105;
  FUN_004dce04(local_8,local_8 + 0x11,&local_18,local_c,1);
  uStack_30 = 0x4dd11c;
  FUN_004dce04(local_8,local_8 + 0x12,&local_18,local_c,7);
  uStack_30 = 0x4dd133;
  FUN_004dce04(local_8,local_8 + 0x13,&local_18,local_c,2);
  uStack_30 = 0x4dd14a;
  FUN_004dce04(local_8,local_8 + 0x14,&local_18,local_c,3);
  uStack_30 = 0x4dd161;
  FUN_004dce04(local_8,local_8 + 0x15,&local_18,local_c,6);
  uStack_30 = 0x4dd178;
  FUN_004dce04(local_8,local_8 + 0x15,&local_18,local_c,6);
  if (*(char *)(local_8 + 0x15) == '\0') {
    *(undefined1 *)(local_8 + 0x16) = 0;
  }
  else {
    uStack_30 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_30;
    dwParam2 = &local_18;
    if ((int)dwParam2 < 0) {
      dwParam2 = (undefined4 *)thunk_FUN_00402868((uint)dwParam2);
    }
    dwParam1 = 7;
    uMsg = 0x80b;
    mciId = local_c;
    if ((int)local_c < 0) {
      mciId = thunk_FUN_00402868(local_c);
    }
    mciSendCommandA(mciId,uMsg,dwParam1,(DWORD_PTR)dwParam2);
    *(undefined1 *)(local_8 + 0x16) = local_14;
    *in_FS_OFFSET = uStack_30;
  }
  uStack_30 = 0x4dd1f9;
  FUN_004dce04(local_8,local_8 + 0x17,&local_18,local_c,9);
  FUN_004dcef0(local_8,local_c);
  return;
}



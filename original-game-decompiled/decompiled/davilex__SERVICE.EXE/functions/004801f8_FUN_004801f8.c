
/* ==== FUN_004801f8 @ 004801f8 ==== 
 * signature: undefined __register FUN_004801f8(int param_1)
 * body: 004801f8-00480336
 */

void FUN_004801f8(int param_1)

{
  short sVar1;
  DWORD DVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_294;
  undefined4 uStack_278;
  code *pcStack_274;
  undefined1 *puStack_270;
  undefined4 uStack_26c;
  code *pcStack_268;
  undefined1 *puStack_264;
  undefined *local_25c;
  undefined4 local_255 [131];
  char local_49 [64];
  char local_9;
  undefined4 local_8;
  
  puStack_264 = &stack0xfffffffc;
  local_25c = (undefined *)0x0;
  pcStack_268 = thunk_FUN_004038d4;
  uStack_26c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_26c;
  puStack_270 = (undefined1 *)0x48021f;
  DVar2 = GetCurrentThreadId();
  if ((DVar2 == *(DWORD *)PTR_DAT_0050aa84) && (*(short *)(*(int *)PTR_DAT_0050aa5c + 0x38) == 0)) {
    local_9 = '\x01';
  }
  else {
    local_9 = '\0';
  }
  if (local_9 != '\0') {
    puStack_270 = (undefined1 *)0x480256;
    FUN_0044c028(*(int *)PTR_DAT_0050aa5c,-0xb);
  }
  pcStack_274 = thunk_FUN_004038d4;
  uStack_278 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_278;
  puStack_270 = &stack0xfffffffc;
  FUN_00402ea0(local_255,0x24c,0);
  FUN_00406310((undefined4 *)PTR_PTR_0050a974,(int *)&local_25c);
  FUN_00409c18(local_49,local_25c,0x1f);
  uVar3 = FUN_00475c10();
  if (((short)uVar3 != 0) && ((short)uVar3 != 0x2a07)) {
    FUN_0047edf8(uVar3);
  }
  uVar3 = thunk_FUN_00476c6b(param_1 + 0x24);
  FUN_0047edf8(uVar3);
  sVar1 = thunk_FUN_00476100(&local_8);
  if (sVar1 == 0) {
    FUN_0040ddb4();
    uStack_294 = local_8;
    thunk_FUN_00476106(local_8);
  }
  if (*PTR_DAT_0050a4b0 != '\0') {
    thunk_FUN_00476b47(PTR_DAT_0050a4b0);
  }
  *in_FS_OFFSET = uStack_294;
  if ((local_9 != '\0') && (*(short *)(*(int *)PTR_DAT_0050aa5c + 0x38) == -0xb)) {
    FUN_0044c028(*(int *)PTR_DAT_0050aa5c,0);
  }
  return;
}



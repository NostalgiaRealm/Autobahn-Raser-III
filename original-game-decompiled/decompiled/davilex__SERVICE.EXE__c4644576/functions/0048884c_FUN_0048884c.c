
/* ==== FUN_0048884c @ 0048884c ==== 
 * signature: undefined __register FUN_0048884c(int param_1)
 * body: 0048884c-0048898a
 */

void FUN_0048884c(int param_1)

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
  pcStack_268 = thunk_FUN_0040391c;
  uStack_26c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_26c;
  puStack_270 = (undefined1 *)0x488873;
  DVar2 = GetCurrentThreadId();
  if ((DVar2 == *(DWORD *)PTR_DAT_00524714) && (*(short *)(*(int *)PTR_DAT_005246ec + 0x38) == 0)) {
    local_9 = '\x01';
  }
  else {
    local_9 = '\0';
  }
  if (local_9 != '\0') {
    puStack_270 = (undefined1 *)0x4888aa;
    FUN_0044eb28(*(int *)PTR_DAT_005246ec,-0xb);
  }
  pcStack_274 = thunk_FUN_0040391c;
  uStack_278 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_278;
  puStack_270 = &stack0xfffffffc;
  FUN_00402e40(local_255,0x24c,0);
  FUN_004065fc((undefined4 *)PTR_FUN_00524600,(int *)&local_25c);
  FUN_0040a0fc(local_49,local_25c,0x1f);
  uVar3 = FUN_0048052c();
  if (((short)uVar3 != 0) && ((short)uVar3 != 0x2a07)) {
    FUN_00487318(uVar3);
  }
  uVar3 = thunk_FUN_00481587(param_1 + 0x24);
  FUN_00487318(uVar3);
  sVar1 = thunk_FUN_00480a1c(&local_8);
  if (sVar1 == 0) {
    FUN_0040e338();
    uStack_294 = local_8;
    thunk_FUN_00480a22(local_8);
  }
  if (*PTR_DAT_0052414c != '\0') {
    thunk_FUN_00481463(PTR_DAT_0052414c);
  }
  *in_FS_OFFSET = uStack_294;
  if ((local_9 != '\0') && (*(short *)(*(int *)PTR_DAT_005246ec + 0x38) == -0xb)) {
    FUN_0044eb28(*(int *)PTR_DAT_005246ec,0);
  }
  return;
}



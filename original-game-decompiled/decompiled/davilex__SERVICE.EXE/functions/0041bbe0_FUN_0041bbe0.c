
/* ==== FUN_0041bbe0 @ 0041bbe0 ==== 
 * signature: undefined4 __register FUN_0041bbe0(int param_1)
 * body: 0041bbe0-0041bc65;0041bc6d-0041bc76
 */

undefined4 FUN_0041bbe0(int param_1)

{
  HPEN pHVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  LOGPEN local_18;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0xc);
  if (*(int *)(local_8 + 8) == 0) {
    puStack_1c = (undefined1 *)0x41bbff;
    FUN_0041ab18(DAT_0050b684);
    pcStack_20 = thunk_FUN_004038d4;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    if (*(int *)(local_8 + 8) == 0) {
      local_18.lopnStyle = (UINT)*(ushort *)(&DAT_005075f0 + (uint)*(byte *)(local_8 + 0x1c) * 2);
      local_18.lopnWidth.x = *(LONG *)(local_8 + 0x18);
      puStack_1c = &stack0xfffffffc;
      local_18.lopnColor = FUN_0041b218(*(uint *)(local_8 + 0x14));
      pHVar1 = CreatePenIndirect(&local_18);
      *(HPEN *)(local_8 + 8) = pHVar1;
    }
    *in_FS_OFFSET = uStack_24;
    puStack_1c = (undefined1 *)0x41bc6d;
    pcStack_20 = (code *)0x41bc65;
    uVar2 = FUN_0041ab24(DAT_0050b684);
    return uVar2;
  }
  return *(undefined4 *)(local_8 + 8);
}



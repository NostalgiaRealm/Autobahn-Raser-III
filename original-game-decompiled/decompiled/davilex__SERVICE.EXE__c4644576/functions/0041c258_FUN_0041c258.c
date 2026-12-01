
/* ==== FUN_0041c258 @ 0041c258 ==== 
 * signature: undefined4 __register FUN_0041c258(int param_1)
 * body: 0041c258-0041c2dd;0041c2e5-0041c2ee
 */

undefined4 FUN_0041c258(int param_1)

{
  HPEN pHVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  LOGPEN local_18;
  int local_8;
  
  local_8 = *(int *)(param_1 + 0x10);
  if (*(int *)(local_8 + 8) == 0) {
    puStack_1c = (undefined1 *)0x41c277;
    FUN_0041b184(DAT_005256a0);
    pcStack_20 = thunk_FUN_0040391c;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    if (*(int *)(local_8 + 8) == 0) {
      local_18.lopnStyle = (UINT)*(ushort *)(&DAT_00520604 + (uint)*(byte *)(local_8 + 0x1c) * 2);
      local_18.lopnWidth.x = *(LONG *)(local_8 + 0x18);
      puStack_1c = &stack0xfffffffc;
      local_18.lopnColor = FUN_0041b884(*(uint *)(local_8 + 0x14));
      pHVar1 = CreatePenIndirect(&local_18);
      *(HPEN *)(local_8 + 8) = pHVar1;
    }
    *in_FS_OFFSET = uStack_24;
    puStack_1c = (undefined1 *)0x41c2e5;
    pcStack_20 = (code *)0x41c2dd;
    uVar2 = FUN_0041b190(DAT_005256a0);
    return uVar2;
  }
  return *(undefined4 *)(local_8 + 8);
}



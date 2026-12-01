
/* ==== TNMHTTP.vmt_054 @ 004ed5a4 ==== 
 * signature: undefined TNMHTTP.vmt_054(void)
 * body: 004ed5a4-004ed627
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TNMHTTP_vmt_054(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined *puStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  (**(code **)(**(int **)(param_1 + 0x102a4) + 0x1c))(*(int **)(param_1 + 0x102a4),&puStack_8);
  FUN_004e8b34(param_1,puStack_8);
  FUN_004e8bb0(param_1,(undefined *)0x0);
  if (((byte)(*(char *)(param_1 + 0x102c4) - 3U) < 3) ||
     ((byte)(*(char *)(param_1 + 0x102c4) - 0xbU) < 2)) {
    if (*(char *)(param_1 + 0x102b5) == '\0') {
      FUN_004e8b34(param_1,*(undefined **)(param_1 + 0x102b8));
    }
    else {
      FUN_004e900c(param_1,*(undefined **)(param_1 + 0x102b8));
    }
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004ed62f;
  pcStack_14 = (code *)0x4ed627;
  FUN_00403ed8((int *)&puStack_8);
  return;
}



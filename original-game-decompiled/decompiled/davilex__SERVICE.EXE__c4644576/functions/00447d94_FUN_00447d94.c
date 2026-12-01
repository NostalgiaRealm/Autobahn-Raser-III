
/* ==== FUN_00447d94 @ 00447d94 ==== 
 * signature: undefined __register FUN_00447d94(undefined4 param_1)
 * body: 00447d94-00447dff;00447e19-00447e36
 */

void FUN_00447d94(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  DWORD dwThreadId;
  undefined4 *in_FS_OFFSET;
  code *lpfn;
  LPARAM lParam;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 local_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  uVar2 = DAT_005209b8;
  uVar1 = DAT_005209ac;
  puStack_20 = &stack0xfffffffc;
  puStack_2c = &stack0xfffffffc;
  DAT_005209b8 = 0;
  pcStack_24 = thunk_FUN_0040391c;
  local_28 = *in_FS_OFFSET;
  DAT_005209ac = param_1;
  *in_FS_OFFSET = &local_28;
  pcStack_30 = thunk_FUN_00403668;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  lParam = 0;
  lpfn = FUN_00447d44;
  dwThreadId = GetCurrentThreadId();
  EnumThreadWindows(dwThreadId,lpfn,lParam);
  *in_FS_OFFSET = uStack_34;
  *in_FS_OFFSET = local_28;
  DAT_005209b8 = uVar2;
  DAT_005209ac = uVar1;
  return;
}



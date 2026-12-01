
/* ==== FUN_00444f60 @ 00444f60 ==== 
 * signature: undefined __register FUN_00444f60(undefined4 param_1)
 * body: 00444f60-00444fcb;00444fe5-00445002
 */

void FUN_00444f60(undefined4 param_1)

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
  
  uVar2 = DAT_00507998;
  uVar1 = DAT_0050798c;
  puStack_20 = &stack0xfffffffc;
  puStack_2c = &stack0xfffffffc;
  DAT_00507998 = 0;
  pcStack_24 = thunk_FUN_004038d4;
  local_28 = *in_FS_OFFSET;
  DAT_0050798c = param_1;
  *in_FS_OFFSET = &local_28;
  pcStack_30 = thunk_FUN_004036cc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  lParam = 0;
  lpfn = FUN_00444f10;
  dwThreadId = GetCurrentThreadId();
  EnumThreadWindows(dwThreadId,lpfn,lParam);
  *in_FS_OFFSET = uStack_34;
  *in_FS_OFFSET = local_28;
  DAT_00507998 = uVar2;
  DAT_0050798c = uVar1;
  return;
}



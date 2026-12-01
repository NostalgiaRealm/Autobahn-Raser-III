
/* ==== FUN_0040efbc @ 0040efbc ==== 
 * signature: undefined __register FUN_0040efbc(undefined * param_1)
 * body: 0040efbc-0040f035
 */

void FUN_0040efbc(undefined *param_1)

{
  LPCSTR lpName;
  DWORD DVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  HANDLE local_10;
  undefined1 local_9;
  undefined *local_8;
  
  puStack_14 = (undefined1 *)0x40efcd;
  local_8 = param_1;
  FUN_00403764((int)param_1);
  pcStack_18 = thunk_FUN_00402e18;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  local_10 = (HANDLE)0x0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_14 = &stack0xfffffffc;
  lpName = FUN_00403774(local_8);
  local_10 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,lpName);
  DVar1 = GetLastError();
  local_9 = DVar1 == 0xb7;
  *in_FS_OFFSET = uStack_28;
  if (local_10 != (HANDLE)0x0) {
    uStack_28 = 0x40f035;
    ReleaseMutex(local_10);
  }
  return;
}



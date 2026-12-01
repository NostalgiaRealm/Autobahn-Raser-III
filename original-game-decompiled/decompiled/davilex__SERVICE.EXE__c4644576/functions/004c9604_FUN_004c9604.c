
/* ==== FUN_004c9604 @ 004c9604 ==== 
 * signature: undefined __register FUN_004c9604(int param_1, LPCSTR param_2)
 * body: 004c9604-004c96a4
 */

void FUN_004c9604(int param_1,LPCSTR param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  HMODULE hModule;
  code *pcStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_1c;
  int local_18;
  undefined1 local_14;
  FARPROC local_10;
  LPCSTR local_c;
  int local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_1c = 0;
  pcStack_24 = thunk_FUN_0040391c;
  pcStack_28 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_28;
  local_c = param_2;
  local_8 = param_1;
  bVar1 = FUN_004c954c(param_1);
  if (!bVar1) {
    uVar2 = FUN_0040cea8((int)&DAT_004c94a4,'\x01',0xdeb3);
    FUN_00403954(uVar2);
  }
  hModule = *(HMODULE *)(local_8 + 4);
  local_10 = GetProcAddress(hModule,local_c);
  if (local_10 == (FARPROC)0x0) {
    FUN_0040a258(local_c,&local_1c);
    local_18 = local_1c;
    local_14 = 0xb;
    hModule = (HMODULE)0x0;
    uVar2 = FUN_0040cf5c((int)&DAT_004c94a4,'\x01',0xdeb2,0,&local_18);
    FUN_00403954(uVar2);
  }
  *in_FS_OFFSET = hModule;
  pcStack_28 = FUN_004c96ac;
  FUN_00403ed8(&local_1c);
  return;
}



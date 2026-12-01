
/* ==== FUN_004b0d5c @ 004b0d5c ==== 
 * signature: undefined __register FUN_004b0d5c(int param_1, LPCSTR param_2)
 * body: 004b0d5c-004b0e02
 */

void FUN_004b0d5c(int param_1,LPCSTR param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  undefined4 uStack_28;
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
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = param_2;
  local_8 = param_1;
  bVar1 = FUN_004b0c9c(param_1);
  if (!bVar1) {
    uStack_34 = 0;
    uVar2 = FUN_0040c9dc((int)&DAT_004b0bf4,'\x01',0xdeb3);
    FUN_0040390c(uVar2);
  }
  local_10 = GetProcAddress(*(HMODULE *)(local_8 + 4),local_c);
  if (local_10 == (FARPROC)0x0) {
    FUN_00409d74(local_c,&local_1c);
    local_18 = local_1c;
    local_14 = 0xb;
    uVar2 = FUN_0040ca58((int)&DAT_004b0bf4,'\x01',0xdeb2,0,&local_18);
    FUN_0040390c(uVar2);
  }
  *in_FS_OFFSET = uStack_34;
  FUN_00403e30(&local_1c);
  return;
}



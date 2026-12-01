
/* ==== FUN_004af4ac @ 004af4ac ==== 
 * signature: undefined __register FUN_004af4ac(ushort param_1)
 * body: 004af4ac-004af51e
 */

void FUN_004af4ac(ushort param_1)

{
  UINT UVar1;
  int extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  byte *local_18;
  CHAR local_13 [7];
  undefined4 local_c;
  ushort local_6;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_18 = (byte *)0x0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_6 = param_1;
  GetLocaleInfoA((uint)param_1,0x1004,local_13,6);
  UVar1 = GetACP();
  if ((int)UVar1 < 0) {
    UVar1 = thunk_FUN_00402868(UVar1);
  }
  FUN_00404108((int *)&local_18,local_13,7);
  local_c = FUN_00409750(local_18,UVar1,extraout_ECX);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004af526;
  pcStack_20 = (code *)0x4af51e;
  FUN_00403ed8((int *)&local_18);
  return;
}



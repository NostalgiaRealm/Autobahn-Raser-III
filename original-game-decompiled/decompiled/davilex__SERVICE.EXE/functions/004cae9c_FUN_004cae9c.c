
/* ==== FUN_004cae9c @ 004cae9c ==== 
 * signature: undefined __register FUN_004cae9c(undefined * param_1)
 * body: 004cae9c-004caf57
 */

void FUN_004cae9c(undefined *param_1)

{
  DWORD DVar1;
  int extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_178;
  code *pcStack_174;
  code *pcStack_170;
  undefined4 local_16c;
  undefined4 uStack_168;
  WORD local_164 [172];
  uint local_c;
  undefined *local_8;
  
  pcStack_170 = (code *)0x4caeb0;
  local_8 = param_1;
  FUN_00404260((int)param_1);
  pcStack_170 = (code *)0x4caec1;
  FUN_004046d0((int)local_164,(int)&DAT_004082d4);
  pcStack_174 = thunk_FUN_004038d4;
  uStack_178 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_178;
  pcStack_170 = (code *)&stack0xfffffffc;
  DVar1 = FUN_00409614(local_8,0x3f,local_164);
  if (DVar1 == 0) {
    local_16c = DAT_00509968;
    uStack_168 = 0;
    local_c = FUN_00402cc4();
    if ((int)local_c >> 0x1f != extraout_EDX) {
      local_c = thunk_FUN_00402890(local_c);
    }
  }
  else {
    local_c = 0xffffffff;
  }
  FUN_00409688((int)local_164);
  *in_FS_OFFSET = uStack_178;
  pcStack_170 = FUN_004caf5f;
  pcStack_174 = (code *)0x4caf4f;
  FUN_0040479c((int)local_164,(int)&DAT_004082d4);
  pcStack_174 = (code *)0x4caf57;
  FUN_00403e30((int *)&local_8);
  return;
}



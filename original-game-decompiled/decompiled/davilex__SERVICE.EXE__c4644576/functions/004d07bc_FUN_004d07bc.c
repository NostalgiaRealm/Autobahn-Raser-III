
/* ==== FUN_004d07bc @ 004d07bc ==== 
 * signature: undefined __register FUN_004d07bc(undefined * param_1, undefined * param_2, char param_3, int * param_4, int * param_5)
 * body: 004d07bc-004d0939;004d094c-004d0987
 */

void FUN_004d07bc(undefined *param_1,undefined *param_2,char param_3,int *param_4,int *param_5)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar2;
  undefined4 uStack_1a8;
  code *pcStack_1a4;
  undefined1 *puStack_1a0;
  undefined4 uStack_19c;
  code *pcStack_198;
  code *pcStack_194;
  undefined4 local_184;
  undefined1 local_180;
  int local_17c;
  undefined1 local_178;
  int local_174;
  undefined4 local_170;
  WORD local_16c [2];
  int local_168;
  uint local_164;
  undefined4 local_160;
  DWORD local_14;
  char local_d;
  undefined *local_c;
  undefined *local_8;
  
  local_170 = 0;
  local_174 = 0;
  pcStack_194 = (code *)0x4d07e7;
  local_d = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328((int)param_1);
  pcStack_194 = (code *)0x4d07ef;
  FUN_00404328((int)local_c);
  pcStack_194 = (code *)0x4d0800;
  FUN_00404818((int)local_16c,(int)&DAT_004085f8);
  pcStack_198 = thunk_FUN_0040391c;
  uStack_19c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_19c;
  pcStack_194 = (code *)&stack0xfffffffc;
  if (param_4 == (int *)0x0) {
    puStack_1a0 = (undefined1 *)0x4d0828;
    pcStack_194 = (code *)&stack0xfffffffc;
    FUN_00403ebc("Assertion failure");
  }
  puStack_1a0 = (undefined1 *)0x4d0830;
  (**(code **)(*param_4 + 0x40))();
  *param_5 = 0;
  pcStack_1a4 = thunk_FUN_00403668;
  uStack_1a8 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1a8;
  puStack_1a0 = &stack0xfffffffc;
  FUN_004028e8(local_8);
  FUN_004028ac();
  local_14 = FUN_004099f8(local_c,0x3f,local_16c);
  while (local_14 == 0) {
    if ((local_164 & 0x10) == 0) {
      if (local_d == '\0') {
        (**(code **)(*param_4 + 0x34))(param_4,local_160);
      }
      else {
        puVar2 = &local_170;
        FUN_004065fc(&PTR_DAT_004d07b4,&local_174);
        local_184 = local_160;
        local_180 = 0xb;
        local_17c = local_168;
        local_178 = 0;
        FUN_0040a7a0(local_174,&local_184,1,puVar2);
        (**(code **)(*param_4 + 0x34))(param_4,local_170);
        iVar1 = *param_5;
        *param_5 = *param_5 + local_168;
        if (SCARRY4(iVar1,local_168)) {
          thunk_FUN_00402868((uint)param_5);
        }
      }
    }
    local_14 = FUN_00409a48(local_16c);
  }
  FUN_00409a6c((int)local_16c);
  *in_FS_OFFSET = uStack_1a8;
  *in_FS_OFFSET = uStack_19c;
  pcStack_194 = FUN_004d098f;
  pcStack_198 = (code *)0x4d0969;
  FUN_00403efc(&local_174,2);
  pcStack_198 = (code *)0x4d097a;
  FUN_004048e4((int)local_16c,(int)&DAT_004085f8);
  pcStack_198 = (code *)0x4d0987;
  FUN_00403efc((int *)&local_c,2);
  return;
}



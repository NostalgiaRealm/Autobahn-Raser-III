
/* ==== FUN_004b4ee4 @ 004b4ee4 ==== 
 * signature: undefined __register FUN_004b4ee4(undefined * param_1, undefined * param_2, char param_3, int * param_4, int * param_5)
 * body: 004b4ee4-004b5061;004b5074-004b50af
 */

void FUN_004b4ee4(undefined *param_1,undefined *param_2,char param_3,int *param_4,int *param_5)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  int *piVar2;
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
  byte *local_174;
  int local_170;
  WORD local_16c [2];
  int local_168;
  uint local_164;
  undefined4 local_160;
  DWORD local_14;
  char local_d;
  undefined *local_c;
  undefined *local_8;
  
  local_170 = 0;
  local_174 = (byte *)0x0;
  pcStack_194 = (code *)0x4b4f0f;
  local_d = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_1);
  pcStack_194 = (code *)0x4b4f17;
  FUN_00404260((int)local_c);
  pcStack_194 = (code *)0x4b4f28;
  FUN_004046d0((int)local_16c,(int)&DAT_004082d4);
  pcStack_198 = thunk_FUN_004038d4;
  uStack_19c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_19c;
  pcStack_194 = (code *)&stack0xfffffffc;
  if (param_4 == (int *)0x0) {
    puStack_1a0 = (undefined1 *)0x4b4f50;
    pcStack_194 = (code *)&stack0xfffffffc;
    FUN_00403e14("Assertion failure");
  }
  puStack_1a0 = (undefined1 *)0x4b4f58;
  (**(code **)(*param_4 + 0x40))();
  *param_5 = 0;
  pcStack_1a4 = thunk_FUN_004036cc;
  uStack_1a8 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1a8;
  puStack_1a0 = &stack0xfffffffc;
  FUN_00402910(local_8);
  FUN_004028d4();
  local_14 = FUN_00409614(local_c,0x3f,local_16c);
  while (local_14 == 0) {
    if ((local_164 & 0x10) == 0) {
      if (local_d == '\0') {
        (**(code **)(*param_4 + 0x34))(param_4,local_160);
      }
      else {
        piVar2 = &local_170;
        FUN_00406310(&PTR_DAT_004b4edc,(int *)&local_174);
        local_184 = local_160;
        local_180 = 0xb;
        local_17c = local_168;
        local_178 = 0;
        FUN_0040a2bc(local_174,&local_184,1,piVar2);
        (**(code **)(*param_4 + 0x34))(param_4,local_170);
        iVar1 = *param_5;
        *param_5 = *param_5 + local_168;
        if (SCARRY4(iVar1,local_168)) {
          thunk_FUN_00402890((uint)param_5);
        }
      }
    }
    local_14 = FUN_00409664(local_16c);
  }
  FUN_00409688((int)local_16c);
  *in_FS_OFFSET = uStack_1a8;
  *in_FS_OFFSET = uStack_19c;
  pcStack_194 = FUN_004b50b7;
  pcStack_198 = (code *)0x4b5091;
  FUN_00403e54((int *)&local_174,2);
  pcStack_198 = (code *)0x4b50a2;
  FUN_0040479c((int)local_16c,(int)&DAT_004082d4);
  pcStack_198 = (code *)0x4b50af;
  FUN_00403e54((int *)&local_c,2);
  return;
}



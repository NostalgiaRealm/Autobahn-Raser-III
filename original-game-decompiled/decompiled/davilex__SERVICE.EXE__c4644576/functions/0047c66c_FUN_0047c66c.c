
/* ==== FUN_0047c66c @ 0047c66c ==== 
 * signature: undefined __register FUN_0047c66c(int * param_1, byte * param_2, char param_3)
 * body: 0047c66c-0047c83f
 */

void FUN_0047c66c(int *param_1,byte *param_2,char param_3)

{
  undefined1 *puVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *in_FS_OFFSET;
  char *pcStack_154;
  undefined4 uStack_140;
  code *pcStack_13c;
  undefined1 *puStack_138;
  int local_130;
  byte local_12c [256];
  int local_2c;
  int local_28;
  char local_21;
  int *local_20;
  int *local_1c;
  byte local_15;
  undefined4 local_14;
  char local_d;
  byte *local_c;
  int *local_8;
  
  puStack_138 = &stack0xfffffffc;
  local_28 = 0;
  local_2c = 0;
  local_130 = 0;
  pcStack_13c = thunk_FUN_0040391c;
  uStack_140 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_140;
  puVar1 = &stack0xfffffffc;
  local_d = param_3;
  local_c = param_2;
  local_8 = param_1;
  if (*param_2 == 0) {
    FUN_00403ebc("GetProp: not a valid PropRef");
    puVar1 = puStack_138;
  }
  puStack_138 = puVar1;
  uVar3 = FUN_0047cd40((int)local_c,local_8);
  if ((char)uVar3 == '\0') {
    FUN_00403108(*local_8,local_12c);
    FUN_004040fc(&local_2c,local_12c);
    FUN_0047cd78((int)local_c,&local_130);
    pcStack_154 = " was expected)";
    FUN_00404234(&local_28,5);
    FUN_00403ebc(local_28);
  }
  local_1c = local_8;
  if (1 < *local_c) {
    uVar4 = *local_c - 2;
    if (SBORROW4((uint)*local_c,2)) {
      uVar4 = thunk_FUN_00402868(uVar4);
    }
    if (9 < uVar4) {
      uVar4 = thunk_FUN_00402868(uVar4);
    }
    local_21 = (char)uVar4 + '\x01';
    local_15 = 0;
    do {
      piVar5 = (int *)FUN_00496628(local_1c,(int)*(short *)(local_c + (uint)local_15 * 2 + 2));
      uVar3 = FUN_00403334(piVar5,(int)&PTR_TAppObjBase_vmt_000_0047b6b8);
      if ((char)uVar3 == '\0') {
        FUN_00403ebc("Container property expected");
      }
      piVar5 = (int *)FUN_00496628(local_1c,(int)*(short *)(local_c + (uint)local_15 * 2 + 2));
      local_20 = (int *)FUN_0040334c(piVar5,(int)&PTR_TAppObjBase_vmt_000_0047b6b8);
      bVar2 = FUN_0047b8dc((int)local_20);
      if (!bVar2 && local_d == '\0') {
        local_14 = 0;
        goto LAB_0047c81a;
      }
      local_1c = (int *)FUN_0047b920(local_20);
      local_15 = local_15 + 1;
      local_21 = local_21 + -1;
    } while (local_21 != '\0');
  }
  uVar4 = *local_c - 1;
  if (SBORROW4((uint)*local_c,1)) {
    uVar4 = thunk_FUN_00402868(uVar4);
  }
  if (9 < uVar4) {
    uVar4 = thunk_FUN_00402868(uVar4);
  }
  local_14 = FUN_00496628(local_1c,(int)*(short *)(local_c + uVar4 * 2 + 2));
LAB_0047c81a:
  *in_FS_OFFSET = pcStack_154;
  FUN_00403ed8(&local_130);
  FUN_00403efc(&local_2c,2);
  return;
}



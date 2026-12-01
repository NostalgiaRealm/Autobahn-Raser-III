
/* ==== FUN_0047525c @ 0047525c ==== 
 * signature: undefined __register FUN_0047525c(int * param_1, byte * param_2, char param_3)
 * body: 0047525c-0047545a
 */

void FUN_0047525c(int *param_1,byte *param_2,char param_3)

{
  undefined1 *puVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *in_FS_OFFSET;
  char *pcStack_24c;
  undefined4 uStack_240;
  code *pcStack_23c;
  undefined1 *puStack_238;
  int local_230;
  byte local_22c [256];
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
  
  puStack_238 = &stack0xfffffffc;
  local_28 = 0;
  local_2c = 0;
  local_230 = 0;
  pcStack_23c = thunk_FUN_004038d4;
  uStack_240 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_240;
  puVar1 = &stack0xfffffffc;
  local_d = param_3;
  local_c = param_2;
  local_8 = param_1;
  if (*param_2 == 0) {
    FUN_00403e14("GetProp: not a valid PropRef");
    puVar1 = puStack_238;
  }
  puStack_238 = puVar1;
  uVar3 = FUN_004758dc((int)local_c,local_8);
  if ((char)uVar3 == '\0') {
    FUN_00402d60(local_12c,&DAT_004754b8);
    FUN_00403168(*local_8,local_22c);
    FUN_00402d08(local_12c,local_22c);
    FUN_00402d08(local_12c,&DAT_004754e4);
    FUN_00404050(&local_2c,local_12c);
    FUN_00475914((int)local_c,&local_230);
    pcStack_24c = " was expected)";
    FUN_0040416c(&local_28,3);
    FUN_00403e14(local_28);
  }
  local_1c = local_8;
  if (1 < *local_c) {
    uVar4 = *local_c - 2;
    if (SBORROW4((uint)*local_c,2)) {
      uVar4 = thunk_FUN_00402890(uVar4);
    }
    if (9 < uVar4) {
      uVar4 = thunk_FUN_00402890(uVar4);
    }
    local_21 = (char)uVar4 + '\x01';
    local_15 = 0;
    do {
      piVar5 = (int *)FUN_0048c7f4(local_1c,(int)*(short *)(local_c + (uint)local_15 * 2 + 2));
      uVar3 = FUN_00403398(piVar5,(int)&PTR_TAppObjBase_vmt_000_00474388);
      if ((char)uVar3 == '\0') {
        FUN_00403e14("Container property expected");
      }
      piVar5 = (int *)FUN_0048c7f4(local_1c,(int)*(short *)(local_c + (uint)local_15 * 2 + 2));
      local_20 = (int *)FUN_004033b0(piVar5,(int)&PTR_TAppObjBase_vmt_000_00474388);
      bVar2 = FUN_004745ac((int)local_20);
      if (!bVar2 && local_d == '\0') {
        local_14 = 0;
        goto LAB_00475435;
      }
      local_1c = (int *)FUN_004745f0(local_20);
      local_15 = local_15 + 1;
      local_21 = local_21 + -1;
    } while (local_21 != '\0');
  }
  uVar4 = *local_c - 1;
  if (SBORROW4((uint)*local_c,1)) {
    uVar4 = thunk_FUN_00402890(uVar4);
  }
  if (9 < uVar4) {
    uVar4 = thunk_FUN_00402890(uVar4);
  }
  local_14 = FUN_0048c7f4(local_1c,(int)*(short *)(local_c + uVar4 * 2 + 2));
LAB_00475435:
  *in_FS_OFFSET = pcStack_24c;
  FUN_00403e30(&local_230);
  FUN_00403e54(&local_2c,2);
  return;
}



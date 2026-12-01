
/* ==== FUN_0048ab44 @ 0048ab44 ==== 
 * signature: undefined __register FUN_0048ab44(int * param_1, byte * param_2)
 * body: 0048ab44-0048ad09
 */

void FUN_0048ab44(int *param_1,byte *param_2)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_134;
  code *pcStack_130;
  code *pcStack_12c;
  undefined4 *local_128;
  byte local_124 [256];
  int local_24;
  char local_1d;
  int local_1c;
  int *local_18;
  byte local_11;
  undefined4 local_10;
  byte *local_c;
  int *local_8;
  
  pcStack_12c = (code *)&stack0xfffffffc;
  local_24 = 0;
  local_128 = (undefined4 *)0x0;
  pcStack_130 = thunk_FUN_004038d4;
  uStack_134 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_134;
  pcVar1 = (code *)&stack0xfffffffc;
  local_c = param_2;
  local_8 = param_1;
  if (*param_2 == 0) {
    FUN_00403168(*param_1,local_124);
    FUN_00402d08(local_124,&DAT_0048ad18);
    FUN_00402d08(local_124,&DAT_0048ad30);
    FUN_00404050(&local_24,local_124);
    FUN_00403e14(local_24);
    pcVar1 = pcStack_12c;
  }
  pcStack_12c = pcVar1;
  cVar2 = FUN_00475874((int)local_c,local_8[0xd]);
  if (cVar2 == '\0') {
    FUN_00403168(*local_8,local_124);
    FUN_00402d08(local_124,&DAT_0048ad18);
    FUN_00402d08(local_124,(byte *)"&: PropRef has incompatible base type: ");
    FUN_00404050(&local_24,local_124);
    FUN_00475914((int)local_c,(int *)&local_128);
    FUN_004040b4(&local_24,local_128);
    FUN_00403e14(local_24);
  }
  local_18 = local_8;
  if (1 < *local_c) {
    uVar3 = *local_c - 2;
    if (SBORROW4((uint)*local_c,2)) {
      uVar3 = thunk_FUN_00402890(uVar3);
    }
    if (9 < uVar3) {
      uVar3 = thunk_FUN_00402890(uVar3);
    }
    local_1d = (char)uVar3 + '\x01';
    local_11 = 0;
    do {
      piVar4 = (int *)FUN_0048aae4((int)local_18,(int)*(short *)(local_c + (uint)local_11 * 2 + 2));
      local_1c = FUN_004033b0(piVar4,(int)&PTR_TAppPropDesc_vmt_000_004742f0);
      piVar4 = (int *)FUN_00474c30();
      local_18 = (int *)FUN_00474da8(piVar4,*(int *)(local_1c + 0x30));
      local_11 = local_11 + 1;
      local_1d = local_1d + -1;
    } while (local_1d != '\0');
  }
  uVar3 = *local_c - 1;
  if (SBORROW4((uint)*local_c,1)) {
    uVar3 = thunk_FUN_00402890(uVar3);
  }
  if (9 < uVar3) {
    uVar3 = thunk_FUN_00402890(uVar3);
  }
  iVar5 = FUN_0048e800((int *)local_18[0xb],(int)*(short *)(local_c + uVar3 * 2 + 2));
  local_10 = *(undefined4 *)(iVar5 + 0x40);
  *in_FS_OFFSET = uStack_134;
  pcStack_12c = FUN_0048ad11;
  pcStack_130 = (code *)0x48ad01;
  FUN_00403e30((int *)&local_128);
  pcStack_130 = (code *)0x48ad09;
  FUN_00403e30(&local_24);
  return;
}




/* ==== FUN_004b2a2c @ 004b2a2c ==== 
 * signature: undefined __register FUN_004b2a2c(int param_1)
 * body: 004b2a2c-004b2c18;004b2c20-004b2c23
 */

void FUN_004b2a2c(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint extraout_ECX;
  uint uVar4;
  uint extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_460;
  code *pcStack_45c;
  undefined1 *puStack_458;
  char local_451 [64];
  undefined1 local_411 [8];
  short local_409;
  char local_10 [4];
  undefined1 *local_c;
  int local_8;
  
  puStack_458 = &stack0xfffffffc;
  *(undefined1 *)(param_1 + 0x32) = 1;
  pcStack_45c = thunk_FUN_004038d4;
  uStack_460 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_460;
  local_8 = param_1;
  sVar1 = FUN_004b1ccc(param_1);
  if (sVar1 != 0) {
    uVar2 = FUN_004b1ccc(local_8);
    *(undefined2 *)(local_8 + 0x220) = uVar2;
    FUN_004039ac();
    return;
  }
  if (*(int *)(local_8 + 0x34) == 0) {
    FUN_004b1a44(local_8,0xdead);
  }
  else if (*(char *)(local_8 + 0x235) != '\0') {
    FUN_004b1b7c(local_8);
  }
  if (*(char *)(local_8 + 0x38) == '\0') {
    FUN_00409b6c(local_10,"tcp");
  }
  else {
    FUN_00409b6c(local_10,"udp");
  }
  FUN_00402ea0((undefined4 *)local_451,0x40,0);
  FUN_00409bf4(local_451,*(undefined **)(local_8 + 0x34));
  uVar3 = FUN_004b1150();
  *(undefined4 *)(local_8 + 0x210) = uVar3;
  if (*(int *)(local_8 + 0x210) == 0) {
    *(undefined2 *)(local_8 + 0x220) = *(undefined2 *)(local_8 + 0x30);
  }
  else {
    FUN_004b19c0(local_8);
    uVar4 = extraout_ECX;
    uVar3 = extraout_EDX;
    do {
      FUN_0044da4c(*(int *)PTR_DAT_0050a880,uVar3,uVar4);
      if ((*(char *)(local_8 + 0x237) != '\0') || (*(char *)(local_8 + 0x235) != '\0')) break;
      uVar4 = extraout_ECX_00;
      uVar3 = extraout_EDX_00;
    } while (*(char *)(local_8 + 0x234) == '\0');
    FUN_004b19ec(local_8);
    *(undefined4 *)(local_8 + 0x210) = 0;
    if ((*(char *)(local_8 + 0x23c) == '\0') && (*(char *)(local_8 + 0x234) == '\0')) {
      if (*(char *)(local_8 + 0x235) == '\0') {
        local_c = local_411;
        if (0xffff < (uint)(int)local_409) {
          thunk_FUN_00402890((int)local_409);
        }
        uVar3 = FUN_004b0e88();
        *(short *)(local_8 + 0x220) = (short)uVar3;
      }
      else {
        FUN_004b1b7c(local_8);
      }
    }
    else {
      *(undefined2 *)(local_8 + 0x220) = *(undefined2 *)(local_8 + 0x30);
    }
  }
  *in_FS_OFFSET = uStack_460;
  *(undefined1 *)(local_8 + 0x32) = 0;
  return;
}



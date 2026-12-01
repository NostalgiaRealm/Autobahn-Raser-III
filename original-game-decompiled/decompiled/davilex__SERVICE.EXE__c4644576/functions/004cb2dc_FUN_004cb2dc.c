
/* ==== FUN_004cb2dc @ 004cb2dc ==== 
 * signature: undefined __register FUN_004cb2dc(int param_1)
 * body: 004cb2dc-004cb4c8;004cb4d0-004cb4d3
 */

void FUN_004cb2dc(int param_1)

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
  pcStack_45c = thunk_FUN_0040391c;
  uStack_460 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_460;
  local_8 = param_1;
  sVar1 = FUN_004ca56c(param_1);
  if (sVar1 != 0) {
    uVar2 = FUN_004ca56c(local_8);
    *(undefined2 *)(local_8 + 0x224) = uVar2;
    FUN_004039f4();
    return;
  }
  if (*(int *)(local_8 + 0x34) == 0) {
    FUN_004ca2e4(local_8,0xdead);
  }
  else if (*(char *)(local_8 + 0x239) != '\0') {
    FUN_004ca41c(local_8);
  }
  if (*(char *)(local_8 + 0x38) == '\0') {
    FUN_0040a050(local_10,"tcp");
  }
  else {
    FUN_0040a050(local_10,"udp");
  }
  FUN_00402e40((undefined4 *)local_451,0x40,0);
  FUN_0040a0d8(local_451,*(undefined **)(local_8 + 0x34));
  uVar3 = FUN_004c99f0();
  *(undefined4 *)(local_8 + 0x214) = uVar3;
  if (*(int *)(local_8 + 0x214) == 0) {
    *(undefined2 *)(local_8 + 0x224) = *(undefined2 *)(local_8 + 0x30);
  }
  else {
    FUN_004ca260(local_8);
    uVar4 = extraout_ECX;
    uVar3 = extraout_EDX;
    do {
      FUN_004506e0(*(int *)PTR_DAT_00524514,uVar3,uVar4);
      if ((*(char *)(local_8 + 0x23b) != '\0') || (*(char *)(local_8 + 0x239) != '\0')) break;
      uVar4 = extraout_ECX_00;
      uVar3 = extraout_EDX_00;
    } while (*(char *)(local_8 + 0x238) == '\0');
    FUN_004ca28c(local_8);
    *(undefined4 *)(local_8 + 0x214) = 0;
    if ((*(char *)(local_8 + 0x240) == '\0') && (*(char *)(local_8 + 0x238) == '\0')) {
      if (*(char *)(local_8 + 0x239) == '\0') {
        local_c = local_411;
        if (0xffff < (uint)(int)local_409) {
          thunk_FUN_00402868((int)local_409);
        }
        uVar3 = FUN_004c9728();
        *(short *)(local_8 + 0x224) = (short)uVar3;
      }
      else {
        FUN_004ca41c(local_8);
      }
    }
    else {
      *(undefined2 *)(local_8 + 0x224) = *(undefined2 *)(local_8 + 0x30);
    }
  }
  *in_FS_OFFSET = uStack_460;
  *(undefined1 *)(local_8 + 0x32) = 0;
  return;
}




/* ==== FUN_004b2c84 @ 004b2c84 ==== 
 * signature: undefined __register FUN_004b2c84(int * param_1)
 * body: 004b2c84-004b2e0b
 */

/* WARNING: Removing unreachable block (ram,0x004b2d16) */
/* WARNING: Removing unreachable block (ram,0x004b2d1b) */
/* WARNING: Removing unreachable block (ram,0x004b2d32) */
/* WARNING: Removing unreachable block (ram,0x004b2d37) */

void FUN_004b2c84(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  uint extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar4;
  undefined4 extraout_EDX_03;
  
  if (*(char *)((int)param_1 + 0x235) != '\0') {
    FUN_004b1b7c((int)param_1);
  }
  FUN_004b0e88();
  uVar1 = FUN_004b124c();
  if ((int)uVar1 < 0) {
    uVar1 = thunk_FUN_00402890(uVar1);
  }
  param_1[0x84] = uVar1;
  FUN_004b19c0((int)param_1);
  iVar2 = FUN_004b0e4c();
  uVar1 = extraout_ECX;
  uVar4 = extraout_EDX;
  if ((iVar2 == -1) &&
     (uVar3 = FUN_004b10a0(), uVar1 = extraout_ECX_00, uVar4 = extraout_EDX_00, uVar3 != 0x2733)) {
    if (0xffff < uVar3) {
      thunk_FUN_00402890(uVar3);
      uVar3 = extraout_EDX_01;
    }
    FUN_004b1a44((int)param_1,(ushort)uVar3);
    uVar1 = extraout_ECX_01;
    uVar4 = extraout_EDX_02;
  }
  *(undefined1 *)((int)param_1 + 0x32) = 1;
  do {
    FUN_0044da4c(*(int *)PTR_DAT_0050a880,uVar4,uVar1);
    if (((char)param_1[0x8e] != '\0') || (*(char *)((int)param_1 + 0x235) != '\0')) break;
    uVar1 = extraout_ECX_02;
    uVar4 = extraout_EDX_03;
  } while ((char)param_1[0x8d] == '\0');
  *(undefined1 *)((int)param_1 + 0x32) = 0;
  FUN_004b19ec((int)param_1);
  if (*(char *)((int)param_1 + 0x235) == '\0') {
    if ((char)param_1[0x8d] != '\0') {
      FUN_004b1b00(param_1);
    }
  }
  else {
    FUN_004b1b7c((int)param_1);
  }
  return;
}



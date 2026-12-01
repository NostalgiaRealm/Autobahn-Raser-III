
/* ==== FUN_004cb534 @ 004cb534 ==== 
 * signature: undefined __register FUN_004cb534(int * param_1)
 * body: 004cb534-004cb6bb
 */

/* WARNING: Removing unreachable block (ram,0x004cb5c6) */
/* WARNING: Removing unreachable block (ram,0x004cb5cb) */
/* WARNING: Removing unreachable block (ram,0x004cb5e2) */
/* WARNING: Removing unreachable block (ram,0x004cb5e7) */

void FUN_004cb534(int *param_1)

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
  
  if (*(char *)((int)param_1 + 0x239) != '\0') {
    FUN_004ca41c((int)param_1);
  }
  FUN_004c9728();
  uVar1 = FUN_004c9aec();
  if ((int)uVar1 < 0) {
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  param_1[0x85] = uVar1;
  FUN_004ca260((int)param_1);
  iVar2 = FUN_004c96ec();
  uVar1 = extraout_ECX;
  uVar4 = extraout_EDX;
  if ((iVar2 == -1) &&
     (uVar3 = FUN_004c9940(), uVar1 = extraout_ECX_00, uVar4 = extraout_EDX_00, uVar3 != 0x2733)) {
    if (0xffff < uVar3) {
      thunk_FUN_00402868(uVar3);
      uVar3 = extraout_EDX_01;
    }
    FUN_004ca2e4((int)param_1,(ushort)uVar3);
    uVar1 = extraout_ECX_01;
    uVar4 = extraout_EDX_02;
  }
  *(undefined1 *)((int)param_1 + 0x32) = 1;
  do {
    FUN_004506e0(*(int *)PTR_DAT_00524514,uVar4,uVar1);
    if (((char)param_1[0x8f] != '\0') || (*(char *)((int)param_1 + 0x239) != '\0')) break;
    uVar1 = extraout_ECX_02;
    uVar4 = extraout_EDX_03;
  } while ((char)param_1[0x8e] == '\0');
  *(undefined1 *)((int)param_1 + 0x32) = 0;
  FUN_004ca28c((int)param_1);
  if (*(char *)((int)param_1 + 0x239) == '\0') {
    if ((char)param_1[0x8e] != '\0') {
      FUN_004ca3a0(param_1);
    }
  }
  else {
    FUN_004ca41c((int)param_1);
  }
  return;
}



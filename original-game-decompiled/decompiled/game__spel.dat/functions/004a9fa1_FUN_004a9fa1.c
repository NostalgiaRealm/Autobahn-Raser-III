
/* ==== FUN_004a9fa1 @ 004a9fa1 ==== 
 * signature: undefined __fastcall FUN_004a9fa1(int * param_1)
 * body: 004a9fa1-004a9faf
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004a9fa1(int *param_1)

{
  BOOL BVar1;
  int iVar2;
  int iVar3;
  LARGE_INTEGER LStack_8;
  
  BVar1 = QueryPerformanceFrequency(&LStack_8);
  *param_1 = BVar1;
  if (BVar1 == 0) {
    param_1[1] = 0x447a0000;
  }
  else {
    param_1[1] = (int)(float)(longlong)LStack_8;
  }
  if (DAT_0076d624 != 0) {
    if (DAT_0076d624 == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      FUN_00599079(DAT_0076d618);
    }
    if (DAT_0076d624 != 0) {
      FUN_00599079(DAT_0076d628);
      DAT_0076d624 = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  DAT_0076d618 = operator_new(0x10);
  DAT_0076d61c = 4;
  _DAT_0076d620 = 0;
  DAT_0076d628 = operator_new(4);
  FUN_004d9360((byte *)s_T_ARRAY___alloc___16_16s___16_16_00604acc);
  DAT_0076d624 = 1;
  iVar3 = 0;
  do {
    iVar2 = iVar3 + 1;
    *(undefined1 *)((int)DAT_0076d628 + iVar3) = 1;
    iVar3 = iVar2;
  } while (iVar2 < 4);
  iVar3 = 0;
  do {
    iVar2 = iVar3 + 4;
    *(undefined4 *)(iVar3 + (int)DAT_0076d618) = 0x3dcccccd;
    iVar3 = iVar2;
  } while (iVar2 < 0x10);
  FUN_004aa0d0(param_1);
  return;
}



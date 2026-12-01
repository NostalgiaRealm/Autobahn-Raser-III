
/* ==== FUN_004a9e11 @ 004a9e11 ==== 
 * signature: undefined __stdcall FUN_004a9e11(void)
 * body: 004a9e11-004a9e1f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a9e11(void)

{
  int iVar1;
  int iVar2;
  
  DAT_0076d624 = 0;
  _strncpy(&DAT_0076d62c,s_g_elapsed_buffer_00604b48,0x19);
  _strncpy(&DAT_0076d645,s_float_00604b40,0x19);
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
  iVar1 = 0;
  do {
    iVar2 = iVar1 + 1;
    *(undefined1 *)((int)DAT_0076d628 + iVar1) = 0;
    iVar1 = iVar2;
  } while (iVar2 < 4);
  FUN_005a7b20(0x4a9f30);
  return;
}



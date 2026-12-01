
/* ==== FUN_004c24aa @ 004c24aa ==== 
 * signature: undefined __cdecl FUN_004c24aa(undefined4 param_1, uint param_2)
 * body: 004c24aa-004c253d;004c2541-004c25a4
 */

void __cdecl FUN_004c24aa(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00795f24 != 0) {
    if (DAT_00795f24 == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      FUN_00599079(DAT_00795f18);
    }
    if (DAT_00795f24 != 0) {
      FUN_00599079(DAT_00795f28);
      DAT_00795f24 = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  if ((int)param_2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY_construction__i_0060553c);
  }
  DAT_00795f18 = (LPVOID)param_1;
  DAT_00795f1c = param_2;
  DAT_00795f20 = 0;
  DAT_00795f28 = operator_new(param_2);
  FUN_004d9360((byte *)s_T_ARRAY___static_init___16_16s___00606e58);
  DAT_00795f24 = 2;
  iVar1 = 0;
  if (0 < (int)param_2) {
    do {
      iVar2 = iVar1 + 1;
      *(undefined1 *)((int)DAT_00795f28 + iVar1) = 1;
      iVar1 = iVar2;
    } while (iVar2 < (int)param_2);
  }
  return;
}



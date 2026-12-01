
/* ==== FUN_004c207c @ 004c207c ==== 
 * signature: undefined __cdecl FUN_004c207c(undefined4 param_1, uint param_2)
 * body: 004c207c-004c210d;004c2111-004c2174
 */

void __cdecl FUN_004c207c(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  if (DAT_00795edc != 0) {
    if (DAT_00795edc == 1) {
      FUN_004d9360((byte *)s_T_ARRAY___deleting___16_16s___16_00604b14);
      FUN_00599079(DAT_00795ed0);
    }
    if (DAT_00795edc != 0) {
      FUN_00599079(DAT_00795ee0);
      DAT_00795edc = 0;
    }
    FUN_004d9360((byte *)s___done_deleting_T_ARRAY_00604af8);
  }
  if ((int)param_2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY_construction__i_0060553c);
  }
  DAT_00795ed0 = (LPVOID)param_1;
  DAT_00795ed4 = param_2;
  DAT_00795ed8 = 0;
  DAT_00795ee0 = operator_new(param_2);
  FUN_004d9360((byte *)s_T_ARRAY___static_init___16_16s___00606e58);
  DAT_00795edc = 2;
  iVar1 = 0;
  if (0 < (int)param_2) {
    do {
      iVar2 = iVar1 + 1;
      *(undefined1 *)((int)DAT_00795ee0 + iVar1) = 1;
      iVar1 = iVar2;
    } while (iVar2 < (int)param_2);
  }
  return;
}




/* ==== FUN_0040497a @ 0040497a ==== 
 * signature: undefined4 __cdecl FUN_0040497a(float param_1)
 * body: 0040497a-004049a3;004049a7-00404a7a
 */

undefined4 __cdecl FUN_0040497a(float param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  fVar2 = param_1;
  if (((int)param_1 < 6) || (0x12 < (int)param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____FSM_object_index___d__d_005e52f4);
  }
  if (DAT_00756684 == 0) {
    param_1 = DAT_0062c8d4;
  }
  else {
    param_1 = DAT_0062c8d8;
  }
  iVar4 = (int)fVar2 * 0x294;
  fVar5 = FUN_004aa1d0(0x76d660);
  fVar1 = *(float *)(&DAT_00629800 + iVar4);
  *(float *)(&DAT_00629800 + iVar4) = (float)(fVar5 + (float10)fVar1);
  if ((float10)param_1 < fVar5 + (float10)fVar1) {
    *(undefined4 *)(&DAT_00629800 + iVar4) = 0;
    FUN_00423a90((&DAT_00629798)[(int)fVar2 * 0xa5],0);
    FUN_0043a980(*(int *)(&DAT_006297e4 + iVar4));
    return 1;
  }
  iVar3 = FUN_004aaeb0(*(int *)((&DAT_00629798)[(int)fVar2 * 0xa5] * 0xf0 + 0x34 + DAT_00770c00),
                       *(int *)(*(int *)(&DAT_006297e4 + iVar4) * 0xf0 + 0x34 + DAT_00770c00));
  if (DAT_0062c8dc < iVar3) {
    FUN_0043a980(*(int *)(&DAT_006297e4 + iVar4));
    return 1;
  }
  return 0;
}



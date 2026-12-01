
/* ==== FUN_0057f380 @ 0057f380 ==== 
 * signature: undefined __cdecl FUN_0057f380(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0057f380-0057f54c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_0057f380(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int local_4;
  
  local_4 = 0;
  if ((DAT_007a7214 == 0) || (iVar2 = FUN_0057fcb0(0), iVar2 == 0)) {
    if (1 < DAT_007a6c18) {
      FUN_005a8032(DAT_007a739c,(byte *)s_qh_premerge__premerge_centrum__2_00620040);
    }
    if ((3 < DAT_007a6c18) && (DAT_007a73e4 < 0x32)) {
      FUN_00560da0();
    }
    _DAT_007a7234 = param_3;
    _DAT_007a7230 = param_2;
    _DAT_007a7238 = param_4;
    _DAT_007a723c = param_5;
    DAT_007a7494 = FUN_0055aaa0(DAT_007a73ac);
    DAT_007a7490 = FUN_0055aaa0(DAT_007a73ac);
    if (DAT_007a6dec < 3) {
      FUN_00581f00(DAT_007a73bc,&local_4);
    }
    else {
      FUN_005814a0((int)DAT_007a73bc);
      FUN_00581f00(DAT_007a73bc,&local_4);
      FUN_00580b80(&local_4);
      for (piVar1 = DAT_007a73bc; (piVar1 != (int *)0x0 && (piVar1[0xc] != 0));
          piVar1 = (int *)piVar1[0xc]) {
        if ((piVar1[0x14] & 0x201000U) == 0) {
          FUN_00580160((int)piVar1,0);
        }
      }
      iVar2 = FUN_005817c0();
      if (iVar2 != 0) {
        local_4 = 1;
      }
    }
    FUN_00580950((int)DAT_007a73bc,&local_4);
    if ((DAT_007a6c40 == 0) || (DAT_007a7b00 != 0)) {
      DAT_007a7a30 = DAT_007a7a30 + 1;
      DAT_007a7460 = 0;
      FUN_00581080((int)DAT_007a73bc);
      FUN_0057f760(local_4,0);
    }
    FUN_0055aaf0(&DAT_007a7490);
    FUN_0055aaf0(&DAT_007a7494);
  }
  return;
}



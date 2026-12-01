
/* ==== FUN_0057f550 @ 0057f550 ==== 
 * signature: undefined __cdecl FUN_0057f550(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6)
 * body: 0057f550-0057f75f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl
FUN_0057f550(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_4;
  
  local_4 = 0;
  if ((DAT_007a6d6c != 0) || (DAT_007a6c18 != 0)) {
    FUN_0056e470((double *)0x0,0);
    FUN_0056f930(DAT_007a739c);
    if (DAT_007a6d30 != 0) {
      FUN_0056d450(DAT_007a739c);
    }
    FUN_005a8032(DAT_007a739c,(byte *)s__s_with__C__2g__and__A__2g__006200bc);
  }
  if (1 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_postmerge__postmerge__test_vn_0062008c);
  }
  _DAT_007a7234 = param_3;
  _DAT_007a7230 = param_2;
  _DAT_007a7238 = param_4;
  _DAT_007a723c = param_5;
  DAT_007a7460 = 1;
  DAT_007a7494 = FUN_0055aaa0(DAT_007a73ac);
  DAT_007a7490 = FUN_0055aaa0(DAT_007a73ac);
  if (DAT_007a73c0 != DAT_007a73b0) {
    DAT_007a7440 = 1;
    DAT_007a73bc = DAT_007a73b0;
    DAT_007a73c0 = DAT_007a73b0;
    for (iVar2 = DAT_007a73b0;
        (DAT_007a73e0 = DAT_007a73d8, piVar3 = DAT_007a73d8, iVar2 != 0 &&
        (*(int *)(iVar2 + 0x30) != 0)); iVar2 = *(int *)(iVar2 + 0x30)) {
      uVar1 = *(uint *)(iVar2 + 0x50);
      *(uint *)(iVar2 + 0x50) = uVar1 | 0x200;
      if ((uVar1 & 0x1000) == 0) {
        *(uint *)(iVar2 + 0x50) = uVar1 | 0x10000200;
      }
      DAT_007a7a28 = DAT_007a7a28 + 1;
    }
    for (; (piVar3 != (int *)0x0 && (*piVar3 != 0)); piVar3 = (int *)*piVar3) {
      piVar3[5] = piVar3[5] | 0x10000000;
    }
    piVar3 = DAT_007a73d8;
    if (DAT_007a7210 != 0) {
      for (; (piVar3 != (int *)0x0 && (*piVar3 != 0)); piVar3 = (int *)*piVar3) {
        piVar3[5] = piVar3[5] | 0x4000000;
      }
      if ((DAT_007a6c40 != 0) && (DAT_007a6dec < 6)) {
        FUN_005839b0();
      }
    }
    if ((DAT_007a6c88 == 0) && (DAT_007a6c40 == 0)) {
      FUN_00580950(DAT_007a73bc,&local_4);
    }
  }
  FUN_00581080(DAT_007a73bc);
  FUN_0057f760(0,param_6);
  FUN_0055aaf0(&DAT_007a7490);
  FUN_0055aaf0(&DAT_007a7494);
  return;
}



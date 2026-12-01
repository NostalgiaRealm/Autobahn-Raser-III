
/* ==== FUN_0057f760 @ 0057f760 ==== 
 * signature: undefined __cdecl FUN_0057f760(int param_1, int param_2)
 * body: 0057f760-0057f9fd
 */

void __cdecl FUN_0057f760(int param_1,int param_2)

{
  undefined4 *puVar1;
  double *pdVar2;
  double *pdVar3;
  bool bVar4;
  int *piVar5;
  double dVar6;
  double dVar7;
  bool bVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int local_10;
  
  local_10 = 0;
  if (1 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_all_merges__starting_to_merge_00620144);
  }
LAB_0057f7a8:
  do {
    bVar8 = false;
    iVar9 = FUN_0055aa40(DAT_007a7490);
    while (iVar9 != 0) {
      puVar10 = (undefined4 *)FUN_0055a170(DAT_007a7490);
      while (puVar10 != (undefined4 *)0x0) {
        pdVar2 = (double *)puVar10[2];
        pdVar3 = (double *)puVar10[3];
        iVar9 = puVar10[4];
        if (puVar10 != (undefined4 *)0x0) {
          DAT_007a754c = DAT_007a754c + 1;
          puVar1 = (undefined4 *)(DAT_007a7518 + *(int *)(DAT_007a7520 + 0x60) * 4);
          *puVar10 = *puVar1;
          *puVar1 = puVar10;
        }
        dVar6 = pdVar2[10];
        if (((((ulonglong)dVar6 & 0x400) == 0) &&
            (dVar7 = pdVar3[10], ((ulonglong)dVar7 & 0x400) == 0)) &&
           ((((((ulonglong)dVar6 & 0x200) == 0 || (((ulonglong)dVar6 & 0x4000000) != 0)) &&
             ((((ulonglong)dVar7 & 0x200) == 0 || (((ulonglong)dVar7 & 0x4000000) != 0)))) ||
            ((DAT_007a6c44 == 0 || (2 < iVar9)))))) {
          FUN_00581a80(pdVar2,pdVar3,iVar9);
          FUN_005817c0();
          local_10 = local_10 + 1;
          bVar8 = true;
        }
        puVar10 = (undefined4 *)FUN_0055a170(DAT_007a7490);
      }
      if (((DAT_007a7460 != 0) && (DAT_007a6dec < 6)) && (2 < local_10)) {
        local_10 = 0;
        FUN_005839b0();
      }
      FUN_00580e60(DAT_007a73bc);
      iVar9 = FUN_0055aa40(DAT_007a7490);
    }
    if (DAT_007a7210 != 0) {
      bVar4 = false;
      if ((3 < DAT_007a6dec) && (piVar5 = DAT_007a73d8, DAT_007a7460 != 0)) {
        for (; (piVar5 != (int *)0x0 && (*piVar5 != 0)); piVar5 = (int *)*piVar5) {
          piVar5[5] = piVar5[5] | 0x4000000;
        }
        bVar4 = true;
      }
      if ((((bVar8) || (param_1 != 0)) && ((DAT_007a6c40 == 0 || (DAT_007a7460 != 0)))) &&
         (DAT_007a6dec < 6)) {
        param_1 = 0;
      }
      else if (!bVar4) goto LAB_0057f963;
      bVar8 = FUN_005839b0();
      if (CONCAT31(extraout_var,bVar8) != 0) {
        FUN_00580e60(DAT_007a73bc);
        goto LAB_0057f7a8;
      }
    }
LAB_0057f963:
    if ((param_2 == 0) || (bVar8 = FUN_005845d0(), CONCAT31(extraout_var_00,bVar8) == 0)) {
      if ((DAT_007a6bdc != 0) && (DAT_007a6c40 == 0)) {
        DAT_007a74e8 = DAT_007a6d48;
        DAT_007a6d48 = 0;
        FUN_0055d3c0(DAT_007a73bc,0);
        DAT_007a6d48 = DAT_007a74e8;
      }
      if (0 < DAT_007a6c18) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qh_all_merges__merged__d_coplana_006200e4);
      }
      if ((3 < DAT_007a6c18) && (DAT_007a73e4 < 0x32)) {
        FUN_00560da0();
      }
      return;
    }
  } while( true );
}



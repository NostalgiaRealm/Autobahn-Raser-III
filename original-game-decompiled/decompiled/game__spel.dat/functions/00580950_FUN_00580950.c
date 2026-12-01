
/* ==== FUN_00580950 @ 00580950 ==== 
 * signature: undefined __cdecl FUN_00580950(int param_1, undefined4 * param_2)
 * body: 00580950-00580b74
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00580950(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  double dVar4;
  int *piVar5;
  int *piVar6;
  double *unaff_EDI;
  int iVar7;
  int *local_28;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  double local_18;
  double local_10;
  
  iVar7 = 0;
  local_24 = 0;
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_flippedmerges__begin_00620748);
  }
  for (; (param_1 != 0 && (*(int *)(param_1 + 0x30) != 0)); param_1 = *(int *)(param_1 + 0x30)) {
    if (((*(uint *)(param_1 + 0x50) & 0x8000) != 0) && ((*(uint *)(param_1 + 0x50) & 0x400) == 0)) {
      FUN_0057fa00(param_1,param_1,4,(undefined4 *)0x0);
    }
  }
  local_28 = FUN_0055abc0();
  DAT_007a7490 = FUN_0055aaa0(DAT_007a73ac);
  FUN_0055ac30(local_28);
  if (local_28 != (int *)0x0) {
    piVar6 = local_28 + 1;
    iVar1 = local_28[1];
    piVar5 = local_28;
    while (iVar1 != 0) {
      piVar6 = piVar6 + 1;
      piVar2 = *(int **)(iVar1 + 8);
      if ((*(int *)(iVar1 + 0x10) == 4) && ((piVar2[0x14] & 0x400U) == 0)) {
        if (DAT_007a6db8 + -1 == DAT_007a7b00) {
          DAT_007a6c18 = DAT_007a6da0;
          DAT_007a7538 = DAT_007a6da0;
        }
        piVar5 = (int *)FUN_00580790(piVar2,(double *)&local_20,&local_10,&local_18,unaff_EDI);
        if (DAT_007a6c18 != 0) {
          FUN_005a8032(DAT_007a739c,(byte *)s_qh_flippedmerges__merge_flipped_f_00620704);
        }
        FUN_005828a0(piVar2,piVar5,&local_10,&local_18,(int *)0x0);
        local_24 = local_24 + 1;
        if (DAT_007a6d30 != 0) {
          dVar4 = (double)CONCAT44(uStack_1c,local_20);
          _DAT_007a77f0 = _DAT_007a77f0 + dVar4;
          _DAT_007a77e0 = _DAT_007a77e0 + 1;
          if (_DAT_007a77e8 < dVar4) {
            _DAT_007a77e8 = dVar4;
          }
        }
        FUN_005817c0();
        piVar5 = local_28;
      }
      iVar7 = local_24;
      iVar1 = *piVar6;
    }
    if (piVar5 != (int *)0x0) {
      piVar6 = piVar5 + 1;
      puVar3 = (undefined4 *)piVar5[1];
      while (puVar3 != (undefined4 *)0x0) {
        piVar6 = piVar6 + 1;
        if (((*(uint *)(puVar3[2] + 0x50) & 0x400) == 0) &&
           ((*(uint *)(puVar3[3] + 0x50) & 0x400) == 0)) {
          FUN_00559eb0(&DAT_007a7490,(int)puVar3);
        }
        else {
          FUN_00564e70(puVar3,0x18);
        }
        puVar3 = (undefined4 *)*piVar6;
      }
    }
  }
  FUN_0055aaf0((int *)&local_28);
  if (iVar7 != 0) {
    *param_2 = 1;
  }
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_flippedmerges__merged__d_flip_006206c0);
  }
  return;
}



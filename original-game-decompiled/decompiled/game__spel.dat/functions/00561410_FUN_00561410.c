
/* ==== FUN_00561410 @ 00561410 ==== 
 * signature: undefined __cdecl FUN_00561410(int param_1)
 * body: 00561410-005616dc
 */

void __cdecl FUN_00561410(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_freebuild__free_memory_from_q_00616380);
  }
  if (DAT_007a74a0 != (int *)0x0) {
    FUN_0055ac80(DAT_007a74a0,0);
  }
  if (param_1 == 0) {
    piVar4 = DAT_007a73d8;
    if (DAT_007a7210 != 0) {
      for (; (piVar4 != (int *)0x0 && (*piVar4 != 0)); piVar4 = (int *)*piVar4) {
        FUN_0055a5a0(piVar4 + 3);
      }
    }
  }
  else {
    FUN_0055e740(0);
    while (DAT_007a73d8 != (int *)0x0) {
      if (*DAT_007a73d8 == 0) {
        FUN_00564e70(DAT_007a73d8,0x18);
        DAT_007a73d8 = (int *)0x0;
        DAT_007a73e0 = 0;
      }
      else {
        FUN_0055e9a0(DAT_007a73d8);
      }
    }
  }
  DAT_007a7210 = 0;
  DAT_007a7414 = 0;
  puVar5 = DAT_007a73b0;
  if (param_1 == 0) {
    for (; (puVar5 != (undefined4 *)0x0 && (puVar5[0xc] != 0)); puVar5 = (undefined4 *)puVar5[0xc])
    {
      FUN_0055a5a0(puVar5 + 0x10);
      FUN_0055a5a0(puVar5 + 0x11);
      if ((puVar5[0x14] & 0x1000) == 0) {
        FUN_0055a5a0(puVar5 + 0xf);
        FUN_0055a5a0(puVar5 + 0xe);
        FUN_0055a5a0(puVar5 + 0xd);
      }
    }
  }
  else {
    for (; (puVar6 = DAT_007a73b0, puVar5 != (undefined4 *)0x0 && (puVar5[0xc] != 0));
        puVar5 = (undefined4 *)puVar5[0xc]) {
      iVar1 = puVar5[0xe];
      if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 4);
        piVar4 = (int *)(iVar1 + 8);
        while (iVar2 != 0) {
          *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) & 0xfeffffff;
          iVar2 = *piVar4;
          piVar4 = piVar4 + 1;
        }
      }
    }
    for (; (puVar5 = DAT_007a73b0, puVar6 != (undefined4 *)0x0 && (puVar6[0xc] != 0));
        puVar6 = (undefined4 *)puVar6[0xc]) {
      if (((puVar6[0x14] & 0x400) != 0) && (iVar1 = puVar6[0xe], iVar1 != 0)) {
        piVar4 = (int *)(iVar1 + 4);
        iVar1 = *(int *)(iVar1 + 4);
        while (iVar1 != 0) {
          piVar4 = piVar4 + 1;
          puVar5 = *(undefined4 **)(iVar1 + 4);
          if (puVar5 == puVar6) {
            puVar5 = *(undefined4 **)(iVar1 + 8);
          }
          if ((puVar5[0x14] & 0x400) == 0) {
            *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 0x1000000;
          }
          iVar1 = *piVar4;
        }
      }
    }
    while (DAT_007a73b0 = puVar5, puVar5 != (undefined4 *)0x0) {
      iVar1 = puVar5[0xe];
      if (iVar1 != 0) {
        puVar6 = (undefined4 *)(iVar1 + 4);
        puVar3 = *(undefined4 **)(iVar1 + 4);
        while (puVar3 != (undefined4 *)0x0) {
          puVar6 = puVar6 + 1;
          if ((puVar3[3] & 0x1000000) == 0) {
            puVar3[3] = puVar3[3] | 0x1000000;
          }
          else {
            FUN_0055a500(puVar3);
            FUN_00564e70(puVar3,0x10);
          }
          puVar3 = (undefined4 *)*puVar6;
        }
      }
      FUN_0055a500(puVar5 + 0x10);
      FUN_0055a500(puVar5 + 0x11);
      FUN_0055a500(puVar5 + 0xf);
      FUN_0055a500(puVar5 + 0xe);
      FUN_0055a500(puVar5 + 0xd);
      if (puVar5[0xc] == 0) {
        FUN_00564e70(puVar5,0x58);
        DAT_007a73b0 = (undefined4 *)0x0;
        DAT_007a73bc = 0;
        DAT_007a73c0 = 0;
        puVar5 = DAT_007a73b0;
      }
      else {
        FUN_0055b200(puVar5);
        puVar5 = DAT_007a73b0;
      }
    }
  }
  FUN_0055a500(&DAT_007a7498);
  FUN_00564e70(DAT_007a73a0,DAT_007a73a4);
  DAT_007a73a0 = (undefined4 *)0x0;
  if (DAT_007a7490 != 0) {
    puVar5 = (undefined4 *)(DAT_007a7490 + 4);
    puVar6 = *(undefined4 **)(DAT_007a7490 + 4);
    while (puVar6 != (undefined4 *)0x0) {
      puVar5 = puVar5 + 1;
      FUN_00564e70(puVar6,0x18);
      puVar6 = (undefined4 *)*puVar5;
    }
  }
  DAT_007a7490 = 0;
  DAT_007a7494 = 0;
  FUN_0055ab70();
  return;
}



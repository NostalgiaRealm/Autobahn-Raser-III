
/* ==== FUN_00581080 @ 00581080 ==== 
 * signature: undefined __cdecl FUN_00581080(int param_1)
 * body: 00581080-005811f8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00581080(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  
  DAT_007a7480 = DAT_007a7480 + 1;
  do {
    if ((param_1 == 0) || (*(int *)(param_1 + 0x30) == 0)) {
      puVar4 = (undefined4 *)FUN_0055aa40(DAT_007a7490);
      if (DAT_007a6bb4 == 0) {
        pcVar7 = FUN_00581060;
      }
      else {
        pcVar7 = FUN_00581030;
      }
      FUN_005a843b(DAT_007a7490 + 1,puVar4,4,pcVar7);
      if (DAT_007a7460 == 0) {
        DAT_007a78c8 = DAT_007a78c8 + (int)puVar4;
        if ((int)DAT_007a78d0 < (int)puVar4) {
          DAT_007a78d0 = puVar4;
        }
      }
      else {
        _DAT_007a78d8 = _DAT_007a78d8 + (int)puVar4;
      }
      if (1 < DAT_007a6c18) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qh_getmergeset_initial___d_merge_006208f0);
      }
      return;
    }
    *(int *)(param_1 + 0x48) = DAT_007a7480;
    iVar3 = *(int *)(param_1 + 0x3c);
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x4000000;
    if (iVar3 != 0) {
      iVar1 = *(int *)(iVar3 + 4);
      piVar2 = (int *)(iVar3 + 8);
      while (iVar1 != 0) {
        if (((*(int *)(iVar1 + 0x48) != DAT_007a7480) &&
            (iVar3 = FUN_005842a0(param_1,iVar1), iVar3 != 0)) &&
           (iVar3 = *(int *)(iVar1 + 0x38), iVar3 != 0)) {
          piVar5 = (int *)(iVar3 + 4);
          iVar3 = *(int *)(iVar3 + 4);
          while (iVar3 != 0) {
            piVar5 = piVar5 + 1;
            iVar6 = *(int *)(iVar3 + 4);
            if (iVar6 == iVar1) {
              iVar6 = *(int *)(iVar3 + 8);
            }
            if (param_1 == iVar6) {
              *(uint *)(iVar3 + 0xc) = *(uint *)(iVar3 + 0xc) | 0x4000000;
              break;
            }
            iVar3 = *piVar5;
          }
        }
        iVar1 = *piVar2;
        piVar2 = piVar2 + 1;
      }
    }
    iVar3 = *(int *)(param_1 + 0x38);
    if (iVar3 != 0) {
      iVar1 = *(int *)(iVar3 + 4);
      piVar2 = (int *)(iVar3 + 8);
      while (iVar1 != 0) {
        *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 0x2000000;
        iVar1 = *piVar2;
        piVar2 = piVar2 + 1;
      }
    }
    param_1 = *(int *)(param_1 + 0x30);
  } while( true );
}




/* ==== FUN_00580e60 @ 00580e60 ==== 
 * signature: undefined __cdecl FUN_00580e60(int param_1)
 * body: 00580e60-00581026
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00580e60(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  code *pcVar6;
  
  FUN_0055aa40(DAT_007a7490);
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_getmergeset__started__006208d4);
  }
  DAT_007a7480 = DAT_007a7480 + 1;
  do {
    if ((param_1 == 0) || (*(int *)(param_1 + 0x30) == 0)) {
      puVar4 = (undefined4 *)FUN_0055aa40(DAT_007a7490);
      if (DAT_007a6bb4 == 0) {
        pcVar6 = FUN_00581060;
      }
      else {
        pcVar6 = FUN_00581030;
      }
      FUN_005a843b(DAT_007a7490 + 1,puVar4,4,pcVar6);
      if (DAT_007a7460 == 0) {
        DAT_007a78f0 = DAT_007a78f0 + (int)puVar4;
        if ((int)DAT_007a78f8 < (int)puVar4) {
          DAT_007a78f8 = puVar4;
        }
      }
      else {
        _DAT_007a7900 = _DAT_007a7900 + (int)puVar4;
      }
      if (1 < DAT_007a6c18) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qh_getmergeset___d_merges_found_006208b0);
      }
      return;
    }
    if ((*(uint *)(param_1 + 0x50) & 0x4000000) == 0) {
      iVar1 = *(int *)(param_1 + 0x3c);
      *(int *)(param_1 + 0x48) = DAT_007a7480;
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x4000000;
      if (iVar1 != 0) {
        iVar3 = *(int *)(iVar1 + 4);
        piVar5 = (int *)(iVar1 + 8);
        while (iVar3 != 0) {
          *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) & 0xffffdfff;
          iVar3 = *piVar5;
          piVar5 = piVar5 + 1;
        }
      }
      iVar1 = *(int *)(param_1 + 0x38);
      if (iVar1 != 0) {
        piVar5 = (int *)(iVar1 + 4);
        iVar1 = *(int *)(iVar1 + 4);
        while (iVar1 != 0) {
          piVar5 = piVar5 + 1;
          uVar2 = *(uint *)(iVar1 + 0xc);
          if (((uVar2 & 0x2000000) == 0) || ((uVar2 & 0x4000000) != 0)) {
            iVar3 = *(int *)(iVar1 + 4);
            if (iVar3 == param_1) {
              iVar3 = *(int *)(iVar1 + 8);
            }
            if ((*(uint *)(iVar3 + 0x50) & 0x2000) == 0) {
              if (*(int *)(iVar3 + 0x48) != DAT_007a7480) {
                *(uint *)(iVar1 + 0xc) = uVar2 & 0xfbffffff | 0x2000000;
                *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) | 0x2000;
                iVar3 = FUN_005842a0(param_1,iVar3);
                if (iVar3 != 0) {
                  uVar2 = *(uint *)(iVar1 + 0xc) | 0x4000000;
                  goto LAB_00580f79;
                }
              }
            }
            else {
              uVar2 = uVar2 & 0xfbffffff | 0x2000000;
LAB_00580f79:
              *(uint *)(iVar1 + 0xc) = uVar2;
            }
          }
          iVar1 = *piVar5;
        }
      }
    }
    param_1 = *(int *)(param_1 + 0x30);
  } while( true );
}



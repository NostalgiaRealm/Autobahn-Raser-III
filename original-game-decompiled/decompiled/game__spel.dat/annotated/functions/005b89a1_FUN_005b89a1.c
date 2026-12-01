
/* ==== FUN_005b89a1 @ 005b89a1 ==== 
 * signature: undefined4 __cdecl FUN_005b89a1(int param_1)
 * body: 005b89a1-005b8acd
 */

undefined4 __cdecl FUN_005b89a1(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  
  iVar2 = param_1;
  if (param_1 == 2) {
    puVar3 = &DAT_007a8ddc;
    pcVar6 = DAT_007a8ddc;
  }
  else if (((param_1 == 4) || (param_1 == 8)) || (param_1 == 0xb)) {
    puVar3 = FUN_005b8ace(param_1);
    pcVar6 = (code *)puVar3[2];
    puVar3 = puVar3 + 2;
  }
  else if (param_1 == 0xf) {
    puVar3 = &DAT_007a8de8;
    pcVar6 = DAT_007a8de8;
  }
  else if (param_1 == 0x15) {
    puVar3 = &DAT_007a8de0;
    pcVar6 = DAT_007a8de0;
  }
  else {
    if (param_1 != 0x16) {
      return 0xffffffff;
    }
    puVar3 = &DAT_007a8de4;
    pcVar6 = DAT_007a8de4;
  }
  iVar1 = DAT_007a8b18;
  iVar4 = DAT_00623874;
  if (pcVar6 == (code *)0x1) {
    return 0;
  }
  if (pcVar6 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    __exit(3);
  }
  if (((param_1 == 8) || (param_1 == 0xb)) || (iVar5 = param_1, param_1 == 4)) {
    DAT_007a8b18 = 0;
    iVar5 = iVar1;
    if (param_1 == 8) {
      DAT_00623874 = 0x8c;
      param_1 = iVar4;
      goto LAB_005b8a65;
    }
LAB_005b8a91:
    *puVar3 = 0;
    if (iVar2 != 8) {
      (*pcVar6)(iVar2);
      if ((iVar2 != 0xb) && (iVar2 != 4)) {
        return 0;
      }
      goto LAB_005b8ab4;
    }
  }
  else {
LAB_005b8a65:
    if (iVar2 != 8) goto LAB_005b8a91;
    if (DAT_00623868 < DAT_0062386c + DAT_00623868) {
      iVar4 = (DAT_0062386c + DAT_00623868) - DAT_00623868;
      puVar3 = (undefined4 *)(DAT_00623868 * 0xc + 0x6237f8);
      do {
        *puVar3 = 0;
        puVar3 = puVar3 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  (*pcVar6)(8,DAT_00623874);
LAB_005b8ab4:
  if (iVar2 == 8) {
    DAT_00623874 = param_1;
  }
  DAT_007a8b18 = iVar5;
  return 0;
}



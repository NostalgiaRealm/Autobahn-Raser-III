
/* ==== FUN_00427a80 @ 00427a80 ==== 
 * signature: undefined __stdcall FUN_00427a80(void)
 * body: 00427a80-00427b03
 */

void FUN_00427a80(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  FUN_00413ae0();
  if (DAT_00756710 != 0) {
    iVar4 = 0;
    iVar1 = DAT_005ec010 + DAT_005ec014;
    iVar3 = DAT_005ec014;
    iVar5 = DAT_005ec010;
    if (0 < iVar1) {
      do {
        uVar2 = FUN_005a7c65();
        uVar2 = uVar2 & 0x80000003;
        if ((int)uVar2 < 0) {
          uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
        }
        switch(uVar2) {
        case 0:
        case 1:
          if (0 < iVar3) {
            iVar4 = iVar4 + 1;
            FUN_004276f0(uVar2,iVar3);
            iVar3 = iVar3 + -1;
          }
          break;
        case 2:
        case 3:
          if (0 < iVar5) {
            iVar4 = iVar4 + 1;
            FUN_004276f0(uVar2,iVar5);
            iVar5 = iVar5 + -1;
          }
        }
      } while (iVar4 < iVar1);
    }
    return;
  }
  FUN_004d9360((byte *)s_Traffic_is_disabled___not_initia_005ec018);
  return;
}



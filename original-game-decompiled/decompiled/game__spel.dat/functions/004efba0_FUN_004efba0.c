
/* ==== FUN_004efba0 @ 004efba0 ==== 
 * signature: undefined __cdecl FUN_004efba0(int param_1, int param_2, DWORD param_3, int param_4)
 * body: 004efba0-004efd0d
 */

void __cdecl FUN_004efba0(int param_1,int param_2,DWORD param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  
  iVar7 = param_2;
  iVar2 = FUN_004ed920(param_2);
  iVar1 = *(int *)(DAT_0079b7cc + param_1 * 0xc);
  iVar8 = *(int *)(iVar2 + 0x10) / 2;
  iVar9 = *(int *)(iVar2 + 0x14) / 2;
  if (param_4 == 2) {
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      iVar7 = FUN_004ed440(param_1,iVar1);
      bVar10 = 1;
      iVar3 = FUN_004ed810(param_2);
      iVar3 = iVar3 + iVar9;
      iVar4 = FUN_004ed7b0(param_2);
      iVar4 = iVar4 + iVar8;
      iVar5 = FUN_004ecf10();
      FUN_004e2300(iVar5,iVar7,iVar4,iVar3,bVar10);
      if (*(int *)(iVar2 + 0x20) != 0) {
        FUN_004ed340(param_2,*(int *)(iVar2 + 0x24),*(int *)(iVar2 + 0x28),*(int *)(iVar2 + 0x28),
                     *(int *)(iVar2 + 0x2c));
      }
      Sleep(param_3);
    }
  }
  else {
    param_2 = 0;
    if (0 < iVar1) {
      do {
        iVar3 = FUN_004ed440(param_1,param_2);
        bVar10 = 1;
        iVar4 = FUN_004ed810(iVar7);
        iVar4 = iVar4 + iVar9;
        iVar5 = FUN_004ed7b0(iVar7);
        iVar5 = iVar5 + iVar8;
        iVar6 = FUN_004ecf10();
        FUN_004e2300(iVar6,iVar3,iVar5,iVar4,bVar10);
        if (*(int *)(iVar2 + 0x20) != 0) {
          FUN_004ed340(iVar7,*(int *)(iVar2 + 0x24),*(int *)(iVar2 + 0x28),*(int *)(iVar2 + 0x28),
                       *(int *)(iVar2 + 0x2c));
        }
        Sleep(param_3);
        param_2 = param_2 + 1;
      } while (param_2 < iVar1);
      return;
    }
  }
  return;
}



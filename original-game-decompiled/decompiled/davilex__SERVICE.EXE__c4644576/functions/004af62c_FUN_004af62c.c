
/* ==== FUN_004af62c @ 004af62c ==== 
 * signature: undefined __register FUN_004af62c(int * param_1, ushort param_2, int * param_3)
 * body: 004af62c-004af6f6
 */

void FUN_004af62c(int *param_1,ushort param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int *extraout_EDX;
  int *piVar3;
  uint uVar4;
  uint extraout_EDX_00;
  int extraout_EDX_01;
  int *extraout_EDX_02;
  bool bVar5;
  int iVar6;
  LPSTR pCVar7;
  int cbMultiByte;
  LPCSTR pCVar8;
  LPBOOL pBVar9;
  
  bVar5 = true;
  FUN_004046ec(param_1,(int *)0x0);
  if (bVar5) {
    FUN_00403ed8(param_3);
  }
  else {
    pBVar9 = (LPBOOL)0x0;
    pCVar8 = (LPCSTR)0x0;
    cbMultiByte = 0;
    pCVar7 = (LPSTR)0x0;
    iVar6 = -1;
    iVar1 = 0;
    piVar3 = param_1;
    if (param_1[-1] == 0) {
      iVar1 = thunk_FUN_00402868(0);
      piVar3 = extraout_EDX;
    }
    uVar2 = WideCharToMultiByte((uint)param_2,0,(LPCWSTR)((int)piVar3 + (iVar1 + 1) * 2 + -2),iVar6,
                                pCVar7,cbMultiByte,pCVar8,pBVar9);
    uVar4 = uVar2 - 1;
    if (SBORROW4(uVar2,1)) {
      thunk_FUN_00402868(uVar2);
      uVar4 = extraout_EDX_00;
    }
    FUN_004044a8(param_3,uVar4);
    pBVar9 = (LPBOOL)0x0;
    pCVar8 = (LPCSTR)0x0;
    uVar4 = uVar2 - 1;
    if (SBORROW4(uVar2,1)) {
      uVar4 = thunk_FUN_00402868(uVar4);
    }
    uVar2 = FUN_00404344(param_3);
    iVar1 = 0;
    if (*(int *)(uVar2 - 4) == 0) {
      uVar2 = thunk_FUN_00402868(uVar2);
      iVar1 = extraout_EDX_01;
    }
    pCVar7 = (LPSTR)(uVar2 + iVar1);
    iVar6 = -1;
    iVar1 = 0;
    if (param_1[-1] == 0) {
      iVar1 = thunk_FUN_00402868(0);
      param_1 = extraout_EDX_02;
    }
    WideCharToMultiByte((uint)param_2,0,(LPCWSTR)((int)param_1 + (iVar1 + 1) * 2 + -2),iVar6,pCVar7,
                        uVar4,pCVar8,pBVar9);
  }
  return;
}



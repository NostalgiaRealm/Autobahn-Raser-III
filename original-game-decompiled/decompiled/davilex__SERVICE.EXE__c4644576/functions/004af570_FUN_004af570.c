
/* ==== FUN_004af570 @ 004af570 ==== 
 * signature: undefined __register FUN_004af570(int param_1, ushort param_2, int * param_3)
 * body: 004af570-004af629
 */

void FUN_004af570(int param_1,ushort param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint cchWideChar;
  int iVar3;
  int extraout_EDX;
  UINT UVar4;
  UINT extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int cbMultiByte;
  LPWSTR pWVar5;
  int cchWideChar_00;
  
  if (param_1 == 0) {
    FUN_0040454c(param_3);
  }
  else {
    cchWideChar_00 = 0;
    pWVar5 = (LPWSTR)0x0;
    cbMultiByte = -1;
    iVar1 = 0;
    iVar3 = param_1;
    if (*(int *)(param_1 + -4) == 0) {
      iVar1 = thunk_FUN_00402868(0);
      iVar3 = extraout_EDX;
    }
    uVar2 = MultiByteToWideChar((uint)param_2,0,(LPCSTR)(iVar3 + iVar1),cbMultiByte,pWVar5,
                                cchWideChar_00);
    UVar4 = uVar2 - 1;
    if (SBORROW4(uVar2,1)) {
      thunk_FUN_00402868(uVar2);
      UVar4 = extraout_EDX_00;
    }
    FUN_004047d4(param_3,UVar4);
    cchWideChar = uVar2 - 1;
    if (SBORROW4(uVar2,1)) {
      cchWideChar = thunk_FUN_00402868(cchWideChar);
    }
    iVar3 = *param_3;
    iVar1 = 0;
    if (*(int *)(iVar3 + -4) == 0) {
      iVar1 = thunk_FUN_00402868(0);
      iVar3 = extraout_EDX_01;
    }
    pWVar5 = (LPWSTR)(iVar3 + -2 + (iVar1 + 1) * 2);
    iVar1 = -1;
    iVar3 = 0;
    if (*(int *)(param_1 + -4) == 0) {
      iVar3 = thunk_FUN_00402868(0);
      param_1 = extraout_EDX_02;
    }
    MultiByteToWideChar((uint)param_2,0,(LPCSTR)(param_1 + iVar3),iVar1,pWVar5,cchWideChar);
  }
  return;
}



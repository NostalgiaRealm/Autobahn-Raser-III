
/* ==== FUN_0044bcfc @ 0044bcfc ==== 
 * signature: undefined __register FUN_0044bcfc(int param_1)
 * body: 0044bcfc-0044bd57
 */

void FUN_0044bcfc(int param_1)

{
  HCURSOR pHVar1;
  int iVar2;
  undefined4 *puVar3;
  HINSTANCE hInstance;
  
  pHVar1 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  *(HCURSOR *)(param_1 + 0x54) = pHVar1;
  iVar2 = -0x16;
  puVar3 = &DAT_00507a38;
  do {
    if (((iVar2 < -0x11) || (-0xc < iVar2)) && (iVar2 != -0x15)) {
      hInstance = (HINSTANCE)0x0;
    }
    else {
      hInstance = *(HINSTANCE *)PTR_DAT_0050a7f0;
    }
    pHVar1 = LoadCursorA(hInstance,(LPCSTR)*puVar3);
    FUN_0044bdb4(param_1,iVar2,pHVar1);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 != -1);
  return;
}



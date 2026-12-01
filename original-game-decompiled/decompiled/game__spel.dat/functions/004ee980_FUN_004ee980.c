
/* ==== FUN_004ee980 @ 004ee980 ==== 
 * signature: undefined __stdcall FUN_004ee980(void)
 * body: 004ee980-004ee9a3
 */

void FUN_004ee980(void)

{
  uint uVar1;
  int *piVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  uint uVar4;
  int *unaff_EBX;
  uint *unaff_ESI;
  HWND unaff_EDI;
  HWND pHVar5;
  HMENU in_stack_0000002c;
  
  if (((int)*unaff_ESI <= (int)unaff_EDI) || (100 < (int)*unaff_ESI)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____create_ownedit_box__nu_0060f1d4);
  }
  if (*(HWND *)(unaff_ESI[3] + 0x90) == unaff_EDI) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____create_ownedit_box__tr_0060f17c);
  }
  uVar4 = *(uint *)(unaff_ESI[3] + 0x84);
  unaff_ESI[0x11] = uVar4;
  uVar1 = *(uint *)(unaff_ESI[3] + 0x80);
  unaff_ESI[0x12] = uVar1;
  FUN_004ed490(in_stack_0000002c,*unaff_EBX,unaff_EBX[1],*unaff_ESI * uVar1,unaff_ESI[1] * uVar4);
  pHVar3 = unaff_EDI;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_0079b654,-6);
  pHVar3 = CreateWindowExA((DWORD)unaff_EDI,s_BUTTON_0060f174,(LPCSTR)unaff_EDI,0x5001000b,
                           *unaff_EBX,unaff_EBX[1],*unaff_ESI * unaff_ESI[0x12],
                           unaff_ESI[1] * unaff_ESI[0x11],DAT_0079b654,in_stack_0000002c,hInstance,
                           pHVar3);
  unaff_EBX[6] = (int)pHVar3;
  if (pHVar3 == unaff_EDI) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_Unable_to_create_a_window_for_ow_0060f144);
  }
  unaff_ESI[0xb] = (uint)unaff_EDI;
  unaff_ESI[0xc] = (uint)unaff_EDI;
  unaff_ESI[0xd] = (uint)unaff_EDI;
  unaff_ESI[0xe] = (uint)unaff_EDI;
  unaff_ESI[0xf] = 0xffffffff;
  unaff_ESI[0x10] = 0xffffffff;
  unaff_ESI[0x13] = (uint)unaff_EDI;
  FUN_004ee4f0((int)unaff_ESI,0xfe,1,2,0xfe,200,0xc9);
  pHVar3 = (HWND)unaff_ESI[2];
  if (pHVar3 == unaff_EDI) {
LAB_004eeae3:
    DAT_007a63b8 = SetWindowLongA((HWND)unaff_EBX[6],-4,0x4eeb10);
    FUN_004eccf0((int)in_stack_0000002c,unaff_EBX[4]);
    return;
  }
  uVar4 = 0xffffffff;
  pHVar5 = pHVar3;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    piVar2 = &pHVar5->unused;
    pHVar5 = (HWND)((int)&pHVar5->unused + 1);
  } while ((char)*piVar2 != '\0');
  if (~uVar4 - 1 <= *unaff_ESI) {
    uVar4 = 0xffffffff;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      piVar2 = &pHVar3->unused;
      pHVar3 = (HWND)((int)&pHVar3->unused + 1);
    } while ((char)*piVar2 != '\0');
    if (~uVar4 - 1 < 0x65) {
      _strncpy((char *)(unaff_ESI + 0x14),(char *)unaff_ESI[2],100);
      goto LAB_004eeae3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____create_ownedit_box__de_0060f0f0);
}



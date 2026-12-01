
/* ==== FUN_004ef520 @ 004ef520 ==== 
 * signature: undefined __cdecl FUN_004ef520(int * param_1, HMENU param_2)
 * body: 004ef520-004ef58c;004ef590-004ef5fb;004ef5ff-004ef62b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ef58d-004ef58f 004ef5fc-004ef5fe
 */

void __cdecl FUN_004ef520(int *param_1,HMENU param_2)

{
  int *piVar1;
  int iVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  iVar2 = FUN_004ed440(*piVar1,0);
  if (piVar1[1] == -1) {
    piVar1[1] = *(int *)(iVar2 * 0x20 + 8 + DAT_0079baf4);
  }
  if (piVar1[2] == -1) {
    piVar1[2] = *(int *)(iVar2 * 0x20 + 0xc + DAT_0079baf4);
  }
  if (*(int *)(DAT_0079b7cc + *piVar1 * 0xc) < 5) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____create_radiobutton__no_0060f5b0);
  }
  FUN_004ed490(param_2,*param_1,param_1[1],piVar1[1],piVar1[2]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_0079b654,-6);
  pHVar3 = CreateWindowExA(0,s_BUTTON_0060f174,(LPCSTR)piVar1[4],0x5001000b,*param_1,param_1[1],
                           piVar1[1],piVar1[2],DAT_0079b654,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar3;
  if (pHVar3 == (HWND)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_Unable_to_create_a_window_for_ra_0060f580);
  }
  DAT_007a6588 = SetWindowLongA((HWND)param_1[6],-4,0x4ef920);
  FUN_004eccf0((int)param_2,param_1[4]);
  piVar1[8] = param_1[4];
  return;
}




/* ==== FUN_004efaa0 @ 004efaa0 ==== 
 * signature: undefined __cdecl FUN_004efaa0(int * param_1, HMENU param_2)
 * body: 004efaa0-004efb54;004efb58-004efb94
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004efb55-004efb57
 */

void __cdecl FUN_004efaa0(int *param_1,HMENU param_2)

{
  int *piVar1;
  int iVar2;
  HINSTANCE hInstance;
  HWND pHVar3;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  iVar2 = FUN_004ed440(*piVar1,0);
  if (piVar1[4] == -1) {
    piVar1[4] = *(int *)(iVar2 * 0x20 + 8 + DAT_0079baf4);
  }
  if (piVar1[5] == -1) {
    piVar1[5] = *(int *)(iVar2 * 0x20 + 0xc + DAT_0079baf4);
  }
  FUN_004ed490(param_2,*param_1,param_1[1],piVar1[4],piVar1[5]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_0079b654,-6);
  pHVar3 = CreateWindowExA(0,s_BUTTON_0060f174,(LPCSTR)piVar1[8],0x5001000b,*param_1,param_1[1],
                           piVar1[4],piVar1[5],DAT_0079b654,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar3;
  if (pHVar3 == (HWND)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_Unable_to_create_a_window_for_an_0060f69c);
  }
  DAT_007a65c0 = SetWindowLongA((HWND)param_1[6],-4,0x4f0030);
  if (param_1[4] == 4) {
    param_1[4] = 1;
  }
  FUN_004eccf0((int)param_2,param_1[4]);
  param_1[5] = 0;
  return;
}



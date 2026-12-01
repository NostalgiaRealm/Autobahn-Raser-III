
/* ==== FUN_004f0260 @ 004f0260 ==== 
 * signature: undefined __cdecl FUN_004f0260(int * param_1, HMENU param_2)
 * body: 004f0260-004f02af;004f02b3-004f039b;004f039f-004f03c6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004f02b0-004f02b2 004f039c-004f039e
 */

void __cdecl FUN_004f0260(int *param_1,HMENU param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  HINSTANCE hInstance;
  HWND pHVar5;
  int iVar6;
  byte bVar7;
  LPVOID lpParam;
  
  piVar1 = (int *)param_1[3];
  iVar4 = *piVar1;
  iVar3 = piVar1[1];
  if (((piVar1[2] != -1) && (piVar1[3] != 0)) && ((iVar4 == -1 || (piVar1[1] == -1)))) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____create_areabutton__no_w_0060f79c);
  }
  if (piVar1[2] != -1) {
    iVar2 = FUN_004ed440(piVar1[2],0);
    if (*piVar1 == -1) {
      *piVar1 = *(int *)(iVar2 * 0x20 + 8 + DAT_0079baf4);
    }
    if (piVar1[1] == -1) {
      piVar1[1] = *(int *)(iVar2 * 0x20 + 0xc + DAT_0079baf4);
    }
    FUN_004ed490(param_2,*param_1,param_1[1],*piVar1,piVar1[1]);
    iVar3 = param_1[1] + iVar3 / 2;
    iVar6 = *param_1 + iVar4 / 2;
    bVar7 = 1;
    iVar4 = FUN_004ecf10();
    FUN_004e2300(iVar4,iVar2,iVar6,iVar3,bVar7);
  }
  FUN_004ed490(param_2,*param_1,param_1[1],*piVar1,piVar1[1]);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_0079b654,-6);
  pHVar5 = CreateWindowExA(0,s_STATIC_0060f794,(LPCSTR)0x0,0x50000000,*param_1,param_1[1],*piVar1,
                           piVar1[1],DAT_0079b654,param_2,hInstance,lpParam);
  param_1[6] = (int)pHVar5;
  if (pHVar5 == (HWND)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_Unable_to_create_a_window_for_ar_0060f764);
  }
  DAT_007a65c4 = SetWindowLongA((HWND)param_1[6],-4,0x4f0460);
  FUN_004eccf0((int)param_2,param_1[4]);
  return;
}



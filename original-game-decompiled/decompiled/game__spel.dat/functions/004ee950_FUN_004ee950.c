
/* ==== FUN_004ee950 @ 004ee950 ==== 
 * signature: undefined __cdecl FUN_004ee950(int * param_1, HMENU param_2)
 * body: 004ee950-004ee97f
 */

void __cdecl FUN_004ee950(int *param_1,HMENU param_2)

{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  HINSTANCE hInstance;
  HWND pHVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  LPVOID lpParam;
  
  puVar2 = (uint *)param_1[3];
  if (((int)puVar2[1] < 1) || (10 < (int)puVar2[1])) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____create_ownedit_box__nu_0060f234);
  }
  if (((int)*puVar2 < 1) || (100 < (int)*puVar2)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____create_ownedit_box__nu_0060f1d4);
  }
  if (*(int *)(puVar2[3] + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____create_ownedit_box__tr_0060f17c);
  }
  uVar5 = *(uint *)(puVar2[3] + 0x84);
  puVar2[0x11] = uVar5;
  uVar3 = *(uint *)(puVar2[3] + 0x80);
  puVar2[0x12] = uVar3;
  FUN_004ed490(param_2,*param_1,param_1[1],*puVar2 * uVar3,puVar2[1] * uVar5);
  lpParam = (LPVOID)0x0;
  hInstance = (HINSTANCE)GetWindowLongA(DAT_0079b654,-6);
  pHVar4 = CreateWindowExA(0,s_BUTTON_0060f174,(LPCSTR)0x0,0x5001000b,*param_1,param_1[1],
                           *puVar2 * puVar2[0x12],puVar2[1] * puVar2[0x11],DAT_0079b654,param_2,
                           hInstance,lpParam);
  param_1[6] = (int)pHVar4;
  if (pHVar4 == (HWND)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_Unable_to_create_a_window_for_ow_0060f144);
  }
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0xffffffff;
  puVar2[0x10] = 0xffffffff;
  puVar2[0x13] = 0;
  FUN_004ee4f0((int)puVar2,0xfe,1,2,0xfe,200,0xc9);
  pcVar7 = (char *)puVar2[2];
  if (pcVar7 == (char *)0x0) {
LAB_004eeae3:
    DAT_007a63b8 = SetWindowLongA((HWND)param_1[6],-4,0x4eeb10);
    FUN_004eccf0((int)param_2,param_1[4]);
    return;
  }
  uVar5 = 0xffffffff;
  pcVar6 = pcVar7;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  if (~uVar5 - 1 <= *puVar2) {
    uVar5 = 0xffffffff;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    if (~uVar5 - 1 < 0x65) {
      _strncpy((char *)(puVar2 + 0x14),(char *)puVar2[2],100);
      goto LAB_004eeae3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____create_ownedit_box__de_0060f0f0);
}



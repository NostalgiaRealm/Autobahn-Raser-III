
/* ==== FUN_004a6660 @ 004a6660 ==== 
 * signature: undefined __register FUN_004a6660(int * param_1, char param_2, char param_3)
 * body: 004a6660-004a6773
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_004a6660(int *param_1,char param_2,char param_3)

{
  bool bVar1;
  HWND pHVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  UINT UVar6;
  WPARAM WVar7;
  code *lParam;
  int *piVar8;
  WPARAM local_218;
  int local_214 [129];
  
  bVar1 = FUN_004389b0((int)param_1);
  if (bVar1) {
    local_218 = FUN_00413138(param_1[0x7c]);
    if (param_2 != '\0') {
      if (0x80 < (int)local_218) {
        local_218 = 0x80;
      }
      if (local_218 == 0) {
        local_214[1] = 0xffffffff;
        piVar8 = local_214 + 1;
        WVar7 = 1;
        UVar6 = 0x404;
        pHVar2 = (HWND)FUN_004386b4(param_1);
        SendMessageA(pHVar2,UVar6,WVar7,(LPARAM)piVar8);
        lParam = FUN_004a6774;
        WVar7 = 0;
        UVar6 = 0x401;
        pHVar2 = (HWND)FUN_004386b4(param_1);
        SendMessageA(pHVar2,UVar6,WVar7,(LPARAM)lParam);
      }
      else {
        local_214[0] = 0;
        if (-1 < (int)(local_218 - 2)) {
          iVar5 = local_218 - 1;
          iVar4 = 0;
          piVar8 = local_214;
          do {
            piVar8 = (int *)((int)piVar8 + 4);
            iVar3 = FUN_004a5e94(param_1[0x7c],iVar4);
            local_214[0] = local_214[0] + *(int *)(iVar3 + 0x10);
            *piVar8 = local_214[0];
            iVar4 = iVar4 + 1;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
        }
        local_214[local_218] = -1;
        piVar8 = local_214 + 1;
        UVar6 = 0x404;
        WVar7 = local_218;
        pHVar2 = (HWND)FUN_004386b4(param_1);
        SendMessageA(pHVar2,UVar6,WVar7,(LPARAM)piVar8);
      }
    }
    if (-1 < (int)(local_218 - 1)) {
      iVar5 = 0;
      do {
        FUN_004a64d8(param_1,iVar5,param_3);
        iVar5 = iVar5 + 1;
        local_218 = local_218 - 1;
      } while (local_218 != 0);
    }
  }
  return;
}



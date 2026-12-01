
/* ==== FUN_004a64d8 @ 004a64d8 ==== 
 * signature: undefined __register FUN_004a64d8(int * param_1, int param_2, char param_3)
 * body: 004a64d8-004a6637
 */

void FUN_004a64d8(int *param_1,int param_2,char param_3)

{
  bool bVar1;
  int iVar2;
  WPARAM wParam;
  HWND pHVar3;
  undefined4 uVar4;
  undefined *lParam;
  uint uVar5;
  uint uVar6;
  undefined4 *in_FS_OFFSET;
  UINT UVar7;
  RECT *pRVar8;
  BOOL bErase;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  RECT local_1c;
  undefined *local_c;
  char local_5;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_c = (undefined *)0x0;
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_5 = param_3;
  bVar1 = FUN_004389b0((int)param_1);
  if (bVar1) {
    iVar2 = FUN_004a5e94(param_1[0x7c],param_2);
    if (local_5 == '\0') {
      *(undefined1 *)(iVar2 + 0x19) = 1;
      pRVar8 = &local_1c;
      wParam = FUN_00412e00(iVar2);
      UVar7 = 0x40a;
      pHVar3 = (HWND)FUN_004386b4(param_1);
      SendMessageA(pHVar3,UVar7,wParam,(LPARAM)pRVar8);
      bErase = -1;
      pRVar8 = &local_1c;
      pHVar3 = (HWND)FUN_004386b4(param_1);
      InvalidateRect(pHVar3,pRVar8,bErase);
    }
    else if (*(char *)(iVar2 + 0x19) != '\0') {
      *(undefined1 *)(iVar2 + 0x19) = 0;
      uVar6 = 0;
      if (*(char *)(iVar2 + 0x15) == '\0') {
        uVar6 = 0x100;
      }
      else if (*(char *)(iVar2 + 0x15) == '\x02') {
        uVar6 = 0x200;
      }
      uVar4 = FUN_004a5d88(iVar2);
      if ((char)uVar4 != '\0') {
        uVar6 = uVar6 | 0x400;
      }
      if (*(char *)(iVar2 + 0x18) == '\x01') {
        uVar6 = uVar6 | 0x1000;
      }
      FUN_00403f70((int *)&local_c,*(int *)(iVar2 + 0xc));
      uVar4 = FUN_004a5da0(iVar2);
      if ((char)uVar4 == '\0') {
        if (*(char *)(iVar2 + 0x14) == '\x01') {
          FUN_00404404((undefined4 *)&DAT_004a665c,(int *)&local_c,1);
        }
        else if (*(char *)(iVar2 + 0x14) == '\x02') {
          FUN_00404404((undefined4 *)&DAT_004a6650,(int *)&local_c,1);
        }
      }
      else {
        uVar4 = FUN_004a5da0(iVar2);
        FUN_004a6178(param_1,(int *)&local_c,*(char *)(iVar2 + 0x14),(char)uVar4);
      }
      lParam = FUN_00404338(local_c);
      uVar5 = FUN_00412e00(iVar2);
      uVar6 = uVar6 | uVar5;
      UVar7 = 0x401;
      pHVar3 = (HWND)FUN_004386b4(param_1);
      SendMessageA(pHVar3,UVar7,uVar6,(LPARAM)lParam);
    }
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004a663f;
  pcStack_30 = (code *)0x4a6637;
  FUN_00403ed8((int *)&local_c);
  return;
}



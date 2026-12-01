
/* ==== FUN_0049dd38 @ 0049dd38 ==== 
 * signature: undefined __register FUN_0049dd38(int * param_1, int param_2, char param_3)
 * body: 0049dd38-0049de97
 */

void FUN_0049dd38(int *param_1,int param_2,char param_3)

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
  pcStack_30 = thunk_FUN_004038d4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_5 = param_3;
  bVar1 = FUN_00437694((int)param_1);
  if (bVar1) {
    iVar2 = FUN_0049d6c8(param_1[0x7b],param_2);
    if (local_5 == '\0') {
      *(undefined1 *)(iVar2 + 0x19) = 1;
      pRVar8 = &local_1c;
      wParam = FUN_00412860(iVar2);
      UVar7 = 0x40a;
      pHVar3 = (HWND)FUN_0043726c(param_1);
      SendMessageA(pHVar3,UVar7,wParam,(LPARAM)pRVar8);
      bErase = -1;
      pRVar8 = &local_1c;
      pHVar3 = (HWND)FUN_0043726c(param_1);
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
      uVar4 = FUN_0049d5bc(iVar2);
      if ((char)uVar4 != '\0') {
        uVar6 = uVar6 | 0x400;
      }
      if (*(char *)(iVar2 + 0x18) == '\x01') {
        uVar6 = uVar6 | 0x1000;
      }
      FUN_00403ec8((int *)&local_c,*(int *)(iVar2 + 0xc));
      uVar4 = FUN_0049d5d4(iVar2);
      if ((char)uVar4 == '\0') {
        if (*(char *)(iVar2 + 0x14) == '\x01') {
          FUN_00404338((undefined4 *)&DAT_0049debc,(int *)&local_c,1);
        }
        else if (*(char *)(iVar2 + 0x14) == '\x02') {
          FUN_00404338((undefined4 *)&DAT_0049deb0,(int *)&local_c,1);
        }
      }
      else {
        uVar4 = FUN_0049d5d4(iVar2);
        FUN_0049d9a8(param_1,(int *)&local_c,*(char *)(iVar2 + 0x14),(char)uVar4);
      }
      lParam = FUN_00404270(local_c);
      uVar5 = FUN_00412860(iVar2);
      uVar6 = uVar6 | uVar5;
      UVar7 = 0x401;
      pHVar3 = (HWND)FUN_0043726c(param_1);
      SendMessageA(pHVar3,UVar7,uVar6,(LPARAM)lParam);
    }
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_0049de9f;
  pcStack_30 = (code *)0x49de97;
  FUN_00403e30((int *)&local_c);
  return;
}



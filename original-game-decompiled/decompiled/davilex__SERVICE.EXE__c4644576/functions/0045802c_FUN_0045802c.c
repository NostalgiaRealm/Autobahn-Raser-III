
/* ==== FUN_0045802c @ 0045802c ==== 
 * signature: undefined __register FUN_0045802c(int * param_1, byte * param_2)
 * body: 0045802c-004581f0
 */

void FUN_0045802c(int *param_1,byte *param_2)

{
  char cVar1;
  HWND pHVar2;
  BOOL BVar3;
  undefined *lParam;
  undefined4 *in_FS_OFFSET;
  UINT UVar4;
  UINT wMsgFilterMax;
  WPARAM wParam;
  UINT wRemoveMsg;
  undefined4 uStack_50;
  code *pcStack_4c;
  code *pcStack_48;
  byte local_3c;
  undefined1 local_3b;
  byte local_38 [4];
  byte local_34;
  byte local_33;
  tagMSG local_30;
  undefined *local_14;
  int local_10;
  WPARAM local_c;
  char local_5;
  
  pcStack_48 = (code *)&stack0xfffffffc;
  local_14 = (undefined *)0x0;
  pcStack_4c = thunk_FUN_0040391c;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  local_5 = '\0';
  if (*param_2 == 0x1b) {
    pcStack_48 = (code *)&stack0xfffffffc;
    (**(code **)(*param_1 + 0xd8))();
  }
  else {
    cVar1 = (**(code **)(*param_1 + 0xd4))();
    if (((cVar1 != '\0') && (*(char *)((int)param_1 + 0x1f6) == '\0')) && (*param_2 != 8)) {
      if (*param_2 == 0xd) {
        (**(code **)(*param_1 + 0xe4))();
      }
      else {
        FUN_00457d04(param_1,(WPARAM)&local_c,(LPARAM)&local_10);
        if (1 < (int)(local_10 - local_c)) {
          FUN_0045856c(param_1,0x2e);
          local_c = FUN_00458440((int)param_1,local_c);
          FUN_00457d4c(param_1,local_c);
        }
        if (((byte)PTR_DAT_005246f8[(int)(uint)*param_2 >> 3] >> (*param_2 & 7) & 1) != 0) {
          wRemoveMsg = 1;
          wMsgFilterMax = 0x102;
          UVar4 = 0x102;
          pHVar2 = (HWND)FUN_004386b4(param_1);
          BVar3 = PeekMessageA(&local_30,pHVar2,UVar4,wMsgFilterMax,wRemoveMsg);
          if ((BVar3 != 0) && (local_30.message == 0x12)) {
            PostQuitMessage(local_30.wParam);
          }
        }
        local_5 = FUN_00458b0c(param_1,param_2,local_c);
        if (local_5 != '\0') {
          if (((byte)PTR_DAT_005246f8[(int)(uint)*param_2 >> 3] >> (*param_2 & 7) & 1) == 0) {
            FUN_00404080((int *)&local_14,CONCAT31((int3)((uint)PTR_DAT_005246f8 >> 8),*param_2));
          }
          else {
            local_33 = *param_2;
            local_34 = 1;
            FUN_00402d00(local_38,&local_34);
            local_3b = (undefined1)local_30.wParam;
            local_3c = 1;
            FUN_00402cd0(local_38,&local_3c,2);
            FUN_004040fc((int *)&local_14,local_38);
            FUN_00457d28(param_1,local_c,local_c + 2);
          }
          lParam = FUN_00404338(local_14);
          wParam = 0;
          UVar4 = 0xc2;
          pHVar2 = (HWND)FUN_004386b4(param_1);
          SendMessageA(pHVar2,UVar4,wParam,(LPARAM)lParam);
          FUN_00457d04(param_1,(WPARAM)&local_c,(LPARAM)&local_10);
          FUN_004583ec(param_1,local_c,0);
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_50;
  pcStack_48 = FUN_004581f8;
  pcStack_4c = (code *)0x4581f0;
  FUN_00403ed8((int *)&local_14);
  return;
}



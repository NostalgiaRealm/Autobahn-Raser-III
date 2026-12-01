
/* ==== FUN_0042f1e4 @ 0042f1e4 ==== 
 * signature: undefined4 __register FUN_0042f1e4(int * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0042f1e4-0042f32a
 */

undefined4 FUN_0042f1e4(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  HWND pHVar1;
  int *piVar2;
  undefined4 uVar3;
  DWORD dwThreadId;
  BOOL BVar4;
  undefined4 unaff_EBX;
  undefined4 uVar5;
  int *piVar6;
  code *lpfn;
  HWND *lParam;
  tagRECT local_3c;
  tagRECT local_2c;
  HWND local_1c;
  HWND local_18;
  HWND local_14;
  undefined4 local_10;
  undefined4 local_c;
  char local_8;
  
  uVar5 = CONCAT31((int3)((uint)unaff_EBX >> 8),1);
  local_14 = FUN_0042f59c((POINT *)(param_4 + -8));
  pHVar1 = GetWindow(local_14,4);
  if (pHVar1 != *(HWND *)(*(int *)PTR_DAT_0050a880 + 0x24)) {
    piVar2 = FUN_0042e808(local_14);
    if (piVar2 == (int *)0x0) {
      return uVar5;
    }
    do {
      piVar6 = piVar2;
      piVar2 = (int *)piVar6[9];
    } while (piVar2 != (int *)0x0);
    local_14 = (HWND)FUN_0043726c(piVar6);
  }
  if (local_14 != (HWND)0x0) {
    do {
      piVar2 = param_1;
      param_1 = (int *)piVar2[9];
    } while (param_1 != (int *)0x0);
    local_18 = (HWND)FUN_0043726c(piVar2);
    if (local_18 != local_14) {
      piVar2 = *(int **)(*(int *)(param_4 + -0xc) + 0x24);
      if (piVar2 == (int *)0x0) {
        uVar3 = FUN_00403398(*(int **)(param_4 + -0xc),(int)&PTR_TWinControl_vmt_000_0042dac8);
        if ((char)uVar3 == '\0') {
          local_1c = (HWND)0x0;
        }
        else {
          local_1c = (HWND)FUN_0043726c(*(int **)(param_4 + -0xc));
        }
      }
      else {
        do {
          piVar6 = piVar2;
          piVar2 = (int *)piVar6[9];
        } while (piVar2 != (int *)0x0);
        local_1c = (HWND)FUN_0043726c(piVar6);
      }
      if (local_14 != local_1c) {
        local_8 = '\0';
        local_10 = *(undefined4 *)(param_4 + -8);
        local_c = *(undefined4 *)(param_4 + -4);
        lParam = &local_1c;
        lpfn = FUN_0042f178;
        dwThreadId = GetCurrentThreadId();
        EnumThreadWindows(dwThreadId,lpfn,(LPARAM)lParam);
        if (local_8 != '\0') {
          GetWindowRect(local_14,&local_2c);
          GetWindowRect(local_18,&local_3c);
          BVar4 = IntersectRect(&local_2c,&local_2c,&local_3c);
          if (BVar4 != 0) {
            uVar5 = 0;
          }
        }
      }
    }
  }
  return uVar5;
}



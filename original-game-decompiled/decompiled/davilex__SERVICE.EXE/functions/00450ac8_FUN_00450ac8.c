
/* ==== FUN_00450ac8 @ 00450ac8 ==== 
 * signature: undefined4 __register FUN_00450ac8(int * param_1)
 * body: 00450ac8-00450b5e
 */

undefined4 FUN_00450ac8(int *param_1)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  HWND hWnd;
  undefined4 uVar5;
  UINT Msg;
  WPARAM wParam;
  LPARAM lParam;
  
  uVar5 = 0;
  piVar1 = *(int **)(param_1[0x46] + 4);
  if ((((*(char *)((int)param_1 + 0x47) != '\0') && ((*(byte *)(param_1 + 8) & 1) == 0)) &&
      (piVar1 != (int *)0x0)) && (*(char *)((int)piVar1 + 0x16) != '\0')) {
    iVar3 = (**(code **)(*piVar1 + 0x24))();
    if (iVar3 == 0) {
      *(undefined1 *)((int)piVar1 + 0x16) = 0;
    }
    else {
      piVar4 = FUN_00445828(param_1);
      if ((piVar4 != (int *)0x0) && (*(char *)((int)piVar4 + 0x20e) != '\0')) {
        bVar2 = FUN_00437694((int)piVar4);
        if (bVar2) {
          if ((char)param_1[0x4a] == '\0') {
            lParam = 0;
            wParam = 0;
            Msg = 0x30f;
            hWnd = (HWND)FUN_0043726c(piVar4);
            PostMessageA(hWnd,Msg,wParam,lParam);
          }
          else {
            FUN_0043250c((int)piVar4,0x30f,0,0);
          }
          uVar5 = 1;
          *(undefined1 *)((int)piVar1 + 0x16) = 0;
        }
      }
    }
  }
  return uVar5;
}



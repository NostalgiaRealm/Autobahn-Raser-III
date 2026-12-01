
/* ==== TListView.set_ViewStyle @ 004a305c ==== 
 * signature: int * __register TListView.set_ViewStyle(int * param_1, char param_2)
 * body: 004a305c-004a30df
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

int * TListView_set_ViewStyle(int *param_1,char param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  HWND pHVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = param_1;
  if (param_2 != *(char *)((int)param_1 + 0x1f1)) {
    *(char *)((int)param_1 + 0x1f1) = param_2;
    bVar1 = FUN_00437694((int)param_1);
    piVar5 = (int *)CONCAT31(extraout_var,bVar1);
    if (bVar1) {
      iVar6 = -0x10;
      pHVar2 = (HWND)FUN_0043726c(param_1);
      uVar3 = GetWindowLongA(pHVar2,iVar6);
      uVar3 = uVar3 & 0xfffffffc |
              *(uint *)(&DAT_0050964c + (uint)*(byte *)((int)param_1 + 0x1f1) * 4);
      iVar6 = -0x10;
      pHVar2 = (HWND)FUN_0043726c(param_1);
      SetWindowLongA(pHVar2,iVar6,uVar3);
      uVar4 = FUN_004a4408(param_1);
      piVar5 = (int *)CONCAT31((int3)((uint)uVar4 >> 8),*(byte *)((int)param_1 + 0x1f1) - 2);
      if (*(byte *)((int)param_1 + 0x1f1) < 2) {
        if (*(char *)(param_1[0x84] + 8) == '\0') {
          piVar5 = (int *)FUN_004a43e8(param_1,3);
        }
        else {
          piVar5 = (int *)FUN_004a43e8(param_1,1);
        }
      }
    }
  }
  return piVar5;
}



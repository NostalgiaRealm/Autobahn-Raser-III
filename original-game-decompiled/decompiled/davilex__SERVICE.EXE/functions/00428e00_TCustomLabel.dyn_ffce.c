
/* ==== TCustomLabel.dyn_ffce @ 00428e00 ==== 
 * signature: undefined __register TCustomLabel.dyn_ffce(int * param_1)
 * body: 00428e00-00428ecc
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomLabel_dyn_ffce(int *param_1)

{
  char cVar1;
  HDC hDC;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar2;
  char acStack_20 [4];
  undefined1 local_1c [8];
  int iStack_14;
  undefined4 uStack_10;
  
  if (((*(byte *)(param_1 + 8) & 2) == 0) && (*(char *)((int)param_1 + 0x11d) != '\0')) {
    (**(code **)(*param_1 + 0x44))(param_1,local_1c);
    hDC = GetDC((HWND)0x0);
    FUN_0041cb04((int *)param_1[0x45],(int)hDC);
    FUN_004033fc(param_1,local_1c,
                 (uint)(*(ushort *)(&DAT_005076a0 + (uint)*(byte *)((int)param_1 + 0x11f) * 2) |
                       0x440));
    FUN_0041cb04((int *)param_1[0x45],0);
    ReleaseDC((HWND)0x0,hDC);
    iVar2 = param_1[0xc];
    acStack_20[0] = (char)param_1[0x47];
    cVar1 = FUN_004033fc(param_1,extraout_EDX,extraout_ECX);
    if (cVar1 != '\0') {
      FUN_0042e73c(acStack_20);
    }
    if (acStack_20[0] == '\x01') {
      iVar2 = iVar2 + (param_1[0xe] - iStack_14);
    }
    (**(code **)(*param_1 + 0x80))(param_1,iVar2,param_1[0xd],uStack_10,iStack_14);
  }
  return;
}




/* ==== FUN_004451d0 @ 004451d0 ==== 
 * signature: undefined __register FUN_004451d0(void)
 * body: 004451d0-00445331
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004451d0(void)

{
  DWORD DVar1;
  uint uVar2;
  UINT UVar3;
  int iVar4;
  
  if (DAT_0050b7bc == (HMODULE)0x0) {
    DVar1 = GetVersion();
    if ((byte)DVar1 < 4) {
      uVar2 = FUN_00407d3c(DVar1);
      if ((byte)uVar2 < 0x59) {
        UVar3 = SetErrorMode(0x8000);
        DAT_0050b7bc = LoadLibraryA("CTL3D32.DLL");
        SetErrorMode(UVar3 & 0xffff);
      }
    }
    if (DAT_0050b7bc == (HMODULE)0x0) {
      DAT_0050b7bc = (HMODULE)0xffffffff;
    }
    else {
      DAT_0050b7c0 = GetProcAddress(DAT_0050b7bc,"Ctl3dRegister");
      iVar4 = (*DAT_0050b7c0)();
      if (iVar4 == 0) {
        FreeLibrary(DAT_0050b7bc);
        DAT_0050b7bc = (HMODULE)0xffffffff;
      }
      else {
        DAT_0050b7c4 = GetProcAddress(DAT_0050b7bc,"Ctl3dUnregister");
        DAT_0050b7c8 = GetProcAddress(DAT_0050b7bc,"Ctl3dSubclassCtl");
        DAT_0050b7cc = GetProcAddress(DAT_0050b7bc,"Ctl3dSubclassDlgEx");
        DAT_00507978 = GetProcAddress(DAT_0050b7bc,"Ctl3dDlgFramePaint");
        _DAT_0050797c = GetProcAddress(DAT_0050b7bc,"Ctl3dCtlColorEx");
        DAT_0050b7d0 = GetProcAddress(DAT_0050b7bc,"Ctl3dAutoSubclass");
        DAT_0050b7d4 = GetProcAddress(DAT_0050b7bc,"Ctl3dUnAutoSubclass");
        DAT_0050b7d8 = GetProcAddress(DAT_0050b7bc,"Ctl3DColorChange");
        _DAT_00507974 = GetProcAddress(DAT_0050b7bc,"BtnWndProc3d");
      }
    }
  }
  return;
}



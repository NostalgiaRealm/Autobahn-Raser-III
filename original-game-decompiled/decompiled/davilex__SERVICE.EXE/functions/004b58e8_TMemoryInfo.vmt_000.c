
/* ==== TMemoryInfo.vmt_000 @ 004b58e8 ==== 
 * signature: undefined TMemoryInfo.vmt_000(void)
 * body: 004b58e8-004b5aa0;004b5aab-004b5ab9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TMemoryInfo_vmt_000(int param_1)

{
  uint uVar1;
  int extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_50;
  code *pcStackY_4c;
  _MEMORYSTATUS _Stack_28;
  int iStack_8;
  
  _Stack_28.dwLength = 0x20;
  pcStackY_4c = (code *)0x4b5904;
  iStack_8 = param_1;
  GlobalMemoryStatus(&_Stack_28);
  pcStackY_4c = thunk_FUN_004036cc;
  uStackY_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_50;
  if ((int)_Stack_28.dwMemoryLoad < 0) {
    _Stack_28.dwMemoryLoad = thunk_FUN_00402890(_Stack_28.dwMemoryLoad);
  }
  *(DWORD *)(iStack_8 + 0x24) = _Stack_28.dwMemoryLoad;
  *(double *)(iStack_8 + 0x28) =
       (double)_Stack_28.dwTotalPhys /
       (double)*(uint *)(PTR_DAT_0050a714 + (uint)*(byte *)(iStack_8 + 0x68) * 4);
  *(double *)(iStack_8 + 0x30) =
       (double)_Stack_28.dwAvailPhys /
       (double)*(uint *)(PTR_DAT_0050a714 + (uint)*(byte *)(iStack_8 + 0x68) * 4);
  *(double *)(iStack_8 + 0x38) =
       (double)_Stack_28.dwTotalPageFile /
       (double)*(uint *)(PTR_DAT_0050a714 + (uint)*(byte *)(iStack_8 + 0x68) * 4);
  *(double *)(iStack_8 + 0x40) =
       (double)_Stack_28.dwAvailPageFile /
       (double)*(uint *)(PTR_DAT_0050a714 + (uint)*(byte *)(iStack_8 + 0x68) * 4);
  if (_Stack_28.dwTotalPageFile < _Stack_28.dwAvailPageFile) {
    thunk_FUN_00402890(_Stack_28.dwTotalPageFile - _Stack_28.dwAvailPageFile);
  }
  uVar1 = FUN_00402cd0();
  if ((int)uVar1 >> 0x1f != extraout_EDX) {
    uVar1 = thunk_FUN_00402890(uVar1);
  }
  *(uint *)(iStack_8 + 0x48) = uVar1;
  *(double *)(iStack_8 + 0x4c) =
       (double)_Stack_28.dwTotalVirtual /
       (double)*(uint *)(PTR_DAT_0050a714 + (uint)*(byte *)(iStack_8 + 0x68) * 4);
  *(double *)(iStack_8 + 0x54) =
       (double)_Stack_28.dwAvailVirtual /
       (double)*(uint *)(PTR_DAT_0050a714 + (uint)*(byte *)(iStack_8 + 0x68) * 4);
  *in_FS_OFFSET = uStackY_50;
  FUN_004b5830(iStack_8);
  return;
}



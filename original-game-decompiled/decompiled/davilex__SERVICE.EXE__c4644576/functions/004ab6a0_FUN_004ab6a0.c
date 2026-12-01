
/* ==== FUN_004ab6a0 @ 004ab6a0 ==== 
 * signature: undefined FUN_004ab6a0(void)
 * body: 004ab6a0-004ab778;004ab792-004ab797
 */

void FUN_004ab6a0(int param_1,UINT *param_2)

{
  UINT UVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_1c = thunk_FUN_00403668;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  UVar1 = *param_2;
  if (UVar1 == 0x82) {
    UVar1 = CallWindowProcA(*(WNDPROC *)(param_1 + 0x240),*(HWND *)(param_1 + 0x244),0x82,param_2[1]
                            ,param_2[2]);
    param_2[3] = UVar1;
    *(undefined4 *)(param_1 + 0x244) = 0;
    *(undefined4 *)(param_1 + 0x240) = 0;
    *in_FS_OFFSET = uStack_20;
  }
  else {
    if (UVar1 == 0x84) {
      puStack_18 = &stack0xfffffffc;
      if ((*(byte *)(param_1 + 0x20) & 0x10) != 0) {
        param_2[3] = 0xffffffff;
        *in_FS_OFFSET = uStack_20;
        return;
      }
    }
    else {
      puStack_18 = &stack0xfffffffc;
      if ((UVar1 == 0x215) && (puStack_18 = &stack0xfffffffc, *(char *)(param_1 + 0x275) != '\0')) {
        puStack_18 = &stack0xfffffffc;
        FUN_004ab564();
      }
    }
    UVar1 = CallWindowProcA(*(WNDPROC *)(param_1 + 0x240),*(HWND *)(param_1 + 0x244),*param_2,
                            param_2[1],param_2[2]);
    param_2[3] = UVar1;
    *in_FS_OFFSET = uStack_20;
  }
  return;
}




/* ==== FUN_004a2938 @ 004a2938 ==== 
 * signature: undefined FUN_004a2938(void)
 * body: 004a2938-004a2a0d;004a2a27-004a2a2c
 */

void FUN_004a2938(int param_1,UINT *param_2)

{
  UINT UVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  pcStack_1c = thunk_FUN_004036cc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  UVar1 = *param_2;
  if (UVar1 == 0x82) {
    UVar1 = CallWindowProcA(*(WNDPROC *)(param_1 + 0x23c),*(HWND *)(param_1 + 0x240),0x82,param_2[1]
                            ,param_2[2]);
    param_2[3] = UVar1;
    *(undefined4 *)(param_1 + 0x240) = 0;
    *(undefined4 *)(param_1 + 0x23c) = 0;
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
      if ((UVar1 == 0x215) && (puStack_18 = &stack0xfffffffc, DAT_0050ba38 != '\0')) {
        puStack_18 = &stack0xfffffffc;
        FUN_004a2824();
      }
    }
    UVar1 = CallWindowProcA(*(WNDPROC *)(param_1 + 0x23c),*(HWND *)(param_1 + 0x240),*param_2,
                            param_2[1],param_2[2]);
    param_2[3] = UVar1;
    *in_FS_OFFSET = uStack_20;
  }
  return;
}



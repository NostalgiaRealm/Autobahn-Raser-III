
/* ==== TCustomForm.vmt_098 @ 004490b0 ==== 
 * signature: undefined TCustomForm.vmt_098(void)
 * body: 004490b0-004491a3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomForm_vmt_098(int param_1,undefined4 *param_2)

{
  int *piVar1;
  LRESULT LVar2;
  undefined4 *extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  puStack_2c = (undefined4 *)0x0;
  pcStack_38 = thunk_FUN_004038d4;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  if ((*(char *)(param_1 + 0x20f) == '\x01') && ((*(byte *)(param_1 + 0x20) & 0x10) == 0)) {
    if ((*(int *)(DAT_0050b7b0 + 0x30) == 0) ||
       (pcStack_34 = (code *)&stack0xfffffffc, *(int *)(*(int *)(DAT_0050b7b0 + 0x30) + 0x234) == 0)
       ) {
      pcStack_34 = (code *)&stack0xfffffffc;
      FUN_00406310((undefined4 *)PTR_PTR_0050a978,(int *)&puStack_2c);
      piVar1 = FUN_0040c920((int *)&DAT_0041032c,'\x01',puStack_2c);
      FUN_0040390c(piVar1);
      param_2 = extraout_EDX;
    }
    puStack_28 = param_2 + 0x13;
    uStack_24 = *param_2;
    uStack_20 = *(undefined4 *)PTR_DAT_0050a7f0;
    uStack_1c = param_2[3];
    uStack_18 = param_2[4];
    uStack_14 = param_2[5];
    uStack_10 = param_2[6];
    uStack_c = param_2[1];
    uStack_8 = param_2[8];
    LVar2 = SendMessageA(*(HWND *)(*(int *)(DAT_0050b7b0 + 0x30) + 0x234),0x220,0,
                         (LPARAM)&puStack_28);
    *(LRESULT *)(param_1 + 0x140) = LVar2;
    *(byte *)(param_1 + 0x2c0) = *(byte *)(param_1 + 0x2c0) | 0x10;
  }
  else {
    TWinControl_vmt_098(param_1,param_2);
    *(byte *)(param_1 + 0x2c0) = *(byte *)(param_1 + 0x2c0) & 0xef;
  }
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_004491ab;
  pcStack_38 = (code *)0x4491a3;
  FUN_00403e30((int *)&puStack_2c);
  return;
}



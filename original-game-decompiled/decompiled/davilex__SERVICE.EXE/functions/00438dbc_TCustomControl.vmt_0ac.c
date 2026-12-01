
/* ==== TCustomControl.vmt_0ac @ 00438dbc ==== 
 * signature: undefined TCustomControl.vmt_0ac(void)
 * body: 00438dbc-00438e36
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomControl_vmt_0ac(int *param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x438dd4;
  FUN_0041c648(param_1[0x7b]);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_1c = (code *)0x438df2;
  puStack_10 = &stack0xfffffffc;
  FUN_0041cb04((int *)param_1[0x7b],param_2);
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_1c = (code *)&stack0xfffffffc;
  FUN_00430354(param_1[0x7b]);
  (**(code **)(*param_1 + 0xb8))();
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00438e3e;
  pcStack_20 = (code *)0x438e36;
  FUN_0041cb04((int *)param_1[0x7b],0);
  return;
}



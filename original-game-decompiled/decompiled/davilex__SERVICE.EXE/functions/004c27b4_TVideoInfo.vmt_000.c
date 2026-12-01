
/* ==== TVideoInfo.vmt_000 @ 004c27b4 ==== 
 * signature: undefined TVideoInfo.vmt_000(void)
 * body: 004c27b4-004c28f8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TVideoInfo_vmt_000(int param_1)

{
  undefined1 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar2;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 *puStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  puStack_18 = &stack0xfffffffc;
  iStack_c = 0;
  iStack_10 = 0;
  puStack_14 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iStack_8 = param_1;
  FUN_004c1edc(param_1,(byte *)"Monitor",&iStack_c);
  FUN_004c1dd4(0x4c2930,iStack_c,"DriverDesc",(int *)&puStack_14,0);
  FUN_00403e84((int *)(iStack_8 + 0x24),puStack_14);
  FUN_004c1dd4(0x4c2930,iStack_c,"MaxResolution",(int *)&puStack_14,0);
  FUN_00403e84((int *)(iStack_8 + 0x28),puStack_14);
  FUN_004c1edc(iStack_8,(byte *)"Display",&iStack_10);
  FUN_004c1dd4(0x4c2930,iStack_10,"DriverDesc",(int *)&puStack_14,0);
  FUN_00403e84((int *)(iStack_8 + 0x2c),puStack_14);
  FUN_004c1dd4(0x4c2930,iStack_10,"RefreshRate",(int *)&puStack_14,0x4c298c);
  FUN_00403e84((int *)(iStack_8 + 0x3c),puStack_14);
  ppuVar2 = &puStack_14;
  FUN_004c1dd4(0x4c2930,iStack_10,FUN_004c29b0,(int *)ppuVar2,0x4c298c);
  FUN_00403e84((int *)(iStack_8 + 0x40),puStack_14);
  FUN_004c2738(iStack_8,extraout_EDX,extraout_ECX);
  uVar1 = FUN_004c2248((int *)(iStack_8 + 0x4c),extraout_EDX_00,extraout_ECX_00);
  *(undefined1 *)(iStack_8 + 0x49) = uVar1;
  (**(code **)(**(int **)(iStack_8 + 0x50) + 0x40))();
  FUN_004c23b4(iStack_8);
  *in_FS_OFFSET = ppuVar2;
  FUN_00403e54((int *)&puStack_14,3);
  return;
}



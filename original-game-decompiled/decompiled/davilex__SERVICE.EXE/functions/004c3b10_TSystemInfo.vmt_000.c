
/* ==== TSystemInfo.vmt_000 @ 004c3b10 ==== 
 * signature: undefined TSystemInfo.vmt_000(void)
 * body: 004c3b10-004c3ca4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TSystemInfo_vmt_000(int param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  undefined4 *puStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_14 = &stack0xfffffffc;
  puStack_10 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_20 = (code *)0x4c3b34;
  iStack_8 = param_1;
  FUN_004c349c((int *)&puStack_10);
  pcStack_20 = (code *)0x4c3b42;
  FUN_00403e84((int *)(iStack_8 + 0x24),puStack_10);
  pcStack_20 = (code *)0x4c3b4d;
  FUN_004c3100(iStack_8,(int *)&puStack_10);
  pcStack_20 = (code *)0x4c3b5b;
  FUN_00403e84((int *)(iStack_8 + 0x28),puStack_10);
  pcStack_20 = (code *)0x4c3b66;
  FUN_004c3174(iStack_8,(int *)&puStack_10);
  pcStack_20 = (code *)0x4c3b74;
  FUN_00403e84((int *)(iStack_8 + 0x2c),puStack_10);
  pcStack_20 = (code *)0x4c3b7f;
  FUN_004b46b8(*(int **)(iStack_8 + 0x30));
  pcStack_20 = (code *)0x4c3b87;
  FUN_004c326c((int *)&puStack_10);
  pcStack_20 = (code *)0x4c3b95;
  FUN_00403e84((int *)(iStack_8 + 0x38),puStack_10);
  pcStack_20 = (code *)0x4c3b9d;
  FUN_004c31e8((int *)&puStack_10);
  pcStack_20 = (code *)0x4c3bab;
  FUN_00403e84((int *)(iStack_8 + 0x3c),puStack_10);
  pcStack_20 = (code *)0x4c3bb3;
  FUN_004c3804((int *)&puStack_10);
  pcStack_20 = (code *)0x4c3bc1;
  FUN_00403e84((int *)(iStack_8 + 0x48),puStack_10);
  pcStack_20 = (code *)0x4c3bce;
  FUN_004c3654((undefined4 *)"Keyboard",(int *)&puStack_10);
  pcStack_20 = (code *)0x4c3bdc;
  FUN_00403e84((int *)(iStack_8 + 0x4c),puStack_10);
  pcStack_20 = (code *)0x4c3be9;
  FUN_004c3654((undefined4 *)"Mouse",(int *)&puStack_10);
  pcStack_20 = (code *)0x4c3bf7;
  FUN_00403e84((int *)(iStack_8 + 0x50),puStack_10);
  pcStack_20 = (code *)0x4c3bff;
  FUN_004b4ccc((int *)&puStack_10);
  pcStack_20 = (code *)0x4c3c0d;
  FUN_00403e84((int *)(iStack_8 + 0x58),puStack_10);
  pcStack_20 = (code *)0x4c3c17;
  FUN_004b9b80(2,(int *)&puStack_10);
  pcStack_20 = (code *)0x4c3c25;
  FUN_00403e84((int *)(iStack_8 + 0x5c),puStack_10);
  pcStack_20 = (code *)0x4c3c2d;
  FUN_004c3a58((int *)&puStack_10,extraout_EDX,extraout_ECX);
  pcStack_20 = (code *)0x4c3c3b;
  FUN_00403e84((int *)(iStack_8 + 0x60),puStack_10);
  pcStack_20 = (code *)0x4c3c46;
  FUN_004b484c(*(int **)(iStack_8 + 0x68));
  pcStack_20 = (code *)0x4c3c52;
  piStack_c = FUN_004c1cd8((int *)&PTR_TVideoInfo_vmt_000_004c1c60,'\x01',extraout_ECX_00);
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  (**(code **)(*piStack_c + 8))(piStack_c,0);
  FUN_00403e84((int *)(iStack_8 + 0x40),(undefined4 *)piStack_c[9]);
  FUN_00403e84((int *)(iStack_8 + 0x44),(undefined4 *)piStack_c[0xb]);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004c3cac;
  pcStack_24 = (code *)0x4c3ca4;
  FUN_00403220(piStack_c);
  return;
}



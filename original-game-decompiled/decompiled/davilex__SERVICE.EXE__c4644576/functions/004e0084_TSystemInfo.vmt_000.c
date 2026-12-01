
/* ==== TSystemInfo.vmt_000 @ 004e0084 ==== 
 * signature: undefined TSystemInfo.vmt_000(void)
 * body: 004e0084-004e021d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TSystemInfo_vmt_000(int param_1)

{
  code *pcVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *puStack_1c;
  code *pcStack_18;
  undefined4 *puStack_14;
  undefined4 *puStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_14 = (undefined4 *)&stack0xfffffffc;
  puStack_10 = (undefined4 *)0x6;
  do {
    puStack_10 = (undefined4 *)((int)puStack_10 + -1);
  } while (puStack_10 != (undefined4 *)0x0);
  pcStack_18 = thunk_FUN_0040391c;
  puStack_1c = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_1c;
  pcStack_20 = (code *)0x4e00ad;
  iStack_8 = param_1;
  FUN_004df8d8((int *)&puStack_10);
  pcStack_20 = (code *)0x4e00bb;
  FUN_00403f2c((int *)(iStack_8 + 0x24),puStack_10);
  pcStack_20 = (code *)0x4e00c6;
  FUN_004df3d4(iStack_8,(int *)&puStack_14);
  pcStack_20 = (code *)0x4e00d4;
  FUN_00403f2c((int *)(iStack_8 + 0x28),puStack_14);
  pcStack_20 = (code *)0x4e00df;
  FUN_004df448(iStack_8,(int *)&pcStack_18);
  pcStack_20 = (code *)0x4e00ed;
  FUN_00403f2c((int *)(iStack_8 + 0x2c),(undefined4 *)pcStack_18);
  pcStack_20 = (code *)0x4e00f8;
  FUN_004cfab8(*(int **)(iStack_8 + 0x30));
  pcStack_20 = (code *)0x4e0100;
  FUN_004df540((int *)&puStack_1c);
  pcStack_20 = (code *)0x4e010e;
  FUN_00403f2c((int *)(iStack_8 + 0x38),puStack_1c);
  pcStack_20 = (code *)0x4e0116;
  FUN_004df4bc(&pcStack_20);
  pcVar1 = pcStack_20;
  pcStack_20 = (code *)0x4e0124;
  FUN_00403f2c((int *)(iStack_8 + 0x3c),(undefined4 *)pcVar1);
  pcStack_20 = (code *)0x4e012c;
  FUN_004dfd04(&pcStack_24,extraout_EDX,extraout_ECX);
  pcStack_20 = (code *)0x4e013a;
  FUN_00403f2c((int *)(iStack_8 + 0x48),(undefined4 *)pcStack_24);
  pcStack_20 = (code *)0x4e0147;
  FUN_004dfaf8((undefined4 *)"Keyboard",&puStack_28);
  pcStack_20 = (code *)0x4e0155;
  FUN_00403f2c((int *)(iStack_8 + 0x4c),puStack_28);
  pcStack_20 = (code *)0x4e0162;
  FUN_004dfaf8((undefined4 *)"Mouse",&puStack_2c);
  pcStack_20 = (code *)0x4e0170;
  FUN_00403f2c((int *)(iStack_8 + 0x50),puStack_2c);
  pcStack_20 = (code *)0x4e0178;
  FUN_004d05a4(&puStack_30);
  pcStack_20 = (code *)0x4e0186;
  FUN_00403f2c((int *)(iStack_8 + 0x58),puStack_30);
  pcStack_20 = (code *)0x4e0190;
  FUN_004d5784(2,(int *)&puStack_34);
  pcStack_20 = (code *)0x4e019e;
  FUN_00403f2c((int *)(iStack_8 + 0x5c),puStack_34);
  pcStack_20 = (code *)0x4e01a6;
  FUN_004dffcc((int *)&puStack_38,extraout_EDX_00,extraout_ECX_00);
  pcStack_20 = (code *)0x4e01b4;
  FUN_00403f2c((int *)(iStack_8 + 0x60),puStack_38);
  pcStack_20 = (code *)0x4e01bf;
  FUN_004cfc4c(*(int **)(iStack_8 + 0x68));
  pcStack_20 = (code *)0x4e01cb;
  piStack_c = FUN_004dddb8((int *)&PTR_TVideoInfo_vmt_000_004ddd40,'\x01',extraout_ECX_01);
  pcStack_24 = thunk_FUN_0040391c;
  puStack_28 = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_28;
  puStack_2c = (undefined4 *)0x4e01e6;
  pcStack_20 = (code *)&stack0xfffffffc;
  (**(code **)(*piStack_c + 8))(piStack_c,0);
  puStack_2c = (undefined4 *)0x4e01f7;
  FUN_00403f2c((int *)(iStack_8 + 0x40),(undefined4 *)piStack_c[9]);
  puStack_2c = (undefined4 *)0x4e0208;
  FUN_00403f2c((int *)(iStack_8 + 0x44),(undefined4 *)piStack_c[0xb]);
  *in_FS_OFFSET = puStack_28;
  pcStack_20 = FUN_004e0225;
  pcStack_24 = (code *)0x4e021d;
  FUN_004031bc(piStack_c);
  return;
}



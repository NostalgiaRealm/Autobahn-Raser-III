
/* ==== TVideoInfo.vmt_000 @ 004de9b0 ==== 
 * signature: undefined TVideoInfo.vmt_000(void)
 * body: 004de9b0-004deb0f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TVideoInfo_vmt_000(int param_1)

{
  undefined1 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  undefined4 extraout_EDX_01;
  int *in_FS_OFFSET;
  undefined1 *puVar4;
  undefined4 **ppuVar5;
  code **ppcVar6;
  undefined4 **ppuVar7;
  undefined4 *puStack_1c;
  code *pcStack_18;
  undefined4 *puStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  puStack_14 = (undefined4 *)&stack0xfffffffc;
  iStack_10 = 4;
  do {
    iStack_10 = iStack_10 + -1;
  } while (iStack_10 != 0);
  pcStack_18 = thunk_FUN_0040391c;
  puStack_1c = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&puStack_1c;
  iStack_8 = param_1;
  FUN_004ddfbc(param_1,(byte *)"Monitor",&iStack_c);
  ppuVar7 = &puStack_14;
  FUN_004ddeb4(iStack_c,"DriverDesc",0,(int *)ppuVar7);
  FUN_00403f2c((int *)(iStack_8 + 0x24),puStack_14);
  ppcVar6 = &pcStack_18;
  FUN_004ddeb4(iStack_c,"MaxResolution",0,(int *)ppcVar6);
  FUN_00403f2c((int *)(iStack_8 + 0x28),(undefined4 *)pcStack_18);
  FUN_004ddfbc(iStack_8,(byte *)"Display",&iStack_10);
  ppuVar5 = &puStack_1c;
  FUN_004ddeb4(iStack_10,"DriverDesc",0,(int *)ppuVar5);
  FUN_00403f2c((int *)(iStack_8 + 0x2c),puStack_1c);
  FUN_004ddeb4(iStack_10,"RefreshRate",0x4deb70,(int *)&stack0xffffffe0);
  FUN_00403f2c((int *)(iStack_8 + 0x3c),ppuVar7);
  FUN_004ddeb4(iStack_10,&DAT_004deb94,0x4deb70,(int *)&stack0xffffffdc);
  puVar4 = (undefined1 *)0x4dea9c;
  FUN_00403f2c((int *)(iStack_8 + 0x40),ppcVar6);
  uVar2 = extraout_ECX;
  uVar3 = extraout_EDX;
  if (*(int *)(iStack_8 + 0x40) == 0) {
    puVar4 = &stack0xffffffd8;
    FUN_004ce5f0(iStack_10,"InstalledDisplayDrivers",0x4deba0,puVar4);
    FUN_00403f2c((int *)(iStack_8 + 0x40),ppuVar5);
    uVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
  }
  FUN_004de934(iStack_8,uVar3,uVar2);
  uVar1 = FUN_004de404((int *)(iStack_8 + 0x4c),extraout_EDX_01,extraout_ECX_01);
  *(undefined1 *)(iStack_8 + 0x49) = uVar1;
  (**(code **)(**(int **)(iStack_8 + 0x50) + 0x40))();
  FUN_004de570(iStack_8);
  *in_FS_OFFSET = (int)puVar4;
  FUN_00403efc((int *)&stack0xffffffd8,8);
  return;
}



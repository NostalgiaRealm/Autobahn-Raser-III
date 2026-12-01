
/* ==== TWindowsInfo.vmt_000 @ 004d5dd8 ==== 
 * signature: undefined TWindowsInfo.vmt_000(void)
 * body: 004d5dd8-004d5f7e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWindowsInfo_vmt_000(int param_1)

{
  UINT UVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined *puStackY_30;
  undefined4 *in_stack_ffffffd4;
  int *piVar4;
  undefined4 *in_stack_ffffffd8;
  undefined4 *in_stack_ffffffdc;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  undefined4 *puStack_10;
  int iStack_c;
  int iStack_8;
  
  puStack_14 = &stack0xfffffffc;
  puStack_10 = (undefined4 *)0x5;
  do {
    puStack_10 = (undefined4 *)((int)puStack_10 + -1);
  } while (puStack_10 != (undefined4 *)0x0);
  pcStack_18 = thunk_FUN_0040391c;
  puStack_1c = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_1c;
  iStack_8 = param_1;
  FUN_004d05a4(&pcStack_18);
  FUN_00403f2c((int *)(iStack_8 + 0x24),(undefined4 *)pcStack_18);
  FUN_004cf984((int *)&puStack_1c);
  FUN_00403f2c((int *)(iStack_8 + 0x28),puStack_1c);
  puVar6 = (undefined4 *)0x4d5e2d;
  FUN_004cf9e4((int *)&stack0xffffffe0);
  FUN_00403f2c((int *)(iStack_8 + 0x2c),puVar6);
  FUN_004cfa44((int *)&stack0xffffffdc);
  FUN_00403f2c((int *)(iStack_8 + 0x30),in_stack_ffffffdc);
  FUN_004ce468((int *)&stack0xffffffd8);
  FUN_00403f2c((int *)(iStack_8 + 0x34),in_stack_ffffffd8);
  FUN_004d5784(7,(int *)&stack0xffffffd4);
  FUN_00403f2c((int *)(iStack_8 + 0x38),in_stack_ffffffd4);
  UVar1 = GetACP();
  if ((int)UVar1 < 0) {
    UVar1 = thunk_FUN_00402868(UVar1);
  }
  *(UINT *)(iStack_8 + 0x3c) = UVar1;
  UVar1 = GetOEMCP();
  if ((int)UVar1 < 0) {
    UVar1 = thunk_FUN_00402868(UVar1);
  }
  *(UINT *)(iStack_8 + 0x40) = UVar1;
  iVar2 = GetSystemMetrics(0x16);
  *(bool *)(iStack_8 + 0x44) = iVar2 != 0;
  FUN_004d5bc8(iStack_8);
  piVar4 = &iStack_c;
  piVar5 = *(int **)(iStack_8 + 0x4c);
  FUN_004d5998((int *)&puStackY_30,extraout_EDX,extraout_ECX);
  FUN_004d07bc(puStackY_30,"*.lnk",'\0',piVar5,piVar4);
  FUN_004d5c88(iStack_8,*(int **)(iStack_8 + 0x4c));
  piVar4 = *(int **)(iStack_8 + 0x50);
  puStackY_30 = (undefined *)0x4d5f0e;
  FUN_004d07bc(*(undefined **)(iStack_8 + 0x34),"*.tmp",'\x01',piVar4,&iStack_c);
  puStackY_30 = (undefined *)0x4d5f19;
  uVar3 = (**(code **)(**(int **)(iStack_8 + 0x50) + 0x14))();
  *(undefined4 *)(iStack_8 + 0x54) = uVar3;
  *(int *)(iStack_8 + 0x58) = iStack_c;
  puStackY_30 = (undefined *)0x4d5f30;
  FUN_004cfa44((int *)&puStack_10);
  puStackY_30 = (undefined *)0x4d5f40;
  FUN_004041c0((int *)&puStack_10,(undefined4 *)&DAT_004d5fb4,puStack_10);
  puStackY_30 = (undefined *)0x4d5f50;
  FUN_00409d38((undefined4 *)"scandisk.log",(int)puStack_10,(int *)&puStack_14);
  if (puStack_14 != (undefined1 *)0x0) {
    puStackY_30 = (undefined *)0x4d5f64;
    (**(code **)(**(int **)(iStack_8 + 0x5c) + 0x58))(*(int **)(iStack_8 + 0x5c),puStack_14);
  }
  *in_FS_OFFSET = piVar4;
  FUN_00403efc((int *)&puStackY_30,9);
  return;
}



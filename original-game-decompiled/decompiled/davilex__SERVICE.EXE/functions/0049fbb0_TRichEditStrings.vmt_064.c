
/* ==== TRichEditStrings.vmt_064 @ 0049fbb0 ==== 
 * signature: undefined TRichEditStrings.vmt_064(void)
 * body: 0049fbb0-0049fc58;0049fc7b-0049fc95
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TRichEditStrings_vmt_064(int *param_1,undefined *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined *puStack_10;
  uint *puStack_c;
  int *piStack_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  puStack_c = (uint *)0x0;
  puStack_10 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_2c = (undefined1 *)0x49fbd9;
  piStack_8 = param_1;
  FUN_004098c4(param_2,(int *)&puStack_10);
  puStack_2c = (undefined1 *)0x49fbe4;
  FUN_0040d56c(puStack_10,(int *)&puStack_c);
  puStack_2c = (undefined1 *)0x49fbf6;
  FUN_004042f0((int *)&puStack_c,1,1);
  uVar2 = extraout_ECX;
  for (ppuVar3 = (undefined **)PTR_PTR_0050956c; bVar4 = ppuVar3 == (undefined **)0x0, !bVar4;
      ppuVar3 = (undefined **)ppuVar3[2]) {
    puStack_2c = (undefined1 *)0x49fc0d;
    FUN_004041bc((uint *)ppuVar3[1],puStack_c);
    uVar2 = extraout_ECX_00;
    if (bVar4) break;
  }
  if (ppuVar3 == (undefined **)0x0) {
    ppuVar3 = &PTR_PTR_00509560;
  }
  if (piStack_8[5] == 0) {
    puStack_2c = (undefined1 *)0x49fc31;
    iVar1 = FUN_004031f0((int *)*ppuVar3,'\x01',uVar2);
    piStack_8[5] = iVar1;
  }
  pcStack_30 = thunk_FUN_004036cc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_2c = &stack0xfffffffc;
  TStrings_vmt_064(piStack_8,param_2);
  *in_FS_OFFSET = uStack_34;
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0049fc9d;
  pcStack_24 = (code *)0x49fc95;
  FUN_00403e54((int *)&puStack_10,2);
  return;
}



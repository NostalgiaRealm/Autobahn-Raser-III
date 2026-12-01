
/* ==== FUN_004bad48 @ 004bad48 ==== 
 * signature: undefined __register FUN_004bad48(int param_1)
 * body: 004bad48-004bae86
 */

void FUN_004bad48(int param_1)

{
  uint uVar1;
  LPSTR pCVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  byte *local_14;
  CURRENCYFMTA *local_10;
  int *local_c;
  int local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_14 = (byte *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_24 = (code *)0x4bad6e;
  local_8 = param_1;
  local_c = FUN_00409d88(0x1e);
  pcStack_24 = (code *)0x4bad7b;
  local_10 = (CURRENCYFMTA *)FUN_00402804(0x20);
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  uVar1 = *(uint *)(local_8 + 0x28);
  pcStack_24 = (code *)&stack0xfffffffc;
  if ((int)uVar1 < 0) {
    pcStack_24 = (code *)&stack0xfffffffc;
    uVar1 = thunk_FUN_00402890(uVar1);
  }
  local_10->NumDigits = uVar1;
  FUN_004b9b80(0x15,(int *)&local_14);
  FUN_004cc640(local_14,&local_10->LeadingZero);
  uVar1 = *(uint *)(local_8 + 0x30);
  if ((int)uVar1 < 0) {
    uVar1 = thunk_FUN_00402890(uVar1);
  }
  local_10->Grouping = uVar1;
  pCVar2 = FUN_00404270(*(undefined **)(local_8 + 0x54));
  local_10->lpDecimalSep = pCVar2;
  pCVar2 = FUN_00404270(*(undefined **)(local_8 + 0x5c));
  local_10->lpThousandSep = pCVar2;
  FUN_004b9b80(0x20,(int *)&local_14);
  FUN_004cc640(local_14,&local_10->NegativeOrder);
  FUN_004b9b80(0x1f,(int *)&local_14);
  FUN_004cc640(local_14,&local_10->PositiveOrder);
  pCVar2 = FUN_00404270(*(undefined **)(local_8 + 0x48));
  local_10->lpCurrencySymbol = pCVar2;
  GetCurrencyFormatA(0x400,0,(LPCSTR)FUN_004baeb0,local_10,(LPSTR)local_c,0x1e);
  FUN_00409d74((char *)local_c,(int *)&local_14);
  FUN_00403e84((int *)(local_8 + 0x50),(undefined4 *)local_14);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004bae8e;
  pcStack_28 = (code *)0x4bae79;
  FUN_00409dd4((int)local_c);
  pcStack_28 = (code *)0x4bae86;
  FUN_0040281c((int)local_10);
  return;
}



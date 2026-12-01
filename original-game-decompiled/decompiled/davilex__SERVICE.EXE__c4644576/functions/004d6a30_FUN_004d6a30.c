
/* ==== FUN_004d6a30 @ 004d6a30 ==== 
 * signature: undefined __register FUN_004d6a30(int param_1)
 * body: 004d6a30-004d6b6f
 */

void FUN_004d6a30(int param_1)

{
  uint uVar1;
  LPSTR pCVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 *local_20;
  byte *local_1c;
  byte *local_18;
  byte *local_14;
  CURRENCYFMTA *local_10;
  int *local_c;
  int local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_c = (int *)0x0;
  local_10 = (CURRENCYFMTA *)0x0;
  local_14 = (byte *)0x0;
  local_18 = (byte *)0x0;
  local_1c = (byte *)0x0;
  local_20 = (undefined4 *)0x0;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_30 = (code *)0x4d6a57;
  local_8 = param_1;
  local_c = FUN_0040a26c(0x1e);
  pcStack_30 = (code *)0x4d6a64;
  local_10 = (CURRENCYFMTA *)FUN_004027dc(0x20);
  pcStack_34 = thunk_FUN_0040391c;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  uVar1 = *(uint *)(local_8 + 0x28);
  pcStack_30 = (code *)&stack0xfffffffc;
  if ((int)uVar1 < 0) {
    pcStack_30 = (code *)&stack0xfffffffc;
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  local_10->NumDigits = uVar1;
  FUN_004d5784(0x15,(int *)&local_14);
  FUN_004ce3e4(local_14,&local_10->LeadingZero);
  uVar1 = *(uint *)(local_8 + 0x30);
  if ((int)uVar1 < 0) {
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  local_10->Grouping = uVar1;
  pCVar2 = FUN_00404338(*(undefined **)(local_8 + 0x54));
  local_10->lpDecimalSep = pCVar2;
  pCVar2 = FUN_00404338(*(undefined **)(local_8 + 0x5c));
  local_10->lpThousandSep = pCVar2;
  FUN_004d5784(0x20,(int *)&local_18);
  FUN_004ce3e4(local_18,&local_10->NegativeOrder);
  FUN_004d5784(0x1f,(int *)&local_1c);
  FUN_004ce3e4(local_1c,&local_10->PositiveOrder);
  pCVar2 = FUN_00404338(*(undefined **)(local_8 + 0x48));
  local_10->lpCurrencySymbol = pCVar2;
  GetCurrencyFormatA(0x400,0,(LPCSTR)FUN_004d6ba0,local_10,(LPSTR)local_c,0x1e);
  FUN_0040a258((char *)local_c,(int *)&local_20);
  FUN_00403f2c((int *)(local_8 + 0x50),local_20);
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_004d6b77;
  pcStack_34 = (code *)0x4d6b62;
  FUN_0040a2b8((int)local_c);
  pcStack_34 = (code *)0x4d6b6f;
  FUN_004027f4((int)local_10);
  return;
}



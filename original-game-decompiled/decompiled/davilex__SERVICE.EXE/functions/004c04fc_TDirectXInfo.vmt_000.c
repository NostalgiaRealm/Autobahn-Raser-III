
/* ==== TDirectXInfo.vmt_000 @ 004c04fc ==== 
 * signature: undefined TDirectXInfo.vmt_000(void)
 * body: 004c04fc-004c0598
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDirectXInfo_vmt_000(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_64;
  code *pcStack_60;
  code *pcStack_5c;
  undefined4 uStack_58;
  code *pcStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_1c;
  undefined4 *apuStack_18 [3];
  int *piStack_c;
  int iStack_8;
  
  puStack_50 = &stack0xfffffffc;
  apuStack_18[0] = (undefined4 *)0x0;
  uStack_1c = 0;
  pcStack_54 = thunk_FUN_004038d4;
  uStack_58 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_58;
  pcStack_5c = (code *)0x4c0527;
  iStack_8 = param_1;
  piStack_c = FUN_0045bf74((int *)&DAT_0045be80,'\x01',param_3);
  pcStack_60 = thunk_FUN_004038d4;
  uStack_64 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_64;
  pcStack_5c = (code *)&stack0xfffffffc;
  FUN_0045c00c((int)piStack_c,(HKEY)&DAT_80000002);
  cVar1 = FUN_0045c164((int)piStack_c,0x4c07f0,'\0');
  if (cVar1 == '\0') {
    FUN_00403e30((int *)(iStack_8 + 0x24));
  }
  else {
    FUN_0045c544((int)piStack_c,"Version",(int *)apuStack_18);
    FUN_00403e84((int *)(iStack_8 + 0x24),apuStack_18[0]);
  }
  *in_FS_OFFSET = uStack_64;
  pcStack_5c = FUN_004c05a0;
  pcStack_60 = (code *)0x4c0598;
  FUN_00403220(piStack_c);
  return;
}



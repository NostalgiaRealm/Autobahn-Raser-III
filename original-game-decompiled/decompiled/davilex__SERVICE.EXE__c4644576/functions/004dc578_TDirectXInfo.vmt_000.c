
/* ==== TDirectXInfo.vmt_000 @ 004dc578 ==== 
 * signature: undefined TDirectXInfo.vmt_000(void)
 * body: 004dc578-004dc61d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDirectXInfo_vmt_000(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_68;
  code *pcStack_64;
  code *pcStack_60;
  undefined4 uStack_5c;
  code *pcStack_58;
  undefined1 *puStack_54;
  undefined4 uStack_50;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_18;
  int *piStack_c;
  int iStack_8;
  
  puStack_54 = &stack0xfffffffc;
  uStack_50 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  puStack_1c = (undefined4 *)0x0;
  uStack_18 = 0;
  pcStack_58 = thunk_FUN_0040391c;
  uStack_5c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_5c;
  pcStack_60 = (code *)0x4dc5ac;
  iStack_8 = param_1;
  piStack_c = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',param_3);
  pcStack_64 = thunk_FUN_0040391c;
  uStack_68 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_68;
  pcStack_60 = (code *)&stack0xfffffffc;
  FUN_0045ef60((int)piStack_c,-0x7ffffffe);
  cVar1 = FUN_0045f0f8((int)piStack_c,0x4dc854,'\0');
  if (cVar1 == '\0') {
    FUN_00403ed8((int *)(iStack_8 + 0x24));
  }
  else {
    FUN_0045f5b8((int)piStack_c,"Version",(int *)&puStack_1c);
    FUN_00403f2c((int *)(iStack_8 + 0x24),puStack_1c);
  }
  *in_FS_OFFSET = uStack_68;
  pcStack_60 = FUN_004dc625;
  pcStack_64 = (code *)0x4dc61d;
  FUN_004031bc(piStack_c);
  return;
}




/* ==== TmsMessage.vmt_038 @ 004c7ec0 ==== 
 * signature: undefined TmsMessage.vmt_038(void)
 * body: 004c7ec0-004c7f12
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TmsMessage_vmt_038(int param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int *piStack_10;
  int *piStack_c;
  int iStack_8;
  
  pcStack_14 = (code *)0x4c7edb;
  piStack_c = param_2;
  iStack_8 = param_1;
  piStack_10 = FUN_004c255c((int *)&DAT_004c241c,'\x01',param_2);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  piStack_10[4] = iStack_8;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_004c4a78(piStack_10);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004c7f1a;
  pcStack_18 = (code *)0x4c7f12;
  FUN_004031bc(piStack_10);
  return;
}



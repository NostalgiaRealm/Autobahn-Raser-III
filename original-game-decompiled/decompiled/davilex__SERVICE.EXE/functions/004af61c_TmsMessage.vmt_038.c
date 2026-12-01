
/* ==== TmsMessage.vmt_038 @ 004af61c ==== 
 * signature: undefined TmsMessage.vmt_038(void)
 * body: 004af61c-004af66e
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
  
  pcStack_14 = (code *)0x4af637;
  piStack_c = param_2;
  iStack_8 = param_1;
  piStack_10 = FUN_004a9d78((int *)&DAT_004a9c38,'\x01',param_2);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  piStack_10[4] = iStack_8;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_004ac208(piStack_10);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004af676;
  pcStack_18 = (code *)0x4af66e;
  FUN_00403220(piStack_10);
  return;
}



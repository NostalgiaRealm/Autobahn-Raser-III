
/* ==== TDaviExceptionLogger.Destroy @ 004a8804 ==== 
 * signature: undefined TDaviExceptionLogger.Destroy(void)
 * body: 004a8804-004a885a
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TDaviExceptionLogger_Destroy(int *param_1,char param_2)

{
  bool bVar1;
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  char *pcVar2;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  byte bStack_9;
  int *piStack_8;
  
  puStack_10 = (undefined1 *)0x4a880f;
  piStack_8 = FUN_004032fc(param_1,param_2);
  pcStack_14 = thunk_FUN_004036bc;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcVar2 = (char *)0x4a8828;
  puStack_10 = &stack0xfffffffc;
  bStack_9 = extraout_DL;
  bVar1 = FUN_004a8530();
  if (bVar1) {
    pcVar2 = "**Destroy: Exception logging ended ** ";
    FUN_004a8a9c(*piStack_8,0,0,0x4a887c);
  }
  *in_FS_OFFSET = pcVar2;
  pcStack_14 = FUN_004a8862;
  uStack_18 = 0x4a885a;
  TObject_Destroy(piStack_8,bStack_9 & 0xfc);
  return;
}




/* ==== TCPUID.vmt_030 @ 0045ff60 ==== 
 * signature: undefined TCPUID.vmt_030(void)
 * body: 0045ff60-004600f7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCPUID_vmt_030(undefined4 param_1)

{
  LPCSTR lpText;
  int iVar1;
  undefined4 *in_FS_OFFSET;
  char *lpCaption;
  UINT uType;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  puStack_10 = &stack0xfffffffc;
  puStack_c = (undefined *)0x0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  uStack_8 = param_1;
  FUN_00403f70((int *)&puStack_c,0x46010c);
  FUN_00404234((int *)&puStack_c,4);
  FUN_00404234((int *)&puStack_c,3);
  FUN_00404234((int *)&puStack_c,3);
  FUN_00404234((int *)&puStack_c,3);
  FUN_00404234((int *)&puStack_c,3);
  FUN_00404234((int *)&puStack_c,3);
  FUN_00404234((int *)&puStack_c,3);
  FUN_00404234((int *)&puStack_c,3);
  FUN_00404234((int *)&puStack_c,3);
  FUN_00404234((int *)&puStack_c,3);
  FUN_00404234((int *)&puStack_c,4);
  FUN_0040417c((int *)&puStack_c,(undefined4 *)"=== Click YES to see TCPUID Public Methods ===");
  uType = 0x24;
  lpCaption = "About TCPUID..";
  lpText = FUN_00404338(puStack_c);
  iVar1 = MessageBoxA((HWND)0x0,lpText,lpCaption,uType);
  if (iVar1 == 6) {
    FUN_00460348(uStack_8);
  }
  *in_FS_OFFSET = &DAT_00460168;
  FUN_00403ed8((int *)&puStack_c);
  return;
}



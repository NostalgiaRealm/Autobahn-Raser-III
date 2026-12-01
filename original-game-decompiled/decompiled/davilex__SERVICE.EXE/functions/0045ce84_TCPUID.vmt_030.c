
/* ==== TCPUID.vmt_030 @ 0045ce84 ==== 
 * signature: undefined TCPUID.vmt_030(void)
 * body: 0045ce84-0045d01b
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
  undefined *puStack_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  puStack_10 = &stack0xfffffffc;
  puStack_c = (undefined *)0x0;
  puStack_14 = &UNK_0045d01c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  uStack_8 = param_1;
  FUN_00403ec8((int *)&puStack_c,0x45d030);
  FUN_0040416c((int *)&puStack_c,4);
  FUN_0040416c((int *)&puStack_c,3);
  FUN_0040416c((int *)&puStack_c,3);
  FUN_0040416c((int *)&puStack_c,3);
  FUN_0040416c((int *)&puStack_c,3);
  FUN_0040416c((int *)&puStack_c,3);
  FUN_0040416c((int *)&puStack_c,3);
  FUN_0040416c((int *)&puStack_c,3);
  FUN_0040416c((int *)&puStack_c,3);
  FUN_0040416c((int *)&puStack_c,3);
  FUN_0040416c((int *)&puStack_c,4);
  FUN_004040b4((int *)&puStack_c,(undefined4 *)"=== Click YES to see TCPUID Public Methods ===");
  uType = 0x24;
  lpCaption = "About TCPUID..";
  lpText = FUN_00404270(puStack_c);
  iVar1 = MessageBoxA((HWND)0x0,lpText,lpCaption,uType);
  if (iVar1 == 6) {
    FUN_0045d26c(uStack_8);
  }
  *in_FS_OFFSET = &UNK_0045d08c;
  FUN_00403e30((int *)&puStack_c);
  return;
}




/* ==== FUN_0045d640 @ 0045d640 ==== 
 * signature: undefined FUN_0045d640(void)
 * body: 0045d640-0045d7d2
 */

void FUN_0045d640(undefined4 param_1)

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
  puStack_14 = &UNK_0045d7d3;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  uStack_8 = param_1;
  FUN_00403ec8((int *)&puStack_c,0x45d7e8);
  FUN_0040416c((int *)&puStack_c,3);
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
  FUN_004040b4((int *)&puStack_c,(undefined4 *)"=== Click YES for more Public Methods ===");
  uType = 0x24;
  lpCaption = "ShowPublicMethods(2)";
  lpText = FUN_00404270(puStack_c);
  iVar1 = MessageBoxA((HWND)0x0,lpText,lpCaption,uType);
  if (iVar1 == 6) {
    FUN_0045dab0(uStack_8);
  }
  *in_FS_OFFSET = &UNK_0045d848;
  FUN_00403e30((int *)&puStack_c);
  return;
}



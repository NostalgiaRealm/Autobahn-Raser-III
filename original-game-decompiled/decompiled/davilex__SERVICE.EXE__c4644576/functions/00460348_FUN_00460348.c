
/* ==== FUN_00460348 @ 00460348 ==== 
 * signature: undefined __register FUN_00460348(undefined4 param_1)
 * body: 00460348-004604c0
 */

void FUN_00460348(undefined4 param_1)

{
  LPCSTR lpText;
  int iVar1;
  undefined4 *in_FS_OFFSET;
  char *lpCaption;
  UINT uType;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  undefined *local_c;
  undefined4 local_8;
  
  puStack_10 = &stack0xfffffffc;
  local_c = (undefined *)0x0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  local_8 = param_1;
  FUN_00403f70((int *)&local_c,0x4604d4);
  FUN_00404234((int *)&local_c,3);
  FUN_00404234((int *)&local_c,3);
  FUN_00404234((int *)&local_c,3);
  FUN_00404234((int *)&local_c,3);
  FUN_00404234((int *)&local_c,3);
  FUN_00404234((int *)&local_c,3);
  FUN_00404234((int *)&local_c,3);
  FUN_00404234((int *)&local_c,3);
  FUN_00404234((int *)&local_c,3);
  FUN_00404234((int *)&local_c,4);
  FUN_0040417c((int *)&local_c,(undefined4 *)"=== Click YES for more Public Methods ===");
  uType = 0x24;
  lpCaption = "ShowPublicMethods(1)";
  lpText = FUN_00404338(local_c);
  iVar1 = MessageBoxA((HWND)0x0,lpText,lpCaption,uType);
  if (iVar1 == 6) {
    FUN_0046071c(local_8);
  }
  *in_FS_OFFSET = &DAT_00460528;
  FUN_00403ed8((int *)&local_c);
  return;
}



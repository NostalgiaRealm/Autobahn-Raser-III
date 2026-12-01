
/* ==== FUN_0046071c @ 0046071c ==== 
 * signature: undefined __register FUN_0046071c(undefined4 param_1)
 * body: 0046071c-004608ae
 */

void FUN_0046071c(undefined4 param_1)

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
  FUN_00403f70((int *)&local_c,0x4608c4);
  FUN_00404234((int *)&local_c,3);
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
  lpCaption = "ShowPublicMethods(2)";
  lpText = FUN_00404338(local_c);
  iVar1 = MessageBoxA((HWND)0x0,lpText,lpCaption,uType);
  if (iVar1 == 6) {
    FUN_00460b8c(local_8);
  }
  *in_FS_OFFSET = &DAT_00460924;
  FUN_00403ed8((int *)&local_c);
  return;
}



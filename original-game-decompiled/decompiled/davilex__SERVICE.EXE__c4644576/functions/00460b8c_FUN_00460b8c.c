
/* ==== FUN_00460b8c @ 00460b8c ==== 
 * signature: undefined __register FUN_00460b8c(undefined4 param_1)
 * body: 00460b8c-00460cb1
 */

void FUN_00460b8c(undefined4 param_1)

{
  LPCSTR lpText;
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
  FUN_00403f70((int *)&local_c,0x460cc8);
  FUN_00404234((int *)&local_c,3);
  FUN_00404234((int *)&local_c,3);
  FUN_0040417c((int *)&local_c,(undefined4 *)"13) Function GetCPUSpeed():Comp");
  FUN_00404234((int *)&local_c,3);
  FUN_00404234((int *)&local_c,3);
  FUN_00404234((int *)&local_c,3);
  FUN_00404234((int *)&local_c,3);
  FUN_00404234((int *)&local_c,3);
  FUN_0040417c((int *)&local_c,(undefined4 *)"    (Returns a string with Thousands seperators in)");
  uType = 0x40;
  lpCaption = "ShowPublicMethods(3)";
  lpText = FUN_00404338(local_c);
  MessageBoxA((HWND)0x0,lpText,lpCaption,uType);
  *in_FS_OFFSET = &DAT_00460d20;
  FUN_00403ed8((int *)&local_c);
  return;
}



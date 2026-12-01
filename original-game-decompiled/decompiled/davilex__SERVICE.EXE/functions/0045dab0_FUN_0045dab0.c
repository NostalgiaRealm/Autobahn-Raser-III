
/* ==== FUN_0045dab0 @ 0045dab0 ==== 
 * signature: undefined FUN_0045dab0(void)
 * body: 0045dab0-0045dbd5
 */

void FUN_0045dab0(undefined4 param_1)

{
  LPCSTR lpText;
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
  puStack_14 = &UNK_0045dbd6;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  uStack_8 = param_1;
  FUN_00403ec8((int *)&puStack_c,0x45dbec);
  FUN_0040416c((int *)&puStack_c,3);
  FUN_0040416c((int *)&puStack_c,3);
  FUN_004040b4((int *)&puStack_c,(undefined4 *)"13) Function GetCPUSpeed():Comp");
  FUN_0040416c((int *)&puStack_c,3);
  FUN_0040416c((int *)&puStack_c,3);
  FUN_0040416c((int *)&puStack_c,3);
  FUN_0040416c((int *)&puStack_c,3);
  FUN_0040416c((int *)&puStack_c,3);
  FUN_004040b4((int *)&puStack_c,(undefined4 *)"    (Returns a string with Thousands seperators in)"
              );
  uType = 0x40;
  lpCaption = "ShowPublicMethods(3)";
  lpText = FUN_00404270(puStack_c);
  MessageBoxA((HWND)0x0,lpText,lpCaption,uType);
  *in_FS_OFFSET = &UNK_0045dc44;
  FUN_00403e30((int *)&puStack_c);
  return;
}



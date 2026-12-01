
/* ==== FUN_004ef630 @ 004ef630 ==== 
 * signature: undefined __cdecl FUN_004ef630(int param_1)
 * body: 004ef630-004ef6b5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_004ef630(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1;
  do {
    iVar1 = FUN_004ed550(iVar1,6);
    if (iVar1 == -1) goto LAB_004ef668;
    iVar2 = FUN_004ed920(iVar1);
  } while (*(int *)(iVar2 + 0x20) != 4);
  *(undefined4 *)(iVar2 + 0x20) = 0;
  param_1 = iVar1;
LAB_004ef690:
  _DAT_007a656c = (HWND)FUN_004ed750(param_1);
  _DAT_007a6568 = 0;
  SendMessageA(_DAT_007a656c,0x2b,0,0x7a6558);
  return;
LAB_004ef668:
  do {
    param_1 = FUN_004ed5b0(param_1,6);
    if (param_1 == -1) {
      return;
    }
    iVar1 = FUN_004ed920(param_1);
  } while (*(int *)(iVar1 + 0x20) != 4);
  *(undefined4 *)(iVar1 + 0x20) = 0;
  goto LAB_004ef690;
}



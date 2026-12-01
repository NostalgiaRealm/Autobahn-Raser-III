
/* ==== FUN_0053b4c4 @ 0053b4c4 ==== 
 * signature: undefined __stdcall FUN_0053b4c4(void)
 * body: 0053b4c4-0053b546
 */

void FUN_0053b4c4(void)

{
  undefined4 *puVar1;
  int iVar2;
  byte *in_stack_00002714;
  
  FUN_005a8c60();
  puVar1 = (undefined4 *)register0x00000010;
  for (iVar2 = 0xfa; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  FUN_005a7df9(&stack0x00000000,(byte *)s_ERROR__00612214);
  FUN_005a878e(&stack0x00000000,in_stack_00002714,(undefined4 *)&stack0x00002718);
  if (DAT_007a6b74 != (LPVOID)0x0) {
    FUN_005a95cc(DAT_007a6b74);
    DAT_007a6b74 = (LPVOID)0x0;
  }
  DAT_007a6b74 = FUN_0053b3d0(&stack0x00000000);
  return;
}



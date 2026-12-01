
/* ==== FUN_0053b464 @ 0053b464 ==== 
 * signature: char * __stdcall FUN_0053b464(void)
 * body: 0053b464-0053b4c3
 */

char * FUN_0053b464(void)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  byte *in_stack_00002714;
  
  FUN_005a8c60();
  if (in_stack_00002714 == (byte *)0x0) {
    return (char *)0x0;
  }
  puVar1 = (undefined4 *)register0x00000010;
  for (iVar3 = 0xfa; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  FUN_005a878e(&stack0x00000000,in_stack_00002714,(undefined4 *)&stack0x00002718);
  pcVar2 = FUN_0053b3d0(&stack0x00000000);
  return pcVar2;
}



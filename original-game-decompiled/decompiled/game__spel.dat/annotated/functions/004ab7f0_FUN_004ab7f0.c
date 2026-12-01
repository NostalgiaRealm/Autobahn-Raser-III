
/* ==== FUN_004ab7f0 @ 004ab7f0 ==== 
 * signature: undefined __cdecl FUN_004ab7f0(int param_1)
 * body: 004ab7f0-004ab834
 */

void __cdecl FUN_004ab7f0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 * 0xf0 + 0x24 + DAT_00770c00);
  *(undefined1 *)(DAT_00770c10 + param_1) = 0;
  *(undefined1 *)(DAT_00795e80 + iVar1 * 0xa9 + 0x90) = 0;
  FUN_004be860(iVar1);
  return;
}




/* ==== FUN_004e3473 @ 004e3473 ==== 
 * signature: bool __stdcall FUN_004e3473(void)
 * body: 004e3473-004e34d1
 */

bool FUN_004e3473(void)

{
  int iVar1;
  int *unaff_EDI;
  undefined1 *puStack00000008;
  undefined4 uStack0000000c;
  
  puStack00000008 = &stack0x00000030;
  uStack0000000c = 0x1000000;
  iVar1 = (**(code **)(*unaff_EDI + 0x14))();
  return (bool)('\x01' - (iVar1 != 0));
}



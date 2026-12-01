
/* ==== FUN_004ef302 @ 004ef302 ==== 
 * signature: undefined4 __stdcall FUN_004ef302(void)
 * body: 004ef302-004ef341
 */

undefined4 FUN_004ef302(void)

{
  uint *puVar1;
  uint unaff_EBX;
  HWND unaff_ESI;
  UINT unaff_EDI;
  char cStack0000000e;
  LPARAM in_stack_00000020;
  
  cStack0000000e = (char)unaff_EBX;
  switch(unaff_EBX & 0xff) {
  case 3:
  case 8:
  case 0x16:
  case 0x18:
    break;
  default:
    puVar1 = FUN_005a8610(&DAT_007a63c0,&stack0x0000000e);
    if (puVar1 == (uint *)0x0) {
      return 0;
    }
  }
  CallWindowProcA(DAT_007a6550,unaff_ESI,unaff_EDI,unaff_EBX,in_stack_00000020);
  return 1;
}



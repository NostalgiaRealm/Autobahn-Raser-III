
/* ==== FUN_004eeace @ 004eeace ==== 
 * signature: undefined __stdcall FUN_004eeace(void)
 * body: 004eeace-004eeb0a
 */

void FUN_004eeace(void)

{
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
  _strncpy((char *)(unaff_ESI + 0x50),*(char **)(unaff_ESI + 8),100);
  DAT_007a63b8 = SetWindowLongA(*(HWND *)(unaff_EBX + 0x18),-4,0x4eeb10);
  FUN_004eccf0(unaff_EBP,*(undefined4 *)(unaff_EBX + 0x10));
  return;
}



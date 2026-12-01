
/* ==== FUN_004dce13 @ 004dce13 ==== 
 * signature: int __stdcall FUN_004dce13(void)
 * body: 004dce13-004dce52
 */

int FUN_004dce13(void)

{
  int in_EAX;
  HFONT pHVar1;
  undefined4 *unaff_EDI;
  LPCSTR in_stack_00000010;
  int in_stack_00000014;
  DWORD in_stack_00000018;
  DWORD in_stack_0000001c;
  
  pHVar1 = CreateFontA(in_stack_00000014,0,0,0,in_EAX,in_stack_00000018,in_stack_0000001c,0,0,0,0,0,
                       2,in_stack_00000010);
  *unaff_EDI = pHVar1;
  return (-(uint)(pHVar1 != (HFONT)0x0) & 0xffffd8f0) + 10000;
}



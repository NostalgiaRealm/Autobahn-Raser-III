
/* ==== FUN_1000_01d9 @ 1000:01d9 ==== 
 * signature: undefined __cdecl16near FUN_1000_01d9(void)
 * body: 1000:01d9-1000:023b
 */

/* WARNING: Removing unreachable block (ram,0x1000022f) */

void __cdecl16near FUN_1000_01d9(void)

{
  code *pcVar1;
  undefined2 in_CX;
  char cVar2;
  
  DAT_1008_01e1 = (undefined1)((uint)in_CX >> 8);
  if ((char)in_CX == '\0') {
    FUN_1000_0265();
    FUN_1000_0274();
    FUN_1000_0265();
    FUN_1000_07dc();
  }
  cVar2 = (char)((uint)in_CX >> 8);
  FUN_1000_0265();
  FUN_1000_0274();
  FUN_1000_023c();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}



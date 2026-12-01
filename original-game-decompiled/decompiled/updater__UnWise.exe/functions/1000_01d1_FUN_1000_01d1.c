
/* ==== FUN_1000_01d1 @ 1000:01d1 ==== 
 * signature: undefined FUN_1000_01d1(void)
 * body: 1000:01d1-1000:01d8
 */

/* WARNING: Removing unreachable block (ram,0x100001e2) */
/* WARNING: Removing unreachable block (ram,0x1000022f) */

void FUN_1000_01d1(void)

{
  code *pcVar1;
  char cVar2;
  
  DAT_1008_0123 = 1;
  cVar2 = '\x01';
  FUN_1000_0265();
  FUN_1000_0274();
  FUN_1000_023c();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}



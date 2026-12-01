
/* ==== FUN_1000_023c @ 1000:023c ==== 
 * signature: undefined __cdecl16near FUN_1000_023c(void)
 * body: 1000:023c-1000:0264
 */

/* WARNING: Removing unreachable block (ram,0x1000025a) */

void __cdecl16near FUN_1000_023c(void)

{
  code *pcVar1;
  
  if (DAT_1008_025c != 0) {
    (*DAT_1008_025a)();
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}




/* ==== __break @ 00550d1d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00550d1d-00550d1d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



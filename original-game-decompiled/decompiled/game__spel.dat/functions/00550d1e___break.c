
/* ==== __break @ 00550d1e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00550d1e-00550d1e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




/* ==== __break @ 005adeaf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 005adeaf-005adeaf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




/* ==== __break @ 005adeaa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 005adeaa-005adeaa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



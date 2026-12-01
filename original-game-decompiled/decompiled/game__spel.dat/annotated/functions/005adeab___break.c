
/* ==== __break @ 005adeab ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 005adeab-005adeab
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



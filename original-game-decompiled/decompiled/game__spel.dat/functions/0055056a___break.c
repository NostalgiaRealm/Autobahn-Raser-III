
/* ==== __break @ 0055056a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0055056a-0055056a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



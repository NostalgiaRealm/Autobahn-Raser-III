
/* ==== __break @ 005c68ab ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 005c68ab-005c68ab
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




/* ==== __break @ 005c68a6 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 005c68a6-005c68a6
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



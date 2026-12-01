
/* ==== __break @ 005ba6ce ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 005ba6ce-005ba6ce
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



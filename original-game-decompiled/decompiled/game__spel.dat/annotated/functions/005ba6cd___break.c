
/* ==== __break @ 005ba6cd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 005ba6cd-005ba6cd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



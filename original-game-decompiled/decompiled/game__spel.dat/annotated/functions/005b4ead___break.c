
/* ==== __break @ 005b4ead ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 005b4ead-005b4ead
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



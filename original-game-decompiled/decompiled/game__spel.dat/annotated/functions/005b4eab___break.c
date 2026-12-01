
/* ==== __break @ 005b4eab ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 005b4eab-005b4eab
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



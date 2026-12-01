
/* ==== __break @ 005b4eaa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 005b4eaa-005b4eaa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



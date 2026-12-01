
/* ==== __break @ 005b1baf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 005b1baf-005b1baf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




/* ==== __break @ 005ab6be ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 005ab6be-005ab6be
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



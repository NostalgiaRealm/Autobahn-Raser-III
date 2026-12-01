
/* ==== __break @ 005ab6bf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 005ab6bf-005ab6bf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



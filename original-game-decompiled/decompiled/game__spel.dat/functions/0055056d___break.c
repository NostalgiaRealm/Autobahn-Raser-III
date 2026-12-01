
/* ==== __break @ 0055056d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0055056d-0055056d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



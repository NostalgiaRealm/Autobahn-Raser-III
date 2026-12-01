
/* ==== __break @ 0055056b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0055056b-0055056b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



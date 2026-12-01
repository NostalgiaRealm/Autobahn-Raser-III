
/* ==== __break @ 005adeae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 005adeae-005adeae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



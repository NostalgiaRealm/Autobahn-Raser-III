
/* ==== __break @ 005c68ae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 005c68ae-005c68ae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



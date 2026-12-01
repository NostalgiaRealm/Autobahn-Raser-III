
/* ==== __break @ 005adeac ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 005adeac-005adeac
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



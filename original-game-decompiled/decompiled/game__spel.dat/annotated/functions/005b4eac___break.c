
/* ==== __break @ 005b4eac ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 005b4eac-005b4eac
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



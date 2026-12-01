
/* ==== __break @ 00550569 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00550569-00550569
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



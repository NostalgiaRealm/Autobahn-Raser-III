
/* ==== __break @ 005a91bd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 005a91bd-005a91bd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



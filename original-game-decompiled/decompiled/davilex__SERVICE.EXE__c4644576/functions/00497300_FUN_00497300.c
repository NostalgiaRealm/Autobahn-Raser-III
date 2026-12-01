
/* ==== FUN_00497300 @ 00497300 ==== 
 * signature: undefined FUN_00497300(void)
 * body: 00497300-00497304
 */

void FUN_00497300(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



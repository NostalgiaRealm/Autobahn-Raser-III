
/* ==== FUN_004e6640 @ 004e6640 ==== 
 * signature: undefined FUN_004e6640(void)
 * body: 004e6640-004e6644
 */

void FUN_004e6640(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}



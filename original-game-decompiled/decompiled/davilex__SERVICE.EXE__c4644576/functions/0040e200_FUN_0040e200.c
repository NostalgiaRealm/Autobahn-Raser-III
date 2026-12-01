
/* ==== FUN_0040e200 @ 0040e200 ==== 
 * signature: undefined __register FUN_0040e200(void)
 * body: 0040e200-0040e219
 */

void FUN_0040e200(void)

{
  char cVar1;
  undefined4 *puVar2;
  
  cVar1 = '\x01';
  for (puVar2 = DAT_0052034c; (cVar1 != '\0' && (puVar2 != (undefined4 *)0x0));
      puVar2 = (undefined4 *)*puVar2) {
    cVar1 = (*(code *)puVar2[1])();
  }
  return;
}



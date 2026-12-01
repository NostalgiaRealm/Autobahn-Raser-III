
/* ==== FUN_0040dc7c @ 0040dc7c ==== 
 * signature: undefined __register FUN_0040dc7c(void)
 * body: 0040dc7c-0040dc95
 */

void FUN_0040dc7c(void)

{
  char cVar1;
  undefined4 *puVar2;
  
  cVar1 = '\x01';
  for (puVar2 = DAT_0050733c; (cVar1 != '\0' && (puVar2 != (undefined4 *)0x0));
      puVar2 = (undefined4 *)*puVar2) {
    cVar1 = (*(code *)puVar2[1])();
  }
  return;
}



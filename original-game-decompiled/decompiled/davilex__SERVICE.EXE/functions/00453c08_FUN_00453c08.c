
/* ==== FUN_00453c08 @ 00453c08 ==== 
 * signature: undefined FUN_00453c08(void)
 * body: 00453c08-00453c21
 */

void FUN_00453c08(void)

{
  char cVar1;
  undefined4 *puVar2;
  
  cVar1 = '\v';
  puVar2 = (undefined4 *)0x50b7fc;
  do {
    FUN_00403220((int *)*puVar2);
    puVar2 = puVar2 + 1;
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  return;
}



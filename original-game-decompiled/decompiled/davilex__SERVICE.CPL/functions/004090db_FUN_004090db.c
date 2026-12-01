
/* ==== FUN_004090db @ 004090db ==== 
 * signature: undefined FUN_004090db(void)
 * body: 004090db-004090e5
 */

void FUN_004090db(void)

{
  char cVar1;
  char *unaff_ESI;
  
  do {
    cVar1 = *unaff_ESI;
    if (cVar1 == '\0') {
      return;
    }
    unaff_ESI = unaff_ESI + 1;
  } while (cVar1 == ' ');
  return;
}



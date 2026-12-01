
/* ==== FUN_00407258 @ 00407258 ==== 
 * signature: WORD __register FUN_00407258(void)
 * body: 00407258-00407268
 */

WORD FUN_00407258(void)

{
  _SYSTEMTIME local_10;
  
  GetLocalTime(&local_10);
  return local_10.wYear;
}




/* ==== FUN_0040abbc @ 0040abbc ==== 
 * signature: WORD __register FUN_0040abbc(void)
 * body: 0040abbc-0040abcc
 */

WORD FUN_0040abbc(void)

{
  _SYSTEMTIME local_10;
  
  GetLocalTime(&local_10);
  return local_10.wYear;
}



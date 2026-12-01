
/* ==== FUN_0040b060 @ 0040b060 ==== 
 * signature: WORD __register FUN_0040b060(void)
 * body: 0040b060-0040b070
 */

WORD FUN_0040b060(void)

{
  _SYSTEMTIME local_10;
  
  GetLocalTime(&local_10);
  return local_10.wYear;
}



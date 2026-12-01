
/* ==== FUN_0040b30c @ 0040b30c ==== 
 * signature: CHAR __stdcall FUN_0040b30c(void)
 * body: 0040b30c-0040b32e
 */

CHAR FUN_0040b30c(void)

{
  CHAR local_104 [256];
  
  GetTempPathA(0x100,local_104);
  return local_104[0];
}



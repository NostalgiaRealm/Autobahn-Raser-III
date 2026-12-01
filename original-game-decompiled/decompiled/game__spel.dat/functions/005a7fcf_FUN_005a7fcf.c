
/* ==== FUN_005a7fcf @ 005a7fcf ==== 
 * signature: char * __fastcall FUN_005a7fcf(int param_1)
 * body: 005a7fcf-005a7fdb
 */

char * __fastcall FUN_005a7fcf(int param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)(param_1 + 4);
  if (pcVar1 == (char *)0x0) {
    pcVar1 = "Unknown exception";
  }
  return pcVar1;
}




/* ==== FUN_004a7504 @ 004a7504 ==== 
 * signature: undefined FUN_004a7504(void)
 * body: 004a7504-004a752a
 */

undefined4 FUN_004a7504(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x3c);
  if (cVar1 == '\0') {
    return 0x400000;
  }
  if (cVar1 != '\x01') {
    if (cVar1 != '\x02') {
      return 0x800000;
    }
    return 0x1000000;
  }
  return 0x800000;
}



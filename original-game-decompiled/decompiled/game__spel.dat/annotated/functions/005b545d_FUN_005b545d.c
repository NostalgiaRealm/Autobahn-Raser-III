
/* ==== FUN_005b545d @ 005b545d ==== 
 * signature: undefined __stdcall FUN_005b545d(void)
 * body: 005b545d-005b5493
 */

void FUN_005b545d(void)

{
  size_t sVar1;
  
  sVar1 = _strlen(DAT_007a8d78);
  DAT_007a8d68 = (uint)(sVar1 == 3);
  EnumSystemLocalesA(FUN_005b5494,1);
  if ((DAT_007a8d7c & 4) == 0) {
    DAT_007a8d7c = 0;
  }
  return;
}



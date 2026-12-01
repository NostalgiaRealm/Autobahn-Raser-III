
/* ==== FUN_005b50bf @ 005b50bf ==== 
 * signature: undefined __stdcall FUN_005b50bf(void)
 * body: 005b50bf-005b5145
 */

void FUN_005b50bf(void)

{
  size_t sVar1;
  
  sVar1 = _strlen(DAT_007a8d74);
  DAT_007a8d70 = (uint)(sVar1 == 3);
  sVar1 = _strlen(DAT_007a8d78);
  DAT_007a8d68 = (uint)(sVar1 == 3);
  DAT_007a8d64 = 0;
  if (DAT_007a8d70 == 0) {
    DAT_007a8d6c = FUN_005b5770(DAT_007a8d74);
  }
  else {
    DAT_007a8d6c = 2;
  }
  EnumSystemLocalesA(FUN_005b5146,1);
  if ((((DAT_007a8d7c & 0x100) == 0) || ((DAT_007a8d7c & 0x200) == 0)) || ((DAT_007a8d7c & 7) == 0))
  {
    DAT_007a8d7c = 0;
  }
  return;
}




/* ==== FUN_005b534a @ 005b534a ==== 
 * signature: undefined __stdcall FUN_005b534a(void)
 * body: 005b534a-005b539f
 */

void FUN_005b534a(void)

{
  size_t sVar1;
  
  sVar1 = _strlen(DAT_007a8d74);
  DAT_007a8d70 = (uint)(sVar1 == 3);
  if (sVar1 == 3) {
    DAT_007a8d6c = 2;
  }
  else {
    DAT_007a8d6c = FUN_005b5770(DAT_007a8d74);
  }
  EnumSystemLocalesA(FUN_005b53a0,1);
  if ((DAT_007a8d7c & 4) == 0) {
    DAT_007a8d7c = 0;
  }
  return;
}



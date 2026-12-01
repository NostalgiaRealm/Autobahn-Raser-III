
/* ==== FUN_004ddc00 @ 004ddc00 ==== 
 * signature: int __stdcall FUN_004ddc00(void)
 * body: 004ddc00-004ddc1c
 */

int FUN_004ddc00(void)

{
  int iVar1;
  
  if (DAT_0079b6f8 < DAT_0079b6f4) {
    iVar1 = DAT_0079b6f8;
    DAT_0079b6f8 = DAT_0079b6f8 + 1;
    return iVar1;
  }
  return -1;
}



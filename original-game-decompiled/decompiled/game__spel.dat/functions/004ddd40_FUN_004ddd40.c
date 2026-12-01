
/* ==== FUN_004ddd40 @ 004ddd40 ==== 
 * signature: int __stdcall FUN_004ddd40(void)
 * body: 004ddd40-004ddd5b
 */

int FUN_004ddd40(void)

{
  int iVar1;
  
  iVar1 = FUN_004ddba0(0x14);
  if (iVar1 == 0) {
    DirectSoundEnumerateA(FUN_004ddc20,0);
    iVar1 = 0;
  }
  return iVar1;
}




/* ==== FUN_0053b616 @ 0053b616 ==== 
 * signature: float10 __stdcall FUN_0053b616(void)
 * body: 0053b616-0053b641
 */

float10 FUN_0053b616(void)

{
  byte *pbVar1;
  undefined *extraout_ECX;
  float10 fVar2;
  
  pbVar1 = (byte *)FUN_0053b6d0((byte *)0x0,(byte *)s____00611f68);
  if (pbVar1 == (byte *)0x0) {
    return (float10)0.0;
  }
  fVar2 = FUN_005a8f28(extraout_ECX,pbVar1);
  return fVar2;
}



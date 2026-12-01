
/* ==== FUN_00403880 @ 00403880 ==== 
 * signature: float10 __cdecl FUN_00403880(int param_1)
 * body: 00403880-004038e2
 */

float10 __cdecl FUN_00403880(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = DAT_00756808;
  if (param_1 == DAT_00756854) {
LAB_004038cb:
    return (float10)*(float *)(iVar2 * 0xf0 + 0xc4 + DAT_00770c00);
  }
  iVar2 = 0;
  if (0 < DAT_0062d860) {
    piVar1 = &DAT_005ed0b8;
    do {
      if (*piVar1 == param_1) {
        iVar2 = (&DAT_00629798)[iVar2 * 0xa5];
        goto LAB_004038cb;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 0x16;
    } while (iVar2 < DAT_0062d860);
  }
  return (float10)3.4028235e+38;
}



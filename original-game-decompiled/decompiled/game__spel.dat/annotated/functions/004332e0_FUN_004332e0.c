
/* ==== FUN_004332e0 @ 004332e0 ==== 
 * signature: int __cdecl FUN_004332e0(float param_1, float param_2, float param_3)
 * body: 004332e0-00433322
 */

int __cdecl FUN_004332e0(float param_1,float param_2,float param_3)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = 0;
  pfVar1 = (float *)&DAT_005edb70;
  do {
    if (pfVar1[-1] == param_1) {
      if (*pfVar1 == param_2) {
        if (pfVar1[1] == param_3) {
          return iVar2;
        }
      }
    }
    pfVar1 = pfVar1 + 3;
    iVar2 = iVar2 + 1;
  } while ((int)pfVar1 < 0x5edbe8);
  return -1;
}



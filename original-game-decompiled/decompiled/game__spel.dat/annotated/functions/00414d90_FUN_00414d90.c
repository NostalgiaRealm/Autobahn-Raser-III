
/* ==== FUN_00414d90 @ 00414d90 ==== 
 * signature: undefined __cdecl FUN_00414d90(char * param_1)
 * body: 00414d90-00414e2b
 */

void __cdecl FUN_00414d90(char *param_1)

{
  float *pfVar1;
  int iVar2;
  float10 fVar3;
  
  FUN_004149e0(param_1);
  fVar3 = FUN_004aa1d0(0x76d660);
  iVar2 = DAT_00770c00;
  *(float *)(&DAT_0062c978 + (int)param_1 * 0x38) =
       (float)((float10)*(float *)(&DAT_0062c978 + (int)param_1 * 0x38) - fVar3);
  pfVar1 = (float *)((&DAT_0062c958)[(int)param_1 * 0xe] * 0xf0 + 0xcc + iVar2);
  fVar3 = FUN_004aa1d0(0x76d660);
  *pfVar1 = (float)((float10)*pfVar1 -
                   fVar3 * (float10)*(float *)((&DAT_0062c958)[(int)param_1 * 0xe] * 0xf0 + 0xcc +
                                              DAT_00770c00) * (float10)3.0);
  *(undefined4 *)((&DAT_0062c958)[(int)param_1 * 0xe] * 0xf0 + 0x60 + DAT_00770c00) = 0;
  return;
}



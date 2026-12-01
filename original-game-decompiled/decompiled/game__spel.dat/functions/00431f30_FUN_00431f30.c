
/* ==== FUN_00431f30 @ 00431f30 ==== 
 * signature: undefined __cdecl FUN_00431f30(float * param_1, float param_2, float param_3)
 * body: 00431f30-00432000
 */

void __cdecl FUN_00431f30(float *param_1,float param_2,float param_3)

{
  int iVar1;
  
  FUN_00431ec0(0x20);
  FUN_00431ef0();
  FUN_004dc330(0,0,0,&DAT_005edcd0);
  iVar1 = FUN_004dd120(0x1b);
  while (iVar1 == 0) {
    FUN_004dc330(0,0,0x28,(byte *)s__s___f_005edcd4);
    iVar1 = FUN_004dd120(0x6b);
    if (iVar1 != 0) {
      *param_1 = param_2 + *param_1;
      FUN_00431ec0(0x6b);
    }
    iVar1 = FUN_004dd120(0x6d);
    if (iVar1 != 0) {
      *param_1 = *param_1 - param_3;
      FUN_00431ec0(0x6d);
    }
    iVar1 = FUN_004dd120(0x52);
    if (iVar1 != 0) {
      *param_1 = 0.0;
      FUN_00431ec0(0x52);
    }
    iVar1 = FUN_004dd120(0x1b);
  }
  FUN_00431ec0(0x1b);
  return;
}



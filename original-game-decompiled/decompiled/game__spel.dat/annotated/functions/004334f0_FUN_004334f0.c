
/* ==== FUN_004334f0 @ 004334f0 ==== 
 * signature: undefined __cdecl FUN_004334f0(int * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 004334f0-004335d6
 */

void __cdecl FUN_004334f0(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  
  iVar1 = FUN_004dd120(0x6b);
  if (iVar1 != 0) {
    *param_1 = *param_1 + param_2;
    FUN_00431ec0(0x6b);
  }
  iVar1 = FUN_004dd120(0x6d);
  if (iVar1 != 0) {
    *param_1 = *param_1 - param_2;
    FUN_00431ec0(0x6d);
  }
  iVar1 = FUN_004dd120(0x25);
  if (iVar1 != 0) {
    *param_1 = *param_1 + param_2 * -10;
    FUN_00431ec0(0x25);
  }
  iVar1 = FUN_004dd120(0x27);
  if (iVar1 != 0) {
    *param_1 = *param_1 + param_2 * 10;
    FUN_00431ec0(0x27);
  }
  iVar1 = FUN_004dd120(0x52);
  if (iVar1 != 0) {
    *param_1 = 0;
    FUN_00431ec0(0x52);
  }
  if (*param_1 < param_4) {
    *param_1 = param_4;
  }
  if (param_5 < *param_1) {
    *param_1 = param_5;
  }
  FUN_004dc330(0,0xfa,param_3,(byte *)s__d_005ee69c);
  return;
}



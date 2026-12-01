
/* ==== FUN_004653c0 @ 004653c0 ==== 
 * signature: undefined __cdecl FUN_004653c0(undefined4 * param_1, int param_2)
 * body: 004653c0-00465467
 */

void __cdecl FUN_004653c0(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float local_c [2];
  float local_4;
  
  iVar1 = FUN_004646d0(param_2);
  iVar2 = FUN_004646d0(param_2);
  local_c[0] = *(float *)(&DAT_00764ce4 + iVar1 * 0x340) - *(float *)(&DAT_00764cd4 + iVar2 * 0x340)
  ;
  iVar1 = FUN_004646d0(param_2);
  iVar2 = FUN_004646d0(param_2);
  local_4 = *(float *)(&DAT_00764cec + iVar1 * 0x340) - *(float *)(&DAT_00764cdc + iVar2 * 0x340);
  fVar3 = FUN_00414f90(local_c);
  *param_1 = 0;
  param_1[1] = (float)-fVar3;
  param_1[2] = 0;
  return;
}



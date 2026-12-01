
/* ==== FUN_004a1080 @ 004a1080 ==== 
 * signature: int * __fastcall FUN_004a1080(int param_1)
 * body: 004a1080-004a1107
 */

int * __fastcall FUN_004a1080(int param_1)

{
  int *piVar1;
  int iVar2;
  int local_4;
  
  if (DAT_0079b700 == 0) {
    return (int *)0x0;
  }
  local_4 = param_1;
  FUN_004a2c10(*(int *)(param_1 + 0x38),0,DAT_0079b6d8 + -1);
  if (*(int *)(DAT_0079b6e4 + 0x30 + *(int *)(param_1 + 0x38) * 0x44) == 0) {
    return (int *)0x0;
  }
  piVar1 = *(int **)(DAT_0079b6e4 + *(int *)(param_1 + 0x38) * 0x44 + 0x28);
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1);
  FUN_004a2c60((uint)(iVar2 == 0),(byte *)s__s___d__Getting_sound_status_fai_00603bec);
  return &local_4;
}




/* ==== FUN_00583b30 @ 00583b30 ==== 
 * signature: uint __cdecl FUN_00583b30(int * param_1)
 * body: 00583b30-00583bbf
 */

uint __cdecl FUN_00583b30(int *param_1)

{
  int *piVar1;
  uint uVar2;
  int *local_4;
  
  piVar1 = param_1;
  uVar2 = 0;
  if (2 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_redundant_vertex__check_if_v__006216a8);
  }
  local_4 = FUN_00583820((int)piVar1);
  if (local_4 != (int *)0x0) {
    param_1 = FUN_00584a30((int)piVar1);
    uVar2 = FUN_00580330((uint)piVar1,local_4,param_1);
    if (uVar2 != 0) {
      FUN_00584080((int)piVar1,uVar2,(int)param_1,0,0);
    }
    FUN_0055aaf0((int *)&param_1);
    FUN_0055aaf0((int *)&local_4);
  }
  return uVar2;
}



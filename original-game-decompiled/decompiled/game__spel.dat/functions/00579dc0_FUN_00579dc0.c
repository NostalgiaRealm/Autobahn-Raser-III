
/* ==== FUN_00579dc0 @ 00579dc0 ==== 
 * signature: undefined __cdecl FUN_00579dc0(int * param_1, int param_2, int param_3)
 * body: 00579dc0-00579f39
 */

void __cdecl FUN_00579dc0(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int local_1c;
  int local_18;
  int *local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_18 = 1;
  if (param_3 != 0) {
    FUN_005a8032(param_1,&DAT_0061db18);
  }
  local_14 = (int *)FUN_0055e9e0(param_2);
  iVar2 = FUN_0055aa40(local_14);
  local_1c = FUN_0055aaa0(iVar2);
  if (local_14 != (int *)0x0) {
    piVar4 = local_14 + 1;
    iVar2 = local_14[1];
    while (iVar2 != 0) {
      piVar4 = piVar4 + 1;
      DAT_007a7718 = DAT_007a7718 + 1;
      FUN_00570250(*(double **)(iVar2 + 8),param_2,(double *)&local_10);
      iVar2 = FUN_005717a0(*(double **)(iVar2 + 8),param_2,(double)CONCAT44(local_c,local_10));
      FUN_00559eb0(&local_1c,iVar2);
      iVar2 = *piVar4;
    }
  }
  FUN_005a8032(param_1,(byte *)s_Polygon___0061db0c);
  if (local_1c != 0) {
    piVar4 = (int *)(local_1c + 4);
    iVar2 = *(int *)(local_1c + 4);
    while (iVar2 != 0) {
      piVar4 = piVar4 + 1;
      if (local_18 == 0) {
        FUN_005a8032(param_1,&DAT_0061db18);
      }
      else {
        local_18 = 0;
      }
      FUN_005a8032(param_1,(byte *)s___16_8f___16_8f___16_8f__0061daf0);
      iVar2 = *piVar4;
    }
    if (local_1c != 0) {
      puVar3 = (undefined4 *)(local_1c + 4);
      puVar1 = *(undefined4 **)(local_1c + 4);
      while (puVar1 != (undefined4 *)0x0) {
        puVar3 = puVar3 + 1;
        FUN_00564e70(puVar1,DAT_007a73a4);
        puVar1 = (undefined4 *)*puVar3;
      }
    }
  }
  FUN_0055aaf0(&local_1c);
  FUN_0055aaf0((int *)&local_14);
  FUN_005a8032(param_1,&DAT_0061daec);
  return;
}



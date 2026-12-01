
/* ==== FUN_0057bc90 @ 0057bc90 ==== 
 * signature: undefined __cdecl FUN_0057bc90(int * param_1, int param_2, int param_3, int param_4)
 * body: 0057bc90-0057befa
 */

void __cdecl FUN_0057bc90(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint *puVar5;
  int *local_c;
  undefined4 local_8;
  int local_4;
  
  iVar1 = FUN_0055aa40(DAT_007a749c);
  iVar1 = iVar1 + DAT_007a6df4;
  local_8 = 0;
  local_c = (int *)FUN_0055aaa0(iVar1);
  FUN_0055ad20(local_c,0,iVar1);
  local_4 = FUN_00576c40(param_2,param_3,param_4);
  if (local_4 != 0) {
    piVar4 = (int *)(local_4 + 4);
    iVar1 = *(int *)(local_4 + 4);
    while (iVar1 != 0) {
      piVar4 = piVar4 + 1;
      iVar2 = FUN_0055c410(*(uint *)(iVar1 + 8));
      if (-1 < iVar2) {
        local_c[iVar2 + 1] = *(int *)(iVar1 + 8);
      }
      iVar1 = *piVar4;
    }
  }
  if (((DAT_007a6c24 != 0) || (DAT_007a6c20 != 0)) || (DAT_007a6de8 != 0)) {
    for (; (param_2 != 0 && (*(int *)(param_2 + 0x30) != 0)); param_2 = *(int *)(param_2 + 0x30)) {
      if (((param_4 != 0) || (uVar3 = FUN_0057dd60(param_2), uVar3 == 0)) &&
         (iVar1 = *(int *)(param_2 + 0x44), iVar1 != 0)) {
        puVar5 = (uint *)(iVar1 + 4);
        uVar3 = *(uint *)(iVar1 + 4);
        while (uVar3 != 0) {
          puVar5 = puVar5 + 1;
          iVar1 = FUN_0055c410(uVar3);
          if (-1 < iVar1) {
            local_c[iVar1 + 1] = uVar3;
          }
          uVar3 = *puVar5;
        }
      }
    }
    if (param_3 != 0) {
      piVar4 = (int *)(param_3 + 4);
      iVar1 = *(int *)(param_3 + 4);
      while (iVar1 != 0) {
        piVar4 = piVar4 + 1;
        if (((param_4 != 0) || (uVar3 = FUN_0057dd60(iVar1), uVar3 == 0)) &&
           (iVar1 = *(int *)(iVar1 + 0x44), iVar1 != 0)) {
          puVar5 = (uint *)(iVar1 + 4);
          uVar3 = *(uint *)(iVar1 + 4);
          while (uVar3 != 0) {
            puVar5 = puVar5 + 1;
            iVar1 = FUN_0055c410(uVar3);
            if (-1 < iVar1) {
              local_c[iVar1 + 1] = uVar3;
            }
            uVar3 = *puVar5;
          }
        }
        iVar1 = *piVar4;
      }
    }
  }
  FUN_0055aaf0(&local_4);
  if ((local_c != (int *)0x0) && (iVar1 = FUN_0055aa40(local_c), 0 < iVar1)) {
    do {
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (DAT_007a6bd8 == 0) {
    FUN_005a8032(param_1,(byte *)s__d__d_0061d550);
  }
  else {
    FUN_005a8032(param_1,(byte *)s__s____s_begin__d__d_real_0061d4e8);
  }
  if (local_c != (int *)0x0) {
    uVar3 = local_c[1];
    iVar1 = FUN_0055aa40(local_c);
    if (0 < iVar1) {
      iVar2 = 4;
      do {
        if (uVar3 != 0) {
          if (DAT_007a6bd8 != 0) {
            FUN_005a8032(param_1,&DAT_0061d410);
          }
          FUN_0057bb40(param_1,(char *)0x0,uVar3);
        }
        iVar2 = iVar2 + 4;
        iVar1 = iVar1 + -1;
        uVar3 = *(uint *)(iVar2 + (int)local_c);
      } while (iVar1 != 0);
    }
  }
  if (DAT_007a6bd8 != 0) {
    FUN_005a8032(param_1,&DAT_0061d904);
  }
  FUN_0055aaf0((int *)&local_c);
  return;
}



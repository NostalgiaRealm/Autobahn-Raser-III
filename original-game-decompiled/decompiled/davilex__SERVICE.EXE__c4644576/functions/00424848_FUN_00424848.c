
/* ==== FUN_00424848 @ 00424848 ==== 
 * signature: undefined __register FUN_00424848(int param_1, char param_2)
 * body: 00424848-00424965
 */

void FUN_00424848(int param_1,char param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  code *pcVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if (param_2 != *(char *)(param_1 + 0x1f)) {
    pcVar3 = (code *)0x0;
    if (param_2 == '\0') {
      FUN_00424974(param_1,'\0');
      if (*(int **)(param_1 + 4) != (int *)0x0) {
        FUN_0041d17c(*(int **)(param_1 + 4),0);
      }
      DeleteDC(*(HDC *)(param_1 + 0x20));
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    else if (param_2 == '\x01') {
      if (*(char *)(param_1 + 0x1f) == '\x02') goto LAB_00424950;
      pcVar3 = (code *)&DAT_00407868;
      pcStack_1c = (code *)&stack0xfffffffc;
    }
    else {
      pcStack_1c = (code *)&stack0xfffffffc;
      if (param_2 == '\x02') {
        pcStack_1c = (code *)&stack0xfffffffc;
        if (*(int **)(param_1 + 4) != (int *)0x0) {
          pcStack_1c = (code *)&stack0xfffffffc;
          FUN_0041d17c(*(int **)(param_1 + 4),0);
        }
        if (*(HDC *)(param_1 + 0x20) != (HDC)0x0) {
          DeleteDC(*(HDC *)(param_1 + 0x20));
        }
        pcVar3 = (code *)&DAT_00407840;
      }
    }
    if (pcVar3 != (code *)0x0) {
      uVar1 = FUN_00424f08(param_1);
      piVar2 = (int *)FUN_00424f20(param_1,extraout_EDX,extraout_ECX);
      local_8 = (**(code **)(*piVar2 + 0x18))(piVar2,uVar1);
      FUN_00404338(*(undefined **)(local_8 + 0xc));
      FUN_00404338(*(undefined **)(local_8 + 8));
      FUN_00404338(*(undefined **)(local_8 + 4));
      uVar1 = (*pcVar3)();
      *(undefined4 *)(param_1 + 0x20) = uVar1;
      if (*(int *)(param_1 + 0x20) == 0) {
        FUN_004065fc((undefined4 *)PTR_PTR_005245bc,(int *)&local_c);
        FUN_00424438(local_c);
      }
      if (*(int **)(param_1 + 4) != (int *)0x0) {
        FUN_0041d17c(*(int **)(param_1 + 4),*(int *)(param_1 + 0x20));
      }
    }
    *(char *)(param_1 + 0x1f) = param_2;
  }
LAB_00424950:
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0042496d;
  pcStack_20 = (code *)0x424965;
  FUN_00403ed8((int *)&local_c);
  return;
}



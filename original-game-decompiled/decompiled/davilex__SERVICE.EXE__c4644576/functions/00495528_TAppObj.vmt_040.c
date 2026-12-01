
/* ==== TAppObj.vmt_040 @ 00495528 ==== 
 * signature: undefined __register TAppObj.vmt_040(int * param_1, int * param_2)
 * body: 00495528-00495665
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAppObj_vmt_040(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  char *pcStack_150;
  code *pcStack_14c;
  code *pcStack_148;
  undefined4 *local_144;
  byte local_140 [256];
  int local_40;
  int local_3c;
  byte local_38 [28];
  int local_1c;
  int local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  pcStack_148 = (code *)&stack0xfffffffc;
  local_144 = (undefined4 *)0x0;
  local_3c = 0;
  local_40 = 0;
  pcStack_14c = thunk_FUN_0040391c;
  pcStack_150 = (char *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_150;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403ed8(param_2);
  piVar1 = (int *)FUN_00496388(local_8);
  iVar2 = FUN_00494ac4(piVar1);
  local_10 = *(int **)(iVar2 + 0x10);
  iVar2 = FUN_00491a88((int)local_10);
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402868(uVar3);
  }
  if (-1 < (int)uVar3) {
    local_1c = uVar3 + 1;
    local_18 = 0;
    do {
      if (0 < local_18) {
        FUN_0040417c(local_c,(undefined4 *)&DAT_0049567c);
      }
      FUN_00491e54(local_10,local_18,(undefined4 *)local_38);
      local_14 = (int *)FUN_004966ec(local_8,local_38);
      if (local_14 == (int *)0x0) {
        FUN_00403108(*local_8,local_140);
        FUN_004040fc(&local_40,local_140);
        pcStack_150 = "AppProp in default sortorder not allocated";
        FUN_00404234(&local_3c,3);
        FUN_00403ebc(local_3c);
      }
      FUN_00498194(local_14,&local_144);
      FUN_0040417c(local_c,local_144);
      local_18 = local_18 + 1;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  *in_FS_OFFSET = pcStack_150;
  pcStack_148 = FUN_0049566d;
  pcStack_14c = (code *)0x495658;
  FUN_00403ed8((int *)&local_144);
  pcStack_14c = (code *)0x495665;
  FUN_00403efc(&local_40,2);
  return;
}



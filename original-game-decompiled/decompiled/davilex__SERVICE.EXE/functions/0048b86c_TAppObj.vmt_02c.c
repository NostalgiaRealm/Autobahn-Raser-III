
/* ==== TAppObj.vmt_02c @ 0048b86c ==== 
 * signature: undefined __register TAppObj.vmt_02c(int * param_1, int * param_2)
 * body: 0048b86c-0048b990
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAppObj_vmt_02c(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_148;
  code *pcStack_144;
  code *pcStack_140;
  byte local_13c [256];
  undefined4 *local_3c;
  byte local_38 [28];
  int local_1c;
  int local_18;
  int *local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  pcStack_140 = (code *)&stack0xfffffffc;
  local_3c = (undefined4 *)0x0;
  pcStack_144 = thunk_FUN_004038d4;
  uStack_148 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_148;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403e30(param_2);
  piVar1 = (int *)FUN_0048c568(local_8);
  iVar2 = FUN_0048ae64(piVar1);
  local_10 = *(int **)(iVar2 + 0x10);
  iVar2 = FUN_00488594((int)local_10);
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402890(uVar3);
  }
  if (-1 < (int)uVar3) {
    local_1c = uVar3 + 1;
    local_18 = 0;
    do {
      if (0 < local_18) {
        FUN_004040b4(local_c,(undefined4 *)&DAT_0048b9a4);
      }
      FUN_00488960(local_10,local_18,(undefined4 *)local_38);
      local_14 = (int *)FUN_0048c8b8(local_8,local_38);
      if (local_14 == (int *)0x0) {
        FUN_00403168(*local_8,local_13c);
        FUN_00402d08(local_13c,&DAT_0048b9a8);
        FUN_00402d08(local_13c,(byte *)0x48b9bc);
        FUN_00404050((int *)&local_3c,local_13c);
        FUN_00403e14(local_3c);
      }
      FUN_0048e1a8(local_14,&local_3c);
      FUN_004040b4(local_c,local_3c);
      local_18 = local_18 + 1;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
  }
  *in_FS_OFFSET = uStack_148;
  pcStack_140 = FUN_0048b998;
  pcStack_144 = (code *)0x48b990;
  FUN_00403e30((int *)&local_3c);
  return;
}



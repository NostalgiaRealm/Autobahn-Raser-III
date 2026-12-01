
/* ==== TDefCollection.vmt_00c @ 004689d8 ==== 
 * signature: undefined __register TDefCollection.vmt_00c(int param_1, int * param_2)
 * body: 004689d8-00468aa6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDefCollection_vmt_00c(int param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  int iVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uStack_228;
  code *pcStack_224;
  code *pcStack_220;
  int local_210;
  byte local_20c [256];
  byte local_10c [256];
  int local_c;
  int local_8;
  
  pcStack_220 = (code *)&stack0xfffffffc;
  local_8 = 0;
  local_c = 0;
  local_210 = 0;
  pcStack_224 = thunk_FUN_0040391c;
  uStack_228 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_228;
  if ((param_2[3] == 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    pbVar2 = local_10c;
    FUN_00403108(*param_2,local_20c);
    FUN_00402904(local_20c,2,5,pbVar2);
    FUN_004040fc(&local_c,local_10c);
    iVar3 = local_c;
    FUN_00409674(param_2[2] + 1,&local_210);
    iVar1 = local_210;
    FUN_00404234(&local_8,3);
    (**(code **)(*param_2 + 0x14))(param_2,local_8,*param_2,iVar1,iVar3);
  }
  *in_FS_OFFSET = uStack_228;
  pcStack_220 = FUN_00468aae;
  pcStack_224 = (code *)0x468a96;
  FUN_00403ed8(&local_210);
  pcStack_224 = (code *)0x468a9e;
  FUN_00403ed8(&local_c);
  pcStack_224 = (code *)0x468aa6;
  FUN_00403ed8(&local_8);
  return;
}



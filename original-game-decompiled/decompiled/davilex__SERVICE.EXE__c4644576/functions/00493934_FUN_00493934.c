
/* ==== FUN_00493934 @ 00493934 ==== 
 * signature: undefined __register FUN_00493934(int * param_1, undefined4 * param_2, undefined4 param_3, byte param_4, int param_5, undefined4 param_6, int param_7, undefined4 param_8, int param_9)
 * body: 00493934-00493ace
 */

void FUN_00493934(int *param_1,undefined4 *param_2,undefined4 param_3,byte param_4,int param_5,
                 undefined4 param_6,int param_7,undefined4 param_8,int param_9)

{
  char cVar1;
  int iVar2;
  int *in_FS_OFFSET;
  int iStack_15c;
  code *pcStack_158;
  undefined1 *puStack_154;
  undefined4 *local_144;
  undefined1 local_140;
  int local_13c;
  byte local_138 [256];
  int local_38;
  int local_34;
  byte local_30 [28];
  int *local_14;
  undefined1 *local_10;
  undefined4 *local_c;
  int *local_8;
  
  puStack_154 = &stack0xfffffffc;
  local_34 = 0;
  local_38 = 0;
  local_13c = 0;
  for (iVar2 = param_5; -1 < iVar2; iVar2 = iVar2 + -1) {
  }
  for (iVar2 = param_7; -1 < iVar2; iVar2 = iVar2 + -1) {
  }
  for (iVar2 = param_9; -1 < iVar2; iVar2 = iVar2 + -1) {
  }
  local_10 = &stack0xfffffeb0;
  pcStack_158 = thunk_FUN_0040391c;
  iStack_15c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_15c;
  iVar2 = 0x4939b4;
  local_c = param_2;
  local_8 = param_1;
  local_14 = FUN_0049888c((int *)&DAT_004917b4,'\x01',(int)param_1,param_4,param_2);
  FUN_00491b6c((int *)local_14[6],local_10,param_9);
  FUN_00491b6c((int *)local_14[4],&stack0xfffffeb0,param_7);
  FUN_00491b6c((int *)local_14[5],&stack0xfffffeb0,param_5);
  FUN_00494740((int *)local_14[1],local_30);
  cVar1 = FUN_00491d6c((int *)local_14[6],local_30);
  if (cVar1 != '\0') {
    FUN_00494740((int *)local_14[1],local_30);
    cVar1 = FUN_00491d6c((int *)local_14[5],local_30);
    if (cVar1 != '\0') goto LAB_00493a9e;
  }
  FUN_00403108(*local_8,local_138);
  FUN_004040fc(&local_38,local_138);
  local_144 = local_c;
  local_140 = 0xb;
  FUN_0040a7a0("The SortPropRefList and the SelectPropRefList of sortorder \"%s\" must contain PK-appProp."
               ,&local_144,0,&local_13c);
  iVar2 = local_13c;
  FUN_00404234(&local_34,3);
  FUN_00403ebc(local_34);
LAB_00493a9e:
  FUN_004949f4((int)local_8,(int)local_14);
  *in_FS_OFFSET = iVar2;
  FUN_00403ed8(&local_13c);
  FUN_00403efc(&local_38,2);
  return;
}



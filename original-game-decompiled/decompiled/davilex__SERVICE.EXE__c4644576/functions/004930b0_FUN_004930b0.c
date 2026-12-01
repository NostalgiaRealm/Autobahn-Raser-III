
/* ==== FUN_004930b0 @ 004930b0 ==== 
 * signature: undefined __register FUN_004930b0(int * param_1, int param_2)
 * body: 004930b0-00493268
 */

void FUN_004930b0(int *param_1,int param_2)

{
  undefined1 *puVar1;
  char cVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  char *pcStack_148;
  undefined4 uStack_13c;
  code *pcStack_138;
  undefined1 *puStack_134;
  int local_12c;
  int local_128 [3];
  byte local_11c [256];
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int *local_8;
  
  puStack_134 = &stack0xfffffffc;
  local_12c = 0;
  local_128[0] = 0;
  local_128[2] = 0;
  local_128[1] = 0;
  local_18 = 0;
  local_1c = 0;
  pcStack_138 = thunk_FUN_0040391c;
  uStack_13c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_13c;
  puVar1 = &stack0xfffffffc;
  local_c = param_2;
  local_8 = param_1;
  if (param_1 == (int *)0x0) {
    FUN_00403108(iRam00000000,local_11c);
    FUN_004040fc(&local_1c,local_11c);
    pcStack_148 = " self is nil";
    FUN_00404234(&local_18,3);
    FUN_00403ebc(local_18);
    puVar1 = puStack_134;
  }
  puStack_134 = puVar1;
  if (local_8[1] == 0) {
    FUN_00403108(*local_8,local_11c);
    FUN_004040fc(local_128 + 1,local_11c);
    FUN_00404234(local_128 + 2,3);
    FUN_00403ebc(local_128[2]);
  }
  FUN_00403108(local_c,local_11c);
  FUN_004040fc(local_128,local_11c);
  cVar2 = (**(code **)(*(int *)local_8[1] + 0x78))((int *)local_8[1],local_128[0],&local_14);
  if (cVar2 == '\0') {
    FUN_004918c8(local_8,local_c,&local_12c);
    cVar2 = (**(code **)(*(int *)local_8[1] + 0x78))((int *)local_8[1],local_12c,&local_14);
    if (cVar2 == '\0') {
      local_10 = 0;
    }
    else {
      piVar3 = (int *)(**(code **)(*(int *)local_8[1] + 0x18))((int *)local_8[1],local_14);
      local_10 = FUN_0040334c(piVar3,(int)&PTR_TAppObjDesc_vmt_000_00491618);
    }
  }
  else {
    piVar3 = (int *)(**(code **)(*(int *)local_8[1] + 0x18))((int *)local_8[1],local_14);
    local_10 = FUN_0040334c(piVar3,(int)&PTR_TAppObjDesc_vmt_000_00491618);
  }
  *in_FS_OFFSET = pcStack_148;
  FUN_00403efc(&local_12c,4);
  FUN_00403efc(&local_1c,2);
  return;
}



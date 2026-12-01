
/* ==== FUN_0040c038 @ 0040c038 ==== 
 * signature: undefined __register FUN_0040c038(int param_1)
 * body: 0040c038-0040c113
 */

void FUN_0040c038(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  int local_2c;
  undefined1 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  double local_18;
  int local_10;
  double local_c;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  local_24 = 0;
  pcStack_38 = thunk_FUN_004038d4;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  local_10 = 1;
  local_20 = 0;
  uStack_1c = 0;
  cVar1 = FUN_0040ba34(param_1,&local_10,&local_18);
  if (cVar1 == '\0') {
LAB_0040c091:
    local_10 = 1;
    cVar1 = FUN_0040bd6c(param_1,&local_10,&local_c);
    if (cVar1 != '\0') {
      iVar2 = FUN_004040ac(param_1);
      if (iVar2 < local_10) goto LAB_0040c0fe;
    }
    FUN_00406310((undefined4 *)PTR_PTR_0050a500,&local_24);
    local_28 = 0xb;
    local_2c = param_1;
    FUN_00408dc4(local_24,&local_2c,0);
  }
  else {
    iVar2 = FUN_004040ac(param_1);
    if (local_10 <= iVar2) {
      cVar1 = FUN_0040bd6c(param_1,&local_10,(double *)&local_20);
      if (cVar1 == '\0') goto LAB_0040c091;
    }
    if (local_18 < 0.0) {
      local_c = local_18 - (double)CONCAT44(uStack_1c,local_20);
    }
    else {
      local_c = local_18 + (double)CONCAT44(uStack_1c,local_20);
    }
  }
LAB_0040c0fe:
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_0040c11b;
  pcStack_38 = (code *)0x40c113;
  FUN_00403e30(&local_24);
  return;
}



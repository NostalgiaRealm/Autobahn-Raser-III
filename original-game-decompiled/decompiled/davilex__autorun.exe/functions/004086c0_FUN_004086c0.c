
/* ==== FUN_004086c0 @ 004086c0 ==== 
 * signature: undefined __register FUN_004086c0(int param_1)
 * body: 004086c0-0040879b
 */

void FUN_004086c0(int param_1)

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
  pcStack_38 = thunk_FUN_00402e18;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  local_10 = 1;
  local_20 = 0;
  uStack_1c = 0;
  cVar1 = FUN_004080bc(param_1,&local_10,&local_18);
  if (cVar1 == '\0') {
LAB_00408719:
    local_10 = 1;
    cVar1 = FUN_004083f4(param_1,&local_10,&local_c);
    if (cVar1 != '\0') {
      iVar2 = FUN_004035b0(param_1);
      if (iVar2 < local_10) goto LAB_00408786;
    }
    FUN_00404738((undefined4 *)PTR_PTR_0041031c,&local_24);
    local_28 = 0xb;
    local_2c = param_1;
    FUN_00406384(local_24,&local_2c,0);
  }
  else {
    iVar2 = FUN_004035b0(param_1);
    if (local_10 <= iVar2) {
      cVar1 = FUN_004083f4(param_1,&local_10,(double *)&local_20);
      if (cVar1 == '\0') goto LAB_00408719;
    }
    if (local_18 < 0.0) {
      local_c = local_18 - (double)CONCAT44(uStack_1c,local_20);
    }
    else {
      local_c = local_18 + (double)CONCAT44(uStack_1c,local_20);
    }
  }
LAB_00408786:
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_004087a3;
  pcStack_38 = (code *)0x40879b;
  FUN_00403358(&local_24);
  return;
}



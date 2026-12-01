
/* ==== FUN_0048bf9c @ 0048bf9c ==== 
 * signature: undefined __register FUN_0048bf9c(int * param_1, byte * param_2)
 * body: 0048bf9c-0048c110
 */

void FUN_0048bf9c(int *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_124;
  code *pcStack_120;
  code *pcStack_11c;
  byte local_118 [256];
  int local_18;
  int *local_14;
  char local_d;
  byte *local_c;
  int *local_8;
  
  pcStack_11c = (code *)&stack0xfffffffc;
  local_18 = 0;
  pcStack_120 = thunk_FUN_004038d4;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  local_c = param_2;
  local_8 = param_1;
  local_14 = (int *)FUN_0048c8b8(param_1,param_2);
  if (local_14 == (int *)0x0) {
    FUN_00403168(*local_8,local_118);
    FUN_00402d08(local_118,&DAT_0048c120);
    FUN_00402d08(local_118,
                 (byte *)"H: propRef points to an AppProp that can not be found or is not allocated"
                );
    FUN_00404050(&local_18,local_118);
    FUN_00403e14(local_18);
  }
  uVar3 = FUN_00403398(local_14,(int)&PTR_TAppObjBase_vmt_000_00487b08);
  if ((char)uVar3 != '\0') {
    iVar4 = FUN_004033b0(local_14,(int)&PTR_TAppObjBase_vmt_000_00487b08);
    bVar1 = FUN_004745ac(iVar4);
    if (bVar1) {
      piVar5 = (int *)FUN_004033b0(local_14,(int)&PTR_TAppObjBase_vmt_000_00487b08);
      piVar5 = (int *)FUN_004745f0(piVar5);
      iVar4 = FUN_0048c670(piVar5);
      if (0 < (short)iVar4) {
        FUN_00475598(local_c,0);
        local_d = '\x01';
        goto LAB_0048c0fb;
      }
    }
  }
  bVar2 = FUN_00475788(local_c);
  if (bVar2 == 1) {
    piVar5 = (int *)FUN_0048c568(local_8);
    uVar3 = FUN_0048b650(piVar5,local_c);
    if ((char)uVar3 != '\0') {
      local_d = FUN_0048c1d0(local_8,local_c);
      goto LAB_0048c0fb;
    }
  }
  piVar5 = (int *)FUN_0048da78((int)local_14);
  local_d = FUN_0048c1d0(piVar5,local_c);
  while (local_d == '\0') {
    bVar2 = FUN_00475788(local_c);
    if (bVar2 < 2) break;
    FUN_00475640(local_c);
    local_14 = (int *)FUN_0048c8b8(local_8,local_c);
    piVar5 = (int *)FUN_0048da78((int)local_14);
    local_d = FUN_0048c1d0(piVar5,local_c);
  }
LAB_0048c0fb:
  *in_FS_OFFSET = uStack_124;
  pcStack_11c = FUN_0048c118;
  pcStack_120 = (code *)0x48c110;
  FUN_00403e30(&local_18);
  return;
}



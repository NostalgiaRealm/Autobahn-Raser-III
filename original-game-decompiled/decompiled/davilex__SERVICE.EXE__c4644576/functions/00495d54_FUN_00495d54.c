
/* ==== FUN_00495d54 @ 00495d54 ==== 
 * signature: undefined __register FUN_00495d54(int * param_1, byte * param_2)
 * body: 00495d54-00495efd
 */

void FUN_00495d54(int *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *in_FS_OFFSET;
  char *pcStack_134;
  undefined4 uStack_128;
  code *pcStack_124;
  undefined1 *puStack_120;
  byte local_11c [256];
  int local_1c;
  int local_18;
  int *local_14;
  char local_d;
  byte *local_c;
  int *local_8;
  
  puStack_120 = &stack0xfffffffc;
  local_18 = 0;
  local_1c = 0;
  pcStack_124 = thunk_FUN_0040391c;
  uStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_128;
  local_c = param_2;
  local_8 = param_1;
  local_14 = (int *)FUN_004966ec(param_1,param_2);
  if (local_14 == (int *)0x0) {
    FUN_00403108(*local_8,local_11c);
    FUN_004040fc(&local_1c,local_11c);
    pcStack_134 = ": propRef points to an AppProp that can not be found or is not allocated";
    FUN_00404234(&local_18,3);
    FUN_00403ebc(local_18);
  }
  uVar3 = FUN_00403334(local_14,(int)&PTR_TAppObjBase_vmt_000_00490fcc);
  if ((char)uVar3 != '\0') {
    iVar4 = FUN_0040334c(local_14,(int)&PTR_TAppObjBase_vmt_000_00490fcc);
    bVar1 = FUN_0047b8dc(iVar4);
    if (bVar1) {
      piVar5 = (int *)FUN_0040334c(local_14,(int)&PTR_TAppObjBase_vmt_000_00490fcc);
      piVar5 = (int *)FUN_0047b920(piVar5);
      iVar4 = FUN_004964a4(piVar5);
      if (0 < (short)iVar4) {
        FUN_0047c98c(local_c,0);
        local_d = '\x01';
        goto LAB_00495ee3;
      }
    }
  }
  bVar2 = FUN_0047cb7c(local_c);
  if (bVar2 == 1) {
    piVar5 = (int *)FUN_00496388(local_8);
    uVar3 = FUN_004952f4(piVar5,local_c);
    if ((char)uVar3 != '\0') {
      local_d = FUN_00495fd0(local_8,local_c);
LAB_00495ee3:
      *in_FS_OFFSET = pcStack_134;
      FUN_00403efc(&local_1c,2);
      return;
    }
  }
  piVar5 = (int *)FUN_004979e4((int)local_14);
  local_d = FUN_00495fd0(piVar5,local_c);
LAB_00495ed1:
  do {
    if (local_d != '\0') goto LAB_00495ee3;
    bVar2 = FUN_0047cb7c(local_c);
    if (bVar2 < 2) goto LAB_00495ee3;
    FUN_0047ca34(local_c);
    local_14 = (int *)FUN_004966ec(local_8,local_c);
    bVar2 = FUN_0047cb7c(local_c);
    if (bVar2 == 1) {
      piVar5 = (int *)FUN_00496388(local_8);
      uVar3 = FUN_004952f4(piVar5,local_c);
      if ((char)uVar3 != '\0') {
        local_d = FUN_00495fd0(local_8,local_c);
        goto LAB_00495ed1;
      }
    }
    piVar5 = (int *)FUN_004979e4((int)local_14);
    local_d = FUN_00495fd0(piVar5,local_c);
  } while( true );
}



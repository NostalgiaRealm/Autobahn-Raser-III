
/* ==== FUN_004121c0 @ 004121c0 ==== 
 * signature: undefined __register FUN_004121c0(undefined * param_1, undefined4 * param_2)
 * body: 004121c0-00412256
 */

void FUN_004121c0(undefined *param_1,undefined4 *param_2)

{
  char cVar1;
  LPCVOID pvVar2;
  int iVar3;
  HMODULE pHVar4;
  undefined4 uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd0;
  undefined **ppuVar6;
  code *pcStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_14;
  undefined *local_10;
  undefined1 local_c;
  undefined4 *local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = 0;
  pcStack_24 = thunk_FUN_0040391c;
  pcStack_28 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_28;
  local_8 = param_2;
  if (param_2 == (undefined4 *)0x0) {
    pHVar4 = (HMODULE)0x0;
    puStack_20 = &stack0xfffffffc;
  }
  else {
    pvVar2 = (LPCVOID)FUN_00403104(param_2);
    iVar3 = FUN_0040607c(pvVar2);
    pHVar4 = (HMODULE)FUN_00406084(iVar3);
  }
  cVar1 = FUN_00411ecc(param_1,pHVar4,&local_8);
  if (cVar1 == '\0') {
    local_c = 0xb;
    ppuVar6 = &local_10;
    in_stack_ffffffd0 = 0;
    local_10 = param_1;
    FUN_004065fc((undefined4 *)PTR_PTR_0052441c,&local_14);
    uVar5 = FUN_0040ce28((int)&DAT_00410714,'\x01',local_14,in_stack_ffffffd0,ppuVar6);
    FUN_00403954(uVar5);
  }
  *in_FS_OFFSET = in_stack_ffffffd0;
  pcStack_28 = FUN_0041225e;
  FUN_00403ed8(&local_14);
  return;
}



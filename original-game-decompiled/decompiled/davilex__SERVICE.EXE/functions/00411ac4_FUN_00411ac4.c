
/* ==== FUN_00411ac4 @ 00411ac4 ==== 
 * signature: undefined __register FUN_00411ac4(undefined * param_1, undefined4 * param_2)
 * body: 00411ac4-00411b5a
 */

void FUN_00411ac4(undefined *param_1,undefined4 *param_2)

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
  byte *local_14;
  undefined *local_10;
  undefined1 local_c;
  undefined4 *local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_14 = (byte *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  pcStack_28 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_28;
  local_8 = param_2;
  if (param_2 == (undefined4 *)0x0) {
    pHVar4 = (HMODULE)0x0;
    puStack_20 = &stack0xfffffffc;
  }
  else {
    pvVar2 = (LPCVOID)FUN_00403164(param_2);
    iVar3 = FUN_00405f68(pvVar2);
    pHVar4 = (HMODULE)FUN_00405f70(iVar3);
  }
  cVar1 = FUN_004117ec(param_1,pHVar4,&local_8);
  if (cVar1 == '\0') {
    local_c = 0xb;
    ppuVar6 = &local_10;
    in_stack_ffffffd0 = 0;
    local_10 = param_1;
    FUN_00406310((undefined4 *)PTR_PTR_0050a784,(int *)&local_14);
    uVar5 = FUN_0040c95c((int)&DAT_00410108,'\x01',local_14,in_stack_ffffffd0,ppuVar6);
    FUN_0040390c(uVar5);
  }
  *in_FS_OFFSET = in_stack_ffffffd0;
  pcStack_28 = FUN_00411b62;
  FUN_00403e30((int *)&local_14);
  return;
}



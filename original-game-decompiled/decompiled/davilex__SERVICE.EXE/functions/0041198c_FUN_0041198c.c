
/* ==== FUN_0041198c @ 0041198c ==== 
 * signature: undefined __register FUN_0041198c(undefined * * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0041198c-00411a21
 */

void FUN_0041198c(undefined **param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined **ppuVar1;
  int iVar2;
  HMODULE pHVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined *puVar4;
  undefined4 uStack_11c;
  code *pcStack_118;
  code *pcStack_114;
  byte local_108 [256];
  undefined *local_8;
  
  pcStack_114 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_118 = thunk_FUN_004038d4;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  if ((param_1 != &PTR_TPersistent_vmt_000_00410f84) && (param_1 != *(undefined ***)(param_4 + -8)))
  {
    iVar2 = param_4;
    ppuVar1 = (undefined **)FUN_004031a4((int)param_1);
    FUN_0041198c(ppuVar1,extraout_EDX,extraout_ECX,iVar2);
    FUN_00403168((int)param_1,local_108);
    FUN_00404050((int *)&local_8,local_108);
    puVar4 = local_8;
    iVar2 = FUN_00405f68(param_1);
    pHVar3 = (HMODULE)FUN_00405f70(iVar2);
    FUN_004117ec(puVar4,pHVar3,(undefined4 *)(param_4 + -4));
  }
  *in_FS_OFFSET = uStack_11c;
  pcStack_114 = FUN_00411a29;
  pcStack_118 = (code *)0x411a21;
  FUN_00403e30((int *)&local_8);
  return;
}



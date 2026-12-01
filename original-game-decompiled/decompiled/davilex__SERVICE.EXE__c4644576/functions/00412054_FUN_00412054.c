
/* ==== FUN_00412054 @ 00412054 ==== 
 * signature: undefined __register FUN_00412054(undefined * * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00412054-004120e9
 */

void FUN_00412054(undefined **param_1,undefined4 param_2,undefined4 param_3,int param_4)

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
  pcStack_118 = thunk_FUN_0040391c;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  if ((param_1 != &PTR_TPersistent_vmt_000_004115a0) && (param_1 != *(undefined ***)(param_4 + -8)))
  {
    iVar2 = param_4;
    ppuVar1 = (undefined **)FUN_00403144((int)param_1);
    FUN_00412054(ppuVar1,extraout_EDX,extraout_ECX,iVar2);
    FUN_00403108((int)param_1,local_108);
    FUN_004040fc((int *)&local_8,local_108);
    puVar4 = local_8;
    iVar2 = FUN_0040607c(param_1);
    pHVar3 = (HMODULE)FUN_00406084(iVar2);
    FUN_00411ecc(puVar4,pHVar3,(undefined4 *)(param_4 + -4));
  }
  *in_FS_OFFSET = uStack_11c;
  pcStack_114 = FUN_004120f1;
  pcStack_118 = (code *)0x4120e9;
  FUN_00403ed8((int *)&local_8);
  return;
}



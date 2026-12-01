
/* ==== FUN_00479fdc @ 00479fdc ==== 
 * signature: undefined __register FUN_00479fdc(int param_1, int * param_2, undefined4 param_3, VARIANTARG * param_4)
 * body: 00479fdc-0047a07b
 */

void FUN_00479fdc(int param_1,int *param_2,undefined4 param_3,VARIANTARG *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *in_FS_OFFSET;
  VARIANTARG *pVVar4;
  int iStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  _union_2683 local_18;
  undefined4 local_8;
  
  puStack_28 = &stack0xfffffffc;
  local_18._12_4_ = 0;
  local_18._8_4_ = 0;
  local_18.decVal.Hi32 = 0;
  local_18._0_4_ = 0;
  pcStack_2c = thunk_FUN_004038d4;
  iStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_30;
  local_8 = param_3;
  iVar1 = FUN_0047a090(param_1,'\x01',0,0,0,param_4);
  *(uint *)(iVar1 + 0x24) = (uint)*(byte *)((int)&DAT_00509438 + (uint)*(byte *)(param_2 + 0xc));
  uVar2 = (**(code **)(*param_2 + 0x78))();
  *(uint *)(iVar1 + 0x28) = uVar2 & 0xffff;
  FUN_0040528c((VARIANTARG *)&local_18.n2,(undefined4 *)param_2[10]);
  pVVar4 = (VARIANTARG *)0x0;
  uVar3 = FUN_0047a090(param_1,'\0',0,0,0,(VARIANTARG *)&local_18.n2);
  FUN_0047a090(param_1,'\x02',local_8,iVar1,uVar3,pVVar4);
  *in_FS_OFFSET = iVar1;
  FUN_00405624((VARIANTARG *)&local_18.n2);
  return;
}



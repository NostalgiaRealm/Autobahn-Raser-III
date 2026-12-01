
/* ==== FUN_0047a090 @ 0047a090 ==== 
 * signature: undefined __register FUN_0047a090(int param_1, char param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, VARIANTARG * param_6)
 * body: 0047a090-0047a171
 */

void FUN_0047a090(int param_1,char param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 VARIANTARG *param_6)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  int iVar4;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  VARIANTARG *local_18;
  undefined1 local_14;
  byte *local_10;
  undefined4 local_c;
  char local_5;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_10 = (byte *)0x0;
  pcStack_2c = thunk_FUN_004038d4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_c = param_3;
  local_5 = param_2;
  puVar1 = FUN_00404ac4(0x34,"\x0e\tTExprNode4");
  *puVar1 = *(undefined4 *)(param_1 + 0xc);
  *(char *)(puVar1 + 1) = local_5;
  *(undefined1 *)((int)puVar1 + 5) = 0;
  puVar1[2] = local_c;
  FUN_00404c78((VARIANT *)(puVar1 + 3),param_6);
  puVar1[7] = param_5;
  puVar1[8] = param_4;
  *(undefined4 **)(param_1 + 0xc) = puVar1;
  if (local_5 == '\0') {
    FUN_004050d4((int *)&local_10,param_6);
    piVar2 = (int *)FUN_0047aed0(param_1,local_10);
    if (piVar2 == (int *)0x0) {
      iVar4 = 0;
      FUN_00406310((undefined4 *)PTR_PTR_0050a95c,(int *)&local_10);
      local_18 = param_6;
      local_14 = 0xd;
      FUN_00463368(local_10,&local_18,0,iVar4);
    }
    puVar1[9] = (uint)*(byte *)((int)&DAT_00509438 + (uint)*(byte *)(piVar2 + 0xc));
    uVar3 = (**(code **)(*piVar2 + 0x78))();
    puVar1[10] = uVar3 & 0xffff;
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0047a179;
  pcStack_2c = (code *)0x47a171;
  FUN_00403e30((int *)&local_10);
  return;
}



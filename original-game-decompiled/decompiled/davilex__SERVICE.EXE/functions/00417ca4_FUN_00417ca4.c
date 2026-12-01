
/* ==== FUN_00417ca4 @ 00417ca4 ==== 
 * signature: undefined __register FUN_00417ca4(uint param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00417ca4-00417d29
 */

void FUN_00417ca4(uint param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined *puVar1;
  int iVar2;
  undefined4 extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint uVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  bool bVar5;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iVar2 = FUN_0040f454(*(int *)(param_4 + -0x10));
  puVar1 = (undefined *)**(undefined4 **)(iVar2 + 1);
  FUN_00418b00(*(int *)(param_4 + -4),0xb,extraout_ECX);
  uVar4 = 0;
  uVar3 = extraout_ECX_00;
  do {
    bVar5 = uVar4 < 0x1f;
    if (uVar4 < 0x20) {
      bVar5 = (param_1 >> (uVar4 & 0x1f) & 1) != 0;
    }
    if (bVar5) {
      FUN_0040f460(puVar1,uVar4,(int *)&local_8);
      FUN_00418a20(*(int *)(param_4 + -4),local_8,extraout_ECX_01);
      uVar3 = extraout_ECX_02;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 0x20);
  FUN_00418a20(*(int *)(param_4 + -4),(undefined *)0x0,uVar3);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00417d31;
  pcStack_1c = (code *)0x417d29;
  FUN_00403e30((int *)&local_8);
  return;
}



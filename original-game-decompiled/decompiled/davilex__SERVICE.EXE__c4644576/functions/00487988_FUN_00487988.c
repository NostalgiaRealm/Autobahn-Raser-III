
/* ==== FUN_00487988 @ 00487988 ==== 
 * signature: int __register FUN_00487988(int param_1, undefined * param_2)
 * body: 00487988-00487a13;00487a1b-00487a24
 */

int FUN_00487988(int param_1,undefined *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  if (param_2 == (undefined *)0x0) {
    return DAT_005259a8;
  }
  puStack_20 = (undefined1 *)0x4879b2;
  puVar1 = (undefined4 *)FUN_00412980(*(int *)(param_1 + 4));
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  iVar4 = puVar1[2];
  if (-1 < iVar4 + -1) {
    iVar5 = 0;
    puStack_20 = &stack0xfffffffc;
    do {
      iVar2 = FUN_004125c0(puVar1,iVar5);
      iVar3 = FUN_0040940c(*(undefined **)(iVar2 + 0x48),param_2);
      if (iVar3 == 0) {
        FUN_004039f4();
        return iVar2;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *in_FS_OFFSET = uStack_28;
  puStack_20 = (undefined1 *)0x487a1b;
  pcStack_24 = (code *)0x487a13;
  iVar4 = FUN_004129e4(*(int *)(param_1 + 4));
  return iVar4;
}




/* ==== FUN_00411d40 @ 00411d40 ==== 
 * signature: undefined4 __register FUN_00411d40(int param_1)
 * body: 00411d40-00411daf;00411db7-00411dc0
 */

undefined4 FUN_00411d40(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x411d5b;
  puVar1 = (undefined4 *)FUN_00412980(DAT_0052562c);
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar4 = puVar1[2];
  if (-1 < iVar4 + -1) {
    iVar5 = 0;
    puStack_1c = &stack0xfffffffc;
    do {
      iVar2 = FUN_004125c0(puVar1,iVar5);
      if (*(int *)(iVar2 + 4) == param_1) {
        uVar3 = *(undefined4 *)(iVar2 + 0xc);
        FUN_004039f4();
        return uVar3;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = (undefined1 *)0x411db7;
  pcStack_20 = (code *)0x411daf;
  uVar3 = FUN_004129e4(DAT_0052562c);
  return uVar3;
}



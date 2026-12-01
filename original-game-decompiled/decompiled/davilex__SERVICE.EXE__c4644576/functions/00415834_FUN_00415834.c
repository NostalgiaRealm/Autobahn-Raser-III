
/* ==== FUN_00415834 @ 00415834 ==== 
 * signature: undefined __register FUN_00415834(int param_1)
 * body: 00415834-004158a3
 */

void FUN_00415834(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x415846;
  piVar1 = (int *)FUN_00412980(DAT_00525630);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar3 = piVar1[2] + -1;
  pcStack_14 = (code *)&stack0xfffffffc;
  if (-1 < iVar3) {
    do {
      piVar2 = (int *)FUN_004125c0(piVar1,iVar3);
      if ((piVar2[1] == *(int *)(param_1 + 4)) && (piVar2[3] == *(int *)(param_1 + 0xc))) {
        FUN_004031bc(piVar2);
        FUN_00412460(piVar1,iVar3);
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004158ab;
  pcStack_18 = (code *)0x4158a3;
  FUN_004129e4(DAT_00525630);
  return;
}



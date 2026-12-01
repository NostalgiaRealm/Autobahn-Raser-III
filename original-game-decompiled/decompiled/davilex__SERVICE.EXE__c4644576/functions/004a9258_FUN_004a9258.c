
/* ==== FUN_004a9258 @ 004a9258 ==== 
 * signature: undefined __register FUN_004a9258(void)
 * body: 004a9258-004a9336;004a933e-004a9341
 */

void FUN_004a9258(void)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStackY_18;
  code *pcStackY_14;
  
  iVar1 = *(int *)(*(int *)(*(int *)(in_stack_00000004 + -4) + 4) + 0x18);
  bVar3 = FUN_004389b0(iVar1);
  if (((!bVar3) && ((*(ushort *)(iVar1 + 0x20) & 3) == 0)) && (*(char *)(iVar1 + 0x269) == '\0')) {
    puVar2 = *(undefined4 **)(iVar1 + 0x228);
    if (puVar2 == (undefined4 *)0x0) {
      uVar4 = FUN_0040318c((int *)&PTR_TMemoryStream_vmt_000_00411170,'\x01',extraout_ECX);
      *(undefined4 *)(iVar1 + 0x228) = uVar4;
    }
    else {
      (**(code **)*puVar2)(puVar2,0);
    }
    pcStackY_14 = (code *)0x4a92ef;
    piVar5 = FUN_00415024((int *)&PTR_TWriter_vmt_000_004114dc,'\x01',*(int *)(iVar1 + 0x228),0x400)
    ;
    pcStackY_14 = thunk_FUN_0040391c;
    uStackY_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_18;
    FUN_0041796c((int)piVar5,*(int *)(*(int *)(in_stack_00000004 + -4) + 4),extraout_ECX_00);
    *in_FS_OFFSET = uStackY_18;
    pcStackY_14 = (code *)0x4a9326;
    FUN_004031bc(piVar5);
    pcStackY_14 = (code *)0x4a9336;
    FUN_004148ec(*(int **)(iVar1 + 0x228),0);
    return;
  }
  return;
}



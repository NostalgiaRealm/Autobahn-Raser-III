
/* ==== FUN_004a0a14 @ 004a0a14 ==== 
 * signature: undefined __register FUN_004a0a14(void)
 * body: 004a0a14-004a0aee;004a0af6-004a0af9
 */

void FUN_004a0a14(void)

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
  bVar3 = FUN_00437694(iVar1);
  if (((!bVar3) && ((*(byte *)(iVar1 + 0x20) & 3) == 0)) && (*(char *)(iVar1 + 0x265) == '\0')) {
    puVar2 = *(undefined4 **)(iVar1 + 0x224);
    if (puVar2 == (undefined4 *)0x0) {
      uVar4 = FUN_004031f0((int *)&PTR_TMemoryStream_vmt_000_00410b60,'\x01',extraout_ECX);
      *(undefined4 *)(iVar1 + 0x224) = uVar4;
    }
    else {
      (**(code **)*puVar2)(puVar2,0);
    }
    pcStackY_14 = (code *)0x4a0aa7;
    piVar5 = FUN_00414db8((int *)&PTR_TWriter_vmt_000_00410ec4,'\x01',*(int *)(iVar1 + 0x224),0x400)
    ;
    pcStackY_14 = thunk_FUN_004038d4;
    uStackY_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_18;
    FUN_00417548((int)piVar5,*(int *)(*(int *)(in_stack_00000004 + -4) + 4),extraout_ECX_00);
    *in_FS_OFFSET = uStackY_18;
    pcStackY_14 = (code *)0x4a0ade;
    FUN_00403220(piVar5);
    pcStackY_14 = (code *)0x4a0aee;
    FUN_00414524(*(int **)(iVar1 + 0x224),0);
    return;
  }
  return;
}



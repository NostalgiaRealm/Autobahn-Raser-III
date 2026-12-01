
/* ==== FUN_00471048 @ 00471048 ==== 
 * signature: undefined FUN_00471048(void)
 * body: 00471048-0047119f
 */

void FUN_00471048(char param_1)

{
  int *piVar1;
  longlong lVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int extraout_ECX;
  int extraout_ECX_00;
  uint extraout_ECX_01;
  int iVar8;
  int extraout_EDX;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000008;
  undefined4 in_stack_00000014;
  char *in_stack_0000001c;
  undefined4 uStack_fc;
  code *pcStack_f8;
  code *pcStack_f4;
  
  if (param_1 != -0x20) {
    *in_stack_0000001c = *in_stack_0000001c + (char)in_stack_0000001c;
    *(char *)(in_stack_00000008 + -0x75) =
         *(char *)(in_stack_00000008 + -0x75) + (char)in_stack_00000014;
    uVar3 = in((short)in_stack_00000014);
    *(undefined4 *)(in_stack_00000008 + -0xc) = 0;
    *(undefined4 *)(in_stack_00000008 + -0x110) = 0;
    *(undefined4 *)(in_stack_00000008 + -8) = in_stack_00000014;
    *(uint *)(in_stack_00000008 + -4) = CONCAT31((int3)((uint)in_stack_0000001c >> 8),uVar3);
    in_stack_0000001c = (char *)0x0;
    pcStack_f4 = (code *)in_stack_00000008;
  }
  pcStack_f8 = thunk_FUN_004038d4;
  uStack_fc = *(undefined4 *)((int)in_FS_OFFSET + (int)in_stack_0000001c);
  *(undefined4 **)((int)in_FS_OFFSET + (int)in_stack_0000001c) = &uStack_fc;
  if ((*(int *)(in_stack_00000008 + -8) < 0) ||
     (*(int *)(*(int *)(in_stack_00000008 + -4) + 4) < *(int *)(in_stack_00000008 + -8))) {
    FUN_00403168(**(int **)(in_stack_00000008 + -4),(byte *)(in_stack_00000008 + -0x10c));
    FUN_00402d08((byte *)(in_stack_00000008 + -0x10c),(byte *)"\nInsert at ");
    FUN_00404050((int *)(in_stack_00000008 + -0xc),(byte *)(in_stack_00000008 + -0x10c));
    FUN_00409254(*(undefined4 *)(in_stack_00000008 + -8),(int *)(in_stack_00000008 + -0x110));
    FUN_004040b4((int *)(in_stack_00000008 + -0xc),*(undefined4 **)(in_stack_00000008 + -0x110));
    FUN_00403e14(*(undefined4 *)(in_stack_00000008 + -0xc));
  }
  uVar4 = *(uint *)(in_stack_00000008 + -4);
  piVar1 = (int *)(uVar4 + 4);
  iVar8 = *piVar1;
  *piVar1 = *piVar1 + 1;
  if (SCARRY4(iVar8,1)) {
    thunk_FUN_00402890(uVar4);
  }
  FUN_00471260(*(uint *)(in_stack_00000008 + -4),*(int *)(*(int *)(in_stack_00000008 + -4) + 4));
  iVar8 = *(int *)(*(int *)(in_stack_00000008 + -4) + 4);
  uVar4 = iVar8 - 1;
  if (SBORROW4(iVar8,1)) {
    uVar4 = thunk_FUN_00402890(uVar4);
  }
  if (*(int *)(in_stack_00000008 + -8) < (int)uVar4) {
    iVar8 = *(int *)(in_stack_00000008 + -8) + 1;
    if (SCARRY4(*(int *)(in_stack_00000008 + -8),1)) {
      thunk_FUN_00402890(uVar4);
      iVar8 = extraout_EDX;
    }
    puVar5 = (undefined4 *)FUN_00470db8(*(int **)(in_stack_00000008 + -4),iVar8);
    puVar6 = (undefined4 *)
             FUN_00470db8(*(int **)(in_stack_00000008 + -4),*(int *)(in_stack_00000008 + -8));
    iVar8 = *(int *)(*(int *)(in_stack_00000008 + -4) + 4);
    iVar7 = iVar8 - *(int *)(in_stack_00000008 + -8);
    if (SBORROW4(iVar8,*(int *)(in_stack_00000008 + -8))) {
      puVar6 = (undefined4 *)thunk_FUN_00402890((uint)puVar6);
      iVar7 = extraout_ECX;
    }
    iVar8 = iVar7 + -1;
    if (SBORROW4(iVar7,1)) {
      puVar6 = (undefined4 *)thunk_FUN_00402890((uint)puVar6);
      iVar8 = extraout_ECX_00;
    }
    lVar2 = (longlong)iVar8 * (longlong)*(int *)(*(int *)(in_stack_00000008 + -4) + 0x14);
    uVar4 = (uint)lVar2;
    if ((int)uVar4 != lVar2) {
      puVar6 = (undefined4 *)thunk_FUN_00402890((uint)puVar6);
      uVar4 = extraout_ECX_01;
    }
    FUN_00402a98(puVar6,puVar5,uVar4);
  }
  puVar5 = (undefined4 *)
           FUN_00470db8(*(int **)(in_stack_00000008 + -4),*(int *)(in_stack_00000008 + -8));
  FUN_00402ea0(puVar5,*(uint *)(*(int *)(in_stack_00000008 + -4) + 0x14),0);
  *in_FS_OFFSET = uStack_fc;
  pcStack_f4 = FUN_004711a7;
  pcStack_f8 = (code *)0x471197;
  FUN_00403e30((int *)(in_stack_00000008 + -0x110));
  pcStack_f8 = (code *)0x47119f;
  FUN_00403e30((int *)(in_stack_00000008 + -0xc));
  return;
}



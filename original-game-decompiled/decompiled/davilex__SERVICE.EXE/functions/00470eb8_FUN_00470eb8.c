
/* ==== FUN_00470eb8 @ 00470eb8 ==== 
 * signature: undefined FUN_00470eb8(void)
 * body: 00470eb8-00471033
 */

void FUN_00470eb8(char param_1)

{
  longlong lVar1;
  undefined1 uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int extraout_ECX;
  int extraout_ECX_00;
  uint extraout_ECX_01;
  int iVar9;
  int extraout_EDX;
  int extraout_EDX_00;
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
    uVar2 = in((short)in_stack_00000014);
    *(undefined4 *)(in_stack_00000008 + -0xc) = 0;
    *(undefined4 *)(in_stack_00000008 + -0x110) = 0;
    *(undefined4 *)(in_stack_00000008 + -8) = in_stack_00000014;
    *(uint *)(in_stack_00000008 + -4) = CONCAT31((int3)((uint)in_stack_0000001c >> 8),uVar2);
    in_stack_0000001c = (char *)0x0;
    pcStack_f4 = (code *)in_stack_00000008;
  }
  pcStack_f8 = thunk_FUN_004038d4;
  uStack_fc = *(undefined4 *)((int)in_FS_OFFSET + (int)in_stack_0000001c);
  *(undefined4 **)((int)in_FS_OFFSET + (int)in_stack_0000001c) = &uStack_fc;
  if ((*(int *)(in_stack_00000008 + -8) < 0) ||
     (*(int *)(*(int *)(in_stack_00000008 + -4) + 4) <= *(int *)(in_stack_00000008 + -8))) {
    FUN_00403168(**(int **)(in_stack_00000008 + -4),(byte *)(in_stack_00000008 + -0x10c));
    FUN_00402d08((byte *)(in_stack_00000008 + -0x10c),&DAT_00471040);
    FUN_00402d08((byte *)(in_stack_00000008 + -0x10c),(byte *)FUN_00471048);
    FUN_00404050((int *)(in_stack_00000008 + -0xc),(byte *)(in_stack_00000008 + -0x10c));
    FUN_00409254(*(undefined4 *)(in_stack_00000008 + -8),(int *)(in_stack_00000008 + -0x110));
    FUN_004040b4((int *)(in_stack_00000008 + -0xc),*(undefined4 **)(in_stack_00000008 + -0x110));
    piVar3 = FUN_0040c920((int *)&DAT_00410164,'\x01',*(undefined4 **)(in_stack_00000008 + -0xc));
    FUN_0040390c(piVar3);
  }
  (**(code **)**(undefined4 **)(in_stack_00000008 + -4))
            (*(undefined4 **)(in_stack_00000008 + -4),*(undefined4 *)(in_stack_00000008 + -8));
  iVar9 = *(int *)(*(int *)(in_stack_00000008 + -4) + 4);
  uVar4 = iVar9 - *(int *)(in_stack_00000008 + -8);
  if (SBORROW4(iVar9,*(int *)(in_stack_00000008 + -8))) {
    uVar4 = thunk_FUN_00402890(uVar4);
  }
  uVar5 = uVar4 - 1;
  if (SBORROW4(uVar4,1)) {
    uVar5 = thunk_FUN_00402890(uVar5);
  }
  if (0 < (int)uVar5) {
    puVar6 = (undefined4 *)
             FUN_00470db8(*(int **)(in_stack_00000008 + -4),*(int *)(in_stack_00000008 + -8));
    iVar9 = *(int *)(in_stack_00000008 + -8) + 1;
    if (SCARRY4(*(int *)(in_stack_00000008 + -8),1)) {
      thunk_FUN_00402890((uint)puVar6);
      iVar9 = extraout_EDX;
    }
    puVar7 = (undefined4 *)FUN_00470db8(*(int **)(in_stack_00000008 + -4),iVar9);
    iVar9 = *(int *)(*(int *)(in_stack_00000008 + -4) + 4);
    iVar8 = iVar9 - *(int *)(in_stack_00000008 + -8);
    if (SBORROW4(iVar9,*(int *)(in_stack_00000008 + -8))) {
      puVar7 = (undefined4 *)thunk_FUN_00402890((uint)puVar7);
      iVar8 = extraout_ECX;
    }
    iVar9 = iVar8 + -1;
    if (SBORROW4(iVar8,1)) {
      puVar7 = (undefined4 *)thunk_FUN_00402890((uint)puVar7);
      iVar9 = extraout_ECX_00;
    }
    lVar1 = (longlong)iVar9 * (longlong)*(int *)(*(int *)(in_stack_00000008 + -4) + 0x14);
    uVar4 = (uint)lVar1;
    if ((int)uVar4 != lVar1) {
      puVar7 = (undefined4 *)thunk_FUN_00402890((uint)puVar7);
      uVar4 = extraout_ECX_01;
    }
    FUN_00402a98(puVar7,puVar6,uVar4);
  }
  iVar9 = *(int *)(*(uint *)(in_stack_00000008 + -4) + 4);
  iVar8 = iVar9 + -1;
  if (SBORROW4(iVar9,1)) {
    thunk_FUN_00402890(*(uint *)(in_stack_00000008 + -4));
    iVar8 = extraout_EDX_00;
  }
  puVar6 = (undefined4 *)FUN_00470db8(*(int **)(in_stack_00000008 + -4),iVar8);
  FUN_00402ea0(puVar6,*(uint *)(*(int *)(in_stack_00000008 + -4) + 0x14),0);
  uVar4 = *(uint *)(in_stack_00000008 + -4);
  piVar3 = (int *)(uVar4 + 4);
  iVar9 = *piVar3;
  *piVar3 = *piVar3 + -1;
  if (SBORROW4(iVar9,1)) {
    thunk_FUN_00402890(uVar4);
  }
  *in_FS_OFFSET = uStack_fc;
  pcStack_f4 = FUN_0047103b;
  pcStack_f8 = (code *)0x47102b;
  FUN_00403e30((int *)(in_stack_00000008 + -0x110));
  pcStack_f8 = (code *)0x471033;
  FUN_00403e30((int *)(in_stack_00000008 + -0xc));
  return;
}



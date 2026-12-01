
/* ==== FUN_00418448 @ 00418448 ==== 
 * signature: undefined __register FUN_00418448(void)
 * body: 00418448-00418510
 */

void FUN_00418448(void)

{
  char cVar1;
  bool bVar2;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  int iVar3;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  char *local_c;
  uint local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_c = (char *)0x0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  local_8 = FUN_0040fc14(*(int **)(in_stack_00000004 + -8),
                         *(undefined4 **)(in_stack_00000004 + -0xc));
  bVar2 = FUN_004183f8();
  if (!bVar2) {
    iVar3 = in_stack_00000004;
    FUN_00418200();
    cVar1 = **(char **)(in_stack_00000004 + -0x10);
    if (cVar1 == '\x01') {
      FUN_004182e8(*(int *)**(undefined4 **)(in_stack_00000004 + -0xc),local_8,iVar3,
                   in_stack_00000004);
    }
    else if (cVar1 == '\x02') {
      FUN_0041791c(*(int *)(in_stack_00000004 + -4),local_8);
    }
    else if (cVar1 == '\x03') {
      FUN_0040f9e4(*(char **)(in_stack_00000004 + -0x10),local_8,(int *)&local_c);
      FUN_00417f08(*(int *)(in_stack_00000004 + -4),local_c);
    }
    else if (cVar1 == '\x06') {
      FUN_00418254(local_8,extraout_EDX,iVar3,in_stack_00000004);
    }
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00418518;
  pcStack_14 = (code *)0x418510;
  FUN_00403ed8((int *)&local_c);
  return;
}




/* ==== FUN_1000_9ada @ 1000:9ada ==== 
 * signature: undefined2 __cdecl16near FUN_1000_9ada(void)
 * body: 1000:9ada-1000:9bba
 */

undefined2 __cdecl16near FUN_1000_9ada(void)

{
  undefined2 uVar1;
  int iVar2;
  int in_stack_00000008;
  int in_stack_0000000a;
  undefined1 *puVar3;
  undefined1 local_104 [256];
  undefined2 local_4;
  
  if (DAT_1008_03d0 == 0) {
    puVar3 = local_104;
    Ordinal_5();
    uVar1 = FUN_1000_1351();
    *(int *)(in_stack_00000008 + 0x100) = (int)*(char *)(in_stack_00000008 + 0x117);
    Ordinal_6(0x11f0,in_stack_00000008,in_stack_0000000a,in_stack_00000008 + 0x120,in_stack_0000000a
              ,puVar3);
    local_4 = uVar1;
  }
  else if (((0 < DAT_1008_03d0) && (!SBORROW2(DAT_1008_03d0,1))) && (DAT_1008_03d0 + -1 < 2)) {
    iVar2 = in_stack_0000000a;
    uVar1 = FUN_1000_b4a8();
    *(undefined2 *)(in_stack_00000008 + 0x12e) = uVar1;
    *(int *)(in_stack_00000008 + 0x130) = iVar2;
    if ((*(int *)(in_stack_00000008 + 0x12e) == -1) && (iVar2 == -1)) {
      local_4 = 1;
    }
    else {
      LSTRCPY(0x1000,in_stack_00000008 + 0x15e,in_stack_0000000a,in_stack_00000008);
      *(undefined2 *)(in_stack_00000008 + 0x100) = *(undefined2 *)(in_stack_00000008 + 0x132);
      local_4 = 0;
    }
  }
  return local_4;
}



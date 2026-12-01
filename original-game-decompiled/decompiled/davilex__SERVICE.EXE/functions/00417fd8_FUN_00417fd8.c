
/* ==== FUN_00417fd8 @ 00417fd8 ==== 
 * signature: undefined4 __register FUN_00417fd8(void)
 * body: 00417fd8-00418029
 */

undefined4 FUN_00417fd8(void)

{
  float10 fVar1;
  float10 fVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  float10 in_ST0;
  int in_stack_00000004;
  
  uVar3 = FUN_00417c04();
  uVar4 = (undefined2)((uint)in_stack_00000004 >> 0x10);
  if ((char)uVar3 != '\0') {
    FUN_0040fa68(*(int **)(*(int *)(*(int *)(in_stack_00000004 + 8) + -4) + 0x1c),
                 *(undefined4 **)(*(int *)(in_stack_00000004 + 8) + -0xc));
    fVar1 = *(float10 *)(in_stack_00000004 + -10);
    return CONCAT31((int3)(CONCAT22(uVar4,(ushort)(fVar1 < in_ST0) << 8 |
                                          (ushort)(NAN(fVar1) || NAN(in_ST0)) << 10 |
                                          (ushort)(fVar1 == in_ST0) << 0xe) >> 8),
                    (fVar1 == in_ST0) != 0);
  }
  fVar1 = *(float10 *)(in_stack_00000004 + -10);
  fVar2 = (float10)0.0;
  return CONCAT31((int3)(CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 |
                                        (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                        (ushort)(fVar1 == fVar2) << 0xe) >> 8),(fVar1 == fVar2) != 0
                 );
}



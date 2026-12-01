
/* ==== FUN_0041851c @ 0041851c ==== 
 * signature: undefined4 __register FUN_0041851c(void)
 * body: 0041851c-0041856d
 */

undefined4 FUN_0041851c(void)

{
  float10 fVar1;
  float10 fVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  float10 in_ST0;
  int in_stack_00000004;
  
  uVar3 = FUN_004181b4();
  uVar4 = (undefined2)((uint)in_stack_00000004 >> 0x10);
  if ((char)uVar3 != '\0') {
    FUN_00410010(*(int **)(*(int *)(*(int *)(in_stack_00000004 + 8) + -4) + 0x20),
                 *(undefined4 **)(*(int *)(in_stack_00000004 + 8) + -0xc));
    fVar1 = *(float10 *)(in_stack_00000004 + -0x10);
    return CONCAT31((int3)(CONCAT22(uVar4,(ushort)(fVar1 < in_ST0) << 8 |
                                          (ushort)(NAN(fVar1) || NAN(in_ST0)) << 10 |
                                          (ushort)(fVar1 == in_ST0) << 0xe) >> 8),
                    (fVar1 == in_ST0) != 0);
  }
  fVar1 = *(float10 *)(in_stack_00000004 + -0x10);
  fVar2 = (float10)0.0;
  return CONCAT31((int3)(CONCAT22(uVar4,(ushort)(fVar1 < fVar2) << 8 |
                                        (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                                        (ushort)(fVar1 == fVar2) << 0xe) >> 8),(fVar1 == fVar2) != 0
                 );
}



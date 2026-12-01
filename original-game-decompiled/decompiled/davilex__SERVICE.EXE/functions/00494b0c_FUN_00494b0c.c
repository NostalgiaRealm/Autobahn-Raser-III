
/* ==== FUN_00494b0c @ 00494b0c ==== 
 * signature: undefined FUN_00494b0c(void)
 * body: 00494b0c-00494c89
 */

void FUN_00494b0c(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,undefined4 *param_5
                 ,int param_6,int param_7,int param_8,int param_9,undefined4 *param_10,
                 ushort param_11,int *param_12,int param_13,undefined4 *param_14,
                 undefined4 *param_15)

{
  bool bVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined2 extraout_var;
  undefined4 *extraout_ECX;
  int iVar5;
  int extraout_EDX;
  int unaff_ESI;
  undefined4 *puVar6;
  VARIANT *pVVar7;
  undefined4 *in_FS_OFFSET;
  byte bVar8;
  float10 in_ST0;
  float10 fVar9;
  float10 in_ST1;
  undefined4 uStack_148;
  code *pcStack_144;
  undefined4 in_stack_fffffec4;
  undefined4 in_stack_fffffec8;
  byte abStack_120 [256];
  int iStack_20;
  VARIANT VStack_1c;
  undefined4 *puStack_c;
  undefined1 uStack_5;
  int *piStack_4;
  
  bVar8 = 0;
  fVar9 = in_ST0 / (float10)*(double *)(param_1 + 0xfeb500 + param_2 * 2);
  piVar3 = (int *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(0x50,(char)param_1));
  *(char *)(unaff_ESI + 0x550000fe) = *(char *)(unaff_ESI + 0x550000fe) + (char)((uint)param_2 >> 8)
  ;
  iStack_20 = 0;
  if ((char)param_2 != '\0') {
    piVar3 = (int *)FUN_00403560((int)piVar3,(char)param_2,param_3,in_stack_fffffec4,
                                 in_stack_fffffec8);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  puVar6 = param_10;
  pVVar7 = &VStack_1c;
  for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined4 *)&pVVar7->n1 = *puVar6;
    puVar6 = puVar6 + (uint)bVar8 * -2 + 1;
    pVVar7 = (VARIANT *)((int)pVVar7 + ((uint)bVar8 * -2 + 1) * 4);
  }
  uStack_5 = (undefined1)param_2;
  puStack_c = param_3;
  piStack_4 = piVar3;
  FUN_0040562c(&VStack_1c);
  FUN_00404260((int)param_5);
  pcStack_144 = thunk_FUN_004038d4;
  uStack_148 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_148;
  pVVar7 = &VStack_1c;
  FUN_0048cf54(piStack_4,'\0',puStack_c,(undefined4 *)pVVar7,param_11,param_12,param_13,param_14,
               param_15);
  FUN_00403e84(piStack_4 + 0xc,param_5);
  piStack_4[0xf] = param_8;
  piStack_4[0x10] = param_9;
  piStack_4[0xd] = param_6;
  piStack_4[0xe] = param_7;
  uVar4 = FUN_00405654((short *)&VStack_1c);
  if ((char)uVar4 == '\0') {
    bVar1 = FUN_00405678((short *)&VStack_1c);
    if (!bVar1) {
      uVar2 = FUN_00405650((undefined2 *)&VStack_1c);
      if (CONCAT22(extraout_var,uVar2) == 7) {
        FUN_0040501c(&VStack_1c);
        if ((float10)*(double *)(piStack_4 + 0xf) <= fVar9) {
          FUN_0040501c(&VStack_1c);
          if (in_ST1 <= (float10)*(double *)(piStack_4 + 0xd)) goto LAB_00494c64;
        }
      }
      FUN_00403168(*piStack_4,abStack_120);
      FUN_00402d08(abStack_120,(byte *)"\t.Create: ");
      FUN_00402d08(abStack_120,&DAT_00494cc4);
      FUN_00404050(&iStack_20,abStack_120);
      FUN_00403e14(iStack_20);
    }
  }
LAB_00494c64:
  *in_FS_OFFSET = pVVar7;
  FUN_00403e30(&iStack_20);
  FUN_00405624(&VStack_1c);
  FUN_00403e30((int *)&param_5);
  return;
}



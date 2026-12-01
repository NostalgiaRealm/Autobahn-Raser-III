
/* ==== FUN_004bb358 @ 004bb358 ==== 
 * signature: undefined FUN_004bb358(void)
 * body: 004bb358-004bb367
 */

void FUN_004bb358(char *param_1,int param_2,undefined4 *param_3,int param_4,int param_5,
                 undefined4 *param_6,ushort param_7,int *param_8,int param_9,undefined4 *param_10,
                 undefined4 *param_11)

{
  int *piVar1;
  bool bVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined2 extraout_var;
  undefined4 *extraout_ECX;
  int iVar6;
  char cVar7;
  int extraout_EDX;
  int unaff_EBX;
  VARIANT *pVVar8;
  undefined4 *in_FS_OFFSET;
  byte bVar9;
  float10 in_ST0;
  float10 in_ST1;
  int in_stack_00000000;
  char *pcStackY_184;
  undefined4 uStack_160;
  code *pcStack_15c;
  undefined1 *puStack_158;
  undefined4 in_stack_fffffeac;
  undefined4 in_stack_fffffeb0;
  byte abStack_138 [256];
  int iStack_38;
  int iStack_34;
  VARIANT VStack_30;
  undefined4 *puStack_1c;
  undefined1 uStack_15;
  int *piStack_14;
  undefined4 *puStack_8;
  int iStack_4;
  
  bVar9 = 0;
  puStack_8 = &iStack_4;
  *param_1 = *param_1 + '\x01';
  piVar4 = (int *)CONCAT22((short)((uint)param_1 >> 0x10),
                           CONCAT11((char)((uint)param_1 >> 8) + (char)unaff_EBX,(char)param_1));
  cVar7 = (char)param_2;
  *(char *)(unaff_EBX + -2) = *(char *)(unaff_EBX + -2) + cVar7;
  *(char *)piVar4 = (char)*piVar4 + (char)param_1;
  iStack_34 = 0;
  iStack_38 = 0;
  piVar1 = &iStack_4;
  iStack_4 = param_2;
  if (cVar7 != '\0') {
    puStack_158 = (undefined1 *)0x4bb388;
    piVar4 = (int *)FUN_004034fc((int)piVar4,cVar7,param_3,in_stack_fffffeac,in_stack_fffffeb0);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
    piVar1 = puStack_8;
  }
  puStack_8 = piVar1;
  pVVar8 = &VStack_30;
  for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined4 *)&pVVar8->n1 = *param_6;
    param_6 = param_6 + (uint)bVar9 * -2 + 1;
    pVVar8 = (VARIANT *)((int)pVVar8 + ((uint)bVar9 * -2 + 1) * 4);
  }
  uStack_15 = (undefined1)param_2;
  puStack_158 = (undefined1 *)0x4bb3a8;
  puStack_1c = param_3;
  piStack_14 = piVar4;
  FUN_00405764(&VStack_30);
  puStack_158 = (undefined1 *)0x4bb3b0;
  FUN_00404328((int)puStack_8);
  pcStack_15c = thunk_FUN_0040391c;
  uStack_160 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_160;
  puStack_158 = &stack0xfffffff0;
  FUN_00496ddc(piStack_14,'\0',puStack_1c,(undefined4 *)&VStack_30,param_7,param_8,param_9,param_10,
               param_11);
  FUN_00403f2c(piStack_14 + 0xc,puStack_8);
  piStack_14[0x10] = param_4;
  piStack_14[0x11] = param_5;
  piStack_14[0xe] = iStack_4;
  piStack_14[0xf] = in_stack_00000000;
  uVar5 = FUN_0040578c((short *)&VStack_30);
  if ((char)uVar5 == '\0') {
    bVar2 = FUN_004057b0((short *)&VStack_30);
    if (!bVar2) {
      uVar3 = FUN_00405788((undefined2 *)&VStack_30);
      if (CONCAT22(extraout_var,uVar3) == 7) {
        FUN_00405170(&VStack_30);
        if ((float10)*(double *)(piStack_14 + 0x10) <= in_ST0) {
          FUN_00405170(&VStack_30);
          if (in_ST1 <= (float10)*(double *)(piStack_14 + 0xe)) goto LAB_004bb4a9;
        }
      }
      FUN_00403108(*piStack_14,abStack_138);
      FUN_004040fc(&iStack_38,abStack_138);
      pcStackY_184 = "Default value must be between min and max value";
      FUN_00404234(&iStack_34,3);
      FUN_00403ebc(iStack_34);
    }
  }
LAB_004bb4a9:
  *in_FS_OFFSET = pcStackY_184;
  FUN_00403efc(&iStack_38,2);
  FUN_0040575c(&VStack_30);
  FUN_00403ed8((int *)&puStack_8);
  return;
}



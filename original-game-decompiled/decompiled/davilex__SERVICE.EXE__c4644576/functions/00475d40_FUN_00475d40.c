
/* ==== FUN_00475d40 @ 00475d40 ==== 
 * signature: undefined FUN_00475d40(void)
 * body: 00475d40-00475d67
 */

void FUN_00475d40(char *param_1,int param_2,char *param_3,undefined1 *param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 *param_7,undefined4 param_8,int *param_9,
                 int *param_10,undefined4 param_11,int param_12)

{
  undefined1 uVar1;
  byte bVar2;
  byte *pbVar3;
  int *piVar4;
  undefined4 *puVar6;
  undefined4 *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined2 uVar7;
  undefined4 extraout_EDX;
  undefined4 uVar8;
  byte bVar9;
  undefined4 unaff_EBX;
  char *unaff_ESI;
  undefined4 *in_FS_OFFSET;
  undefined1 *in_stack_00000000;
  undefined4 uStack_c;
  code *pcStack_8;
  code *pcStack_4;
  byte bVar5;
  
  piVar4 = param_10;
  unaff_ESI[0x47] = unaff_ESI[0x47] & (byte)unaff_EBX;
  *unaff_ESI = *unaff_ESI + (char)param_3;
  bVar2 = (byte)param_1;
  *param_1 = *param_1 + bVar2;
  *param_1 = *param_1 + bVar2;
  *param_3 = *param_3 + bVar2;
  *param_1 = *param_1 + bVar2;
  bVar5 = (byte)((uint)param_1 >> 8);
  bVar9 = (byte)((uint)unaff_EBX >> 8);
  pbVar3 = (byte *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar5 + bVar9,bVar2));
  *pbVar3 = *pbVar3 + bVar2 + CARRY1(bVar5,bVar9);
  *pbVar3 = *pbVar3 | bVar2;
  bVar5 = *pbVar3;
  *pbVar3 = *pbVar3 + bVar2;
  *(uint *)(unaff_ESI + (int)pbVar3 * 2 + 0x69) =
       *(int *)(unaff_ESI + (int)pbVar3 * 2 + 0x69) + param_2 + (uint)CARRY1(bVar5,bVar2);
  out(*unaff_ESI,(short)param_2);
  uVar7 = (undefined2)param_8;
  uVar1 = in(uVar7);
  *in_stack_00000000 = uVar1;
  puVar6 = (undefined4 *)((int)param_9 + -1);
  out(*param_4,uVar7);
  out(*(undefined2 *)(param_4 + 1),uVar7);
  param_10 = (int *)param_5;
  uVar8 = param_8;
  if ((char)param_8 != '\0') {
    pcStack_4 = (code *)0x475d7a;
    piVar4 = (int *)FUN_004034fc((int)piVar4,(char)param_8,puVar6,in_stack_00000000,param_4);
    puVar6 = extraout_ECX;
    uVar8 = extraout_EDX;
  }
  param_8 = CONCAT13((char)uVar8,(undefined3)param_8);
  pcStack_4 = (code *)0x475d8b;
  param_7 = puVar6;
  param_9 = piVar4;
  FUN_00404328((int)puVar6);
  pcStack_8 = thunk_FUN_0040391c;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  pcStack_4 = (code *)&param_10;
  FUN_00478a98(param_9,'\0',extraout_ECX_00);
  *(undefined1 *)(param_9 + 1) = 0;
  FUN_00403f2c(param_9 + 2,param_7);
  param_9[3] = param_12;
  *in_FS_OFFSET = uStack_c;
  pcStack_4 = FUN_00475dde;
  pcStack_8 = (code *)0x475dd6;
  FUN_00403ed8((int *)&param_7);
  return;
}



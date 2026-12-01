
/* ==== FUN_004956f4 @ 004956f4 ==== 
 * signature: undefined __register FUN_004956f4(int * param_1, int * param_2)
 * body: 004956f4-00495863
 */

void FUN_004956f4(int *param_1,int *param_2)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int *in_FS_OFFSET;
  int iStack_248;
  code *pcStack_244;
  code *pcStack_240;
  char *pcStack_23c;
  char *pcStack_238;
  int iStack_234;
  int iStack_230;
  code *pcStack_22c;
  undefined1 *puStack_228;
  byte local_224 [256];
  int local_124;
  int local_120;
  int local_11c;
  byte local_118 [256];
  int local_18;
  int local_14;
  byte local_d;
  int *local_c;
  int *local_8;
  
  puStack_228 = &stack0xfffffffc;
  local_11c = 0;
  local_120 = 0;
  local_124 = 0;
  local_14 = 0;
  local_18 = 0;
  pcStack_22c = thunk_FUN_0040391c;
  iStack_230 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_230;
  puVar2 = &stack0xfffffffc;
  local_c = param_2;
  local_8 = param_1;
  if (param_2 == (int *)0x0) {
    iStack_234 = 0x495741;
    FUN_00403108(*param_1,local_118);
    iStack_234 = 0x49574f;
    FUN_004040fc(&local_18,local_118);
    iStack_234 = local_18;
    pcStack_238 = ".Assign: ";
    pcStack_23c = "Other not assigned";
    pcStack_240 = (code *)0x495769;
    FUN_00404234(&local_14,3);
    pcStack_240 = (code *)0x49577b;
    FUN_00403ebc(local_14);
    puVar2 = puStack_228;
  }
  puStack_228 = puVar2;
  pcStack_240 = (code *)0x495783;
  pcStack_240 = (code *)FUN_00496388(local_8);
  pcStack_244 = (code *)0x49578c;
  puVar3 = (undefined4 *)FUN_00496388(local_c);
  pcStack_244 = (code *)0x495791;
  iVar4 = FUN_00403104(puVar3);
  pcVar1 = pcStack_240;
  pcStack_240 = (code *)0x495799;
  uVar5 = FUN_00403334((int *)pcVar1,iVar4);
  if ((char)uVar5 == '\0') {
    pcStack_240 = (code *)0x4957ad;
    FUN_00403108(*local_8,local_118);
    pcStack_240 = (code *)0x4957be;
    FUN_004040fc(&local_120,local_118);
    pcStack_240 = (code *)local_120;
    pcStack_244 = (code *)0x4958ac;
    iStack_248 = 0x4957d9;
    FUN_00403108(*local_c,local_224);
    iStack_248 = 0x4957ea;
    FUN_004040fc(&local_124,local_224);
    iStack_248 = local_124;
    FUN_00404234(&local_11c,4);
    FUN_00403ebc(local_11c);
  }
  pcStack_240 = (code *)0x495822;
  FUN_0047a6a8((int)local_8);
  pcStack_240 = (code *)0x49582a;
  FUN_0047a6dc((int)local_8);
  pcStack_244 = thunk_FUN_0040391c;
  iStack_248 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_248;
  pcStack_240 = (code *)&stack0xfffffffc;
  local_d = FUN_00496020(local_8,local_c);
  *in_FS_OFFSET = iStack_248;
  pcStack_240 = FUN_0049586b;
  pcStack_244 = (code *)0x49585b;
  FUN_0047a710(local_8);
  pcStack_244 = (code *)0x495863;
  FUN_0047a7b0(local_8);
  return;
}



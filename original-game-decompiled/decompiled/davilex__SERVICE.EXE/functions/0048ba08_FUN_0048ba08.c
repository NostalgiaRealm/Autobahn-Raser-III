
/* ==== FUN_0048ba08 @ 0048ba08 ==== 
 * signature: undefined __register FUN_0048ba08(int * param_1, int * param_2)
 * body: 0048ba08-0048bb5c
 */

void FUN_0048ba08(int *param_1,int *param_2)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_22c;
  code *pcStack_228;
  code *pcStack_224;
  undefined4 uStack_220;
  code *pcStack_21c;
  undefined1 *puStack_218;
  byte local_214 [256];
  byte local_114 [256];
  int local_14;
  byte local_d;
  int *local_c;
  int *local_8;
  
  puStack_218 = &stack0xfffffffc;
  local_14 = 0;
  pcStack_21c = thunk_FUN_004038d4;
  uStack_220 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_220;
  puVar2 = &stack0xfffffffc;
  local_c = param_2;
  local_8 = param_1;
  if (param_2 == (int *)0x0) {
    pcStack_224 = (code *)0x48ba40;
    FUN_00403168(*param_1,local_114);
    pcStack_224 = (code *)0x48ba50;
    FUN_00402d08(local_114,(byte *)"\t.Assign: ");
    pcStack_224 = (code *)0x48ba60;
    FUN_00402d08(local_114,&DAT_0048bb94);
    pcStack_224 = (code *)0x48ba6e;
    FUN_00404050(&local_14,local_114);
    pcStack_224 = (code *)0x48ba80;
    FUN_00403e14(local_14);
    puVar2 = puStack_218;
  }
  puStack_218 = puVar2;
  pcStack_224 = (code *)0x48ba88;
  pcStack_224 = (code *)FUN_0048c568(local_c);
  pcStack_228 = (code *)0x48ba91;
  puVar3 = (undefined4 *)FUN_0048c568(local_8);
  pcStack_228 = (code *)0x48ba96;
  iVar4 = FUN_00403164(puVar3);
  pcVar1 = pcStack_224;
  pcStack_224 = (code *)0x48ba9e;
  uVar5 = FUN_00403398((int *)pcVar1,iVar4);
  if ((char)uVar5 == '\0') {
    pcStack_224 = (code *)0x48bab2;
    FUN_00403168(*local_8,local_114);
    pcStack_224 = (code *)0x48bac2;
    FUN_00402d08(local_114,(byte *)"\t.Assign: ");
    pcStack_224 = (code *)0x48bad2;
    FUN_00403168(*local_c,local_214);
    pcStack_224 = (code *)0x48bae3;
    FUN_00402d08(local_114,local_214);
    pcStack_224 = (code *)0x48baf3;
    FUN_00402d08(local_114,(byte *)FUN_0048bbc8);
    pcStack_224 = (code *)0x48bb01;
    FUN_00404050(&local_14,local_114);
    pcStack_224 = (code *)0x48bb13;
    FUN_00403e14(local_14);
  }
  pcStack_224 = (code *)0x48bb1b;
  FUN_004733cc((int)local_8);
  pcStack_224 = (code *)0x48bb23;
  FUN_00473400((int)local_8);
  pcStack_228 = thunk_FUN_004038d4;
  uStack_22c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_22c;
  pcStack_224 = (code *)&stack0xfffffffc;
  local_d = FUN_0048c220(local_8,local_c);
  *in_FS_OFFSET = uStack_22c;
  pcStack_224 = FUN_0048bb64;
  pcStack_228 = (code *)0x48bb54;
  FUN_00473434(local_8);
  pcStack_228 = (code *)0x48bb5c;
  FUN_004734d0(local_8);
  return;
}



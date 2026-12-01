
/* ==== FUN_0048ca68 @ 0048ca68 ==== 
 * signature: undefined __register FUN_0048ca68(int * param_1, byte * param_2, undefined1 param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 0048ca68-0048cbba
 */

void FUN_0048ca68(int *param_1,byte *param_2,char param_3,undefined4 *param_4,undefined4 *param_5)

{
  code *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_12c;
  code *pcStack_128;
  code *pcStack_124;
  undefined4 *local_11c;
  byte local_118 [256];
  int local_18;
  int local_14;
  char local_d;
  byte *local_c;
  int *local_8;
  
  pcStack_124 = (code *)&stack0xfffffffc;
  local_18 = 0;
  local_11c = (undefined4 *)0x0;
  pcStack_128 = thunk_FUN_004038d4;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  pcVar1 = (code *)&stack0xfffffffc;
  local_d = param_3;
  local_c = param_2;
  local_8 = param_1;
  if (*param_2 == 0) {
    FUN_00403168(*param_1,local_118);
    FUN_00402d08(local_118,&DAT_0048cbcc);
    FUN_00402d08(local_118,&DAT_0048cbdc);
    FUN_00404050(&local_18,local_118);
    FUN_00403e14(local_18);
    pcVar1 = pcStack_124;
  }
  pcStack_124 = pcVar1;
  uVar2 = FUN_004758dc((int)local_c,local_8);
  if ((char)uVar2 == '\0') {
    FUN_00403168(*local_8,local_118);
    FUN_00402d08(local_118,&DAT_0048cbcc);
    FUN_00402d08(local_118,(byte *)"&: PropRef has incompatible base type: ");
    FUN_00404050(&local_18,local_118);
    FUN_00475914((int)local_c,(int *)&local_11c);
    FUN_004040b4(&local_18,local_11c);
    FUN_00403e14(local_18);
  }
  piVar3 = (int *)FUN_0048c568(local_8);
  local_14 = FUN_0048b310(piVar3,local_c);
  *param_5 = *(undefined4 *)(local_14 + 0x40);
  uVar2 = FUN_0047525c(local_8,local_c,local_d);
  *param_4 = uVar2;
  *in_FS_OFFSET = uStack_12c;
  pcStack_124 = FUN_0048cbc2;
  pcStack_128 = (code *)0x48cbb2;
  FUN_00403e30((int *)&local_11c);
  pcStack_128 = (code *)0x48cbba;
  FUN_00403e30(&local_18);
  return;
}



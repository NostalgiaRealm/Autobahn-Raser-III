
/* ==== FUN_004966ec @ 004966ec ==== 
 * signature: undefined __register FUN_004966ec(int * param_1, byte * param_2)
 * body: 004966ec-00496828
 */

void FUN_004966ec(int *param_1,byte *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  char *pcStack_13c;
  undefined4 uStack_130;
  code *pcStack_12c;
  undefined1 *puStack_128;
  int local_124 [3];
  byte local_118 [256];
  int local_18;
  int local_14;
  undefined4 local_10;
  byte *local_c;
  int *local_8;
  
  puStack_128 = &stack0xfffffffc;
  local_124[2] = 0;
  local_124[1] = 0;
  local_124[0] = 0;
  local_14 = 0;
  local_18 = 0;
  pcStack_12c = thunk_FUN_0040391c;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  puVar1 = &stack0xfffffffc;
  local_c = param_2;
  local_8 = param_1;
  if (*param_2 == 0) {
    FUN_00403108(*param_1,local_118);
    FUN_004040fc(&local_18,local_118);
    pcStack_13c = ": PropRef can not be empty";
    FUN_00404234(&local_14,3);
    FUN_00403ebc(local_14);
    puVar1 = puStack_128;
  }
  puStack_128 = puVar1;
  uVar2 = FUN_0047cd40((int)local_c,local_8);
  if ((char)uVar2 == '\0') {
    FUN_00403108(*local_8,local_118);
    FUN_004040fc(local_124 + 1,local_118);
    FUN_0047cd78((int)local_c,local_124);
    FUN_00404234(local_124 + 2,4);
    FUN_00403ebc(local_124[2]);
  }
  local_10 = FUN_0047c66c(local_8,local_c,'\0');
  *in_FS_OFFSET = pcStack_13c;
  FUN_00403efc(local_124,3);
  FUN_00403efc(&local_18,2);
  return;
}



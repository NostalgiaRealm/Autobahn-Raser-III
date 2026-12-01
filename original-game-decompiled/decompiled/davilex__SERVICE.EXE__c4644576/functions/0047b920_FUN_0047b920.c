
/* ==== FUN_0047b920 @ 0047b920 ==== 
 * signature: undefined __register FUN_0047b920(int * param_1)
 * body: 0047b920-0047ba20
 */

void FUN_0047b920(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_120;
  code *pcStack_11c;
  code *pcStack_118;
  byte local_114 [256];
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  pcStack_118 = (code *)&stack0xfffffffc;
  local_10 = 0;
  local_14 = 0;
  pcStack_11c = thunk_FUN_0040391c;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  local_8 = param_1;
  if (param_1[0xe] == 0) {
    piVar2 = (int *)FUN_004979e4((int)param_1);
    iVar3 = FUN_00496388(piVar2);
    if (*(char *)(iVar3 + 4) == '\0') {
      FUN_00403108(*local_8,local_114);
      FUN_004040fc(&local_14,local_114);
      FUN_00404234(&local_10,3);
      FUN_00403ebc(local_10);
    }
    iVar3 = FUN_0047b8f8((int)local_8);
    iVar3 = (**(code **)(*(int *)(iVar3 + 0x30) + 0x38))(*(int *)(iVar3 + 0x30),1);
    local_8[0xe] = iVar3;
    iVar3 = FUN_004979e4((int)local_8);
    FUN_00497644(*local_8,iVar3,local_8[0xe]);
    bVar1 = FUN_0047bb24((int)local_8);
    if (bVar1) {
      FUN_0049621c((int *)local_8[0xe]);
      FUN_0047bb44((int)local_8,'\0');
    }
  }
  local_c = local_8[0xe];
  *in_FS_OFFSET = uStack_120;
  pcStack_118 = FUN_0047ba28;
  pcStack_11c = (code *)0x47ba20;
  FUN_00403efc(&local_14,2);
  return;
}



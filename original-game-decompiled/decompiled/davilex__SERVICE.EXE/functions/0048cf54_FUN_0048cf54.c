
/* ==== FUN_0048cf54 @ 0048cf54 ==== 
 * signature: undefined __register FUN_0048cf54(int * param_1, char param_2, undefined4 * param_3, undefined4 * param_4, ushort param_5, int * param_6, int param_7, undefined4 * param_8, undefined4 * param_9)
 * body: 0048cf54-0048d1f4
 */

void FUN_0048cf54(int *param_1,char param_2,undefined4 *param_3,undefined4 *param_4,ushort param_5,
                 int *param_6,int param_7,undefined4 *param_8,undefined4 *param_9)

{
  char cVar1;
  bool bVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 *extraout_ECX;
  int iVar5;
  undefined4 extraout_ECX_00;
  undefined1 extraout_DL;
  undefined1 uVar6;
  VARIANT *pVVar7;
  undefined4 *in_FS_OFFSET;
  byte bVar8;
  char *pcStackY_15c;
  undefined4 uStackY_150;
  code *pcStackY_14c;
  undefined1 *puStackY_148;
  undefined4 in_stack_fffffebc;
  undefined4 in_stack_fffffec0;
  byte local_128 [256];
  int local_28;
  undefined4 *local_24;
  VARIANT local_20;
  undefined4 *local_10;
  undefined1 local_9;
  int *local_8;
  
  bVar8 = 0;
  local_24 = (undefined4 *)0x0;
  local_28 = 0;
  uVar6 = 0;
  if (param_2 != '\0') {
    puStackY_148 = (undefined1 *)0x48cf74;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_fffffebc,in_stack_fffffec0);
    param_3 = extraout_ECX;
    uVar6 = extraout_DL;
  }
  pVVar7 = &local_20;
  for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined4 *)&pVVar7->n1 = *param_4;
    param_4 = param_4 + (uint)bVar8 * -2 + 1;
    pVVar7 = (VARIANT *)((int)pVVar7 + ((uint)bVar8 * -2 + 1) * 4);
  }
  puStackY_148 = (undefined1 *)0x48cf94;
  local_10 = param_3;
  local_9 = uVar6;
  local_8 = param_1;
  FUN_0040562c(&local_20);
  pcStackY_14c = thunk_FUN_004038d4;
  uStackY_150 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_150;
  puStackY_148 = &stack0xfffffffc;
  FUN_0046f174(local_8,'\0',extraout_ECX_00);
  if (*param_6 == 0) {
    FUN_00403168(*local_8,local_128);
    FUN_00402d08(local_128,(byte *)"\t.Create: ");
    FUN_00402d08(local_128,&DAT_0048d22c);
    FUN_00404050(&local_28,local_128);
    pcStackY_15c = " not assigned";
    FUN_0040416c((int *)&local_24,3);
    FUN_00403e14(local_24);
  }
  uVar3 = FUN_00405650((undefined2 *)&local_20);
  cVar1 = (**(code **)(*local_8 + 4))(local_8,uVar3);
  if (cVar1 == '\0') {
    FUN_00403168(*local_8,local_128);
    FUN_00402d08(local_128,(byte *)"\t.Create: ");
    FUN_00402d08(local_128,(byte *)"\"Default value is of incorrect type");
    FUN_00404050((int *)&local_24,local_128);
    FUN_00403e14(local_24);
  }
  bVar2 = FUN_00405678((short *)&local_20);
  if ((bVar2) && ((param_5 & 0x20) != 0)) {
    FUN_00403168(*local_8,local_128);
    FUN_00402d08(local_128,(byte *)"\t.Create: ");
    FUN_00402d08(local_128,(byte *)"6Default NULL value for required AppProp is not allowed");
    FUN_00404050((int *)&local_24,local_128);
    FUN_00403e14(local_24);
  }
  if ((param_5 & 0x2000) != 0) {
    param_5 = param_5 | 0x800;
  }
  local_8[1] = 10;
  FUN_00404c78((VARIANT *)(local_8 + 2),&local_20);
  uVar4 = FUN_0046fa98(param_7,(int)param_6);
  local_8[0xb] = uVar4;
  FUN_00403e84(local_8 + 7,local_10);
  FUN_00403e84(local_8 + 8,param_9);
  func_0x0046e504(0x26,local_8[8],&local_24);
  FUN_00403e84(local_8 + 9,local_24);
  FUN_00403e84(local_8 + 10,param_8);
  if ((param_5 & 4) != 0) {
    param_5 = param_5 | 0x21;
  }
  *(ushort *)(local_8 + 6) = param_5;
  if (*(int *)(*param_6 + 0x18) != 0) {
    FUN_00403168(*local_8,local_128);
    FUN_00402d08(local_128,&DAT_0048d2cc);
    FUN_00404050((int *)&local_24,local_128);
    FUN_00403e14(local_24);
  }
  *(int **)(*param_6 + 0x18) = local_8;
  *in_FS_OFFSET = pcStackY_15c;
  FUN_00403e54(&local_28,2);
  FUN_00405624(&local_20);
  return;
}



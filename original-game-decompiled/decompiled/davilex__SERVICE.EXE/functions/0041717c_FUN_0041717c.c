
/* ==== FUN_0041717c @ 0041717c ==== 
 * signature: undefined FUN_0041717c(void)
 * body: 0041717c-0041720b
 */

void FUN_0041717c(int *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  bool bVar2;
  uint uVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  uint extraout_ECX_05;
  uint extraout_ECX_06;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 uVar4;
  undefined4 extraout_EDX_04;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  int iStack_10;
  undefined1 auStack_c [7];
  undefined1 uStack_5;
  
  puStack_1c = &stack0xfffffffc;
  uVar3 = 0;
  iStack_10 = 0;
  puStack_20 = &UNK_0041720c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puVar1 = &stack0xfffffffc;
  if ((char)param_2 != '\0') {
    (**(code **)(*param_1 + 0x20))(param_1,&uStack_5,auStack_c);
    FUN_00416df0((int)param_1,&iStack_10,extraout_ECX);
    FUN_00416df0((int)param_1,&iStack_10,extraout_ECX_00);
    uVar3 = extraout_ECX_01;
    param_2 = extraout_EDX;
    puVar1 = puStack_1c;
  }
  while( true ) {
    puStack_1c = puVar1;
    bVar2 = FUN_004154c4((int)param_1,param_2,uVar3);
    if (bVar2) break;
    FUN_00417134((int)param_1,extraout_EDX_01,extraout_ECX_03);
    uVar3 = extraout_ECX_02;
    param_2 = extraout_EDX_00;
    puVar1 = puStack_1c;
  }
  FUN_00416050((int)param_1,extraout_EDX_01,extraout_ECX_03);
  uVar3 = extraout_ECX_04;
  uVar4 = extraout_EDX_02;
  while( true ) {
    bVar2 = FUN_004154c4((int)param_1,uVar4,uVar3);
    if (bVar2) break;
    FUN_0041717c(param_1,1);
    uVar3 = extraout_ECX_05;
    uVar4 = extraout_EDX_03;
  }
  FUN_00416050((int)param_1,extraout_EDX_04,extraout_ECX_06);
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &UNK_00417213;
  puStack_20 = (undefined *)0x41720b;
  FUN_00403e30(&iStack_10);
  return;
}



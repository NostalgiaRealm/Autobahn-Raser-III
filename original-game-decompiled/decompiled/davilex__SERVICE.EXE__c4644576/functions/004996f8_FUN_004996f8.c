
/* ==== FUN_004996f8 @ 004996f8 ==== 
 * signature: undefined FUN_004996f8(void)
 * body: 004996f8-00499807
 */

void FUN_004996f8(int param_1,int param_2)

{
  undefined1 *puVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  int iStack_20;
  int *piStack_1c;
  int *piStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  puStack_24 = &stack0xfffffffc;
  piStack_18 = (int *)0x0;
  puStack_28 = &UNK_00499825;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puVar1 = &stack0xfffffffc;
  iStack_c = param_2;
  iStack_8 = param_1;
  if (param_2 == 0) {
    puStack_30 = (undefined1 *)0x499731;
    FUN_00403ebc("Assertion failure");
    puVar1 = puStack_24;
  }
  puStack_24 = puVar1;
  if (iStack_8 == 0) {
    puStack_30 = (undefined1 *)0x49974b;
    FUN_00403ebc("Assertion failure");
  }
  puStack_30 = (undefined1 *)0x499753;
  iStack_14 = FUN_00495bb0(iStack_c);
  puStack_30 = (undefined1 *)0x499762;
  piStack_1c = (int *)FUN_0040318c((int *)&PTR_TList_vmt_000_0049908c,'\x01',extraout_ECX);
  puStack_34 = &UNK_00499808;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = &stack0xfffffffc;
  FUN_004990d0(piStack_1c,iStack_8,0);
  uVar3 = piStack_1c[2] - 1;
  if (SBORROW4(piStack_1c[2],1)) {
    uVar3 = thunk_FUN_00402868(uVar3);
  }
  if (-1 < (int)uVar3) {
    iStack_20 = uVar3 + 1;
    iStack_10 = 0;
    do {
      piVar4 = (int *)FUN_004990ac(piStack_1c,iStack_10);
      piVar5 = FUN_00406654((int *)&piStack_18);
      cVar2 = FUN_00403250(piVar4,(int *)&UNK_00499874,piVar5);
      if (cVar2 != '\0') {
        iVar6 = (**(code **)(*piStack_18 + 0x3c))();
        if (iVar6 != 0) {
          iVar6 = (**(code **)(*piStack_18 + 0x3c))();
          iVar6 = FUN_004979c4(iVar6);
          if (iVar6 == iStack_14) {
            (**(code **)(*piStack_18 + 0x74))();
          }
        }
      }
      iStack_10 = iStack_10 + 1;
      iStack_20 = iStack_20 + -1;
    } while (iStack_20 != 0);
  }
  *in_FS_OFFSET = uStack_38;
  puStack_30 = &UNK_0049980f;
  puStack_34 = (undefined *)0x499807;
  FUN_004031bc(piStack_1c);
  return;
}



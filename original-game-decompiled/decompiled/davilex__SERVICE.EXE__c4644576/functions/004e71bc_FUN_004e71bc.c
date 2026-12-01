
/* ==== FUN_004e71bc @ 004e71bc ==== 
 * signature: undefined FUN_004e71bc(void)
 * body: 004e71bc-004e72bc;004e72c4-004e72d9
 */

void FUN_004e71bc(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_58;
  undefined *puStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined *puStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  undefined *puStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  byte abStack_30 [28];
  int iStack_14;
  int *piStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puStack_38 = &stack0xfffffffc;
  uStack_34 = 0;
  iStack_14 = 0;
  puStack_3c = &UNK_004e72ff;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  puStack_44 = (undefined1 *)0x4e71e7;
  piStack_8 = param_1;
  piStack_c = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',param_3);
  puStack_48 = &UNK_004e72da;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  puStack_50 = (undefined1 *)0x4e7205;
  puStack_44 = &stack0xfffffffc;
  FUN_0045ef60((int)piStack_c,-0x7ffffffe);
  puStack_50 = (undefined1 *)0x4e7214;
  cVar1 = FUN_0045f0f8((int)piStack_c,0x4e7314,'\0');
  if (cVar1 != '\0') {
    puStack_54 = &UNK_004e72bd;
    uStack_58 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_58;
    puStack_50 = &stack0xfffffffc;
    iVar3 = FUN_00496388(piStack_8);
    bVar2 = FUN_004942dc(iVar3,abStack_30);
    if (bVar2) {
      do {
        piStack_10 = (int *)FUN_0047c66c(piStack_8,abStack_30,'\0');
        piVar4 = (int *)FUN_00496388(piStack_8);
        FUN_00493b98(piVar4,abStack_30,&iStack_14);
        cVar1 = (**(code **)(*piStack_10 + 0x50))();
        if (cVar1 == '\0') {
          FUN_00498194(piStack_10,&uStack_34);
          FUN_0045f578(piStack_c,iStack_14,uStack_34);
        }
        else {
          FUN_0045f22c(piStack_c,iStack_14);
        }
        iVar3 = FUN_00496388(piStack_8);
        cVar1 = FUN_00494328(iVar3,abStack_30);
      } while (cVar1 != '\0');
    }
    *in_FS_OFFSET = uStack_58;
    puStack_50 = (undefined1 *)0x4e72c4;
    puStack_54 = (undefined *)0x4e72bc;
    FUN_0045ef14((int)piStack_c);
    return;
  }
  *in_FS_OFFSET = uStack_4c;
  puStack_44 = &UNK_004e72e1;
  puStack_48 = (undefined *)0x4e72d9;
  FUN_004031bc(piStack_c);
  return;
}




/* ==== FUN_004ca4a4 @ 004ca4a4 ==== 
 * signature: undefined FUN_004ca4a4(void)
 * body: 004ca4a4-004ca5a4;004ca5ac-004ca5c1
 */

void FUN_004ca4a4(int *param_1,undefined4 param_2,undefined4 param_3)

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
  undefined *puStack_34;
  byte abStack_30 [28];
  undefined *puStack_14;
  int *piStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puStack_38 = &stack0xfffffffc;
  puStack_34 = (undefined *)0x0;
  puStack_14 = (undefined *)0x0;
  puStack_3c = &UNK_004ca5e7;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  puStack_44 = (undefined1 *)0x4ca4cf;
  piStack_8 = param_1;
  piStack_c = FUN_0045bf74((int *)&DAT_0045be80,'\x01',param_3);
  puStack_48 = &UNK_004ca5c2;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  puStack_50 = (undefined1 *)0x4ca4ed;
  puStack_44 = &stack0xfffffffc;
  FUN_0045c00c((int)piStack_c,(HKEY)&DAT_80000002);
  puStack_50 = (undefined1 *)0x4ca4fc;
  cVar1 = FUN_0045c164((int)piStack_c,0x4ca5fc,'\0');
  if (cVar1 != '\0') {
    puStack_54 = &UNK_004ca5a5;
    uStack_58 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_58;
    puStack_50 = &stack0xfffffffc;
    iVar3 = FUN_0048c568(piStack_8);
    bVar2 = FUN_0048a6c0(iVar3,abStack_30);
    if (bVar2) {
      do {
        piStack_10 = (int *)FUN_0047525c(piStack_8,abStack_30,'\0');
        piVar4 = (int *)FUN_0048c568(piStack_8);
        FUN_0048a238(piVar4,abStack_30,(int *)&puStack_14);
        cVar1 = (**(code **)(*piStack_10 + 0x50))();
        if (cVar1 == '\0') {
          FUN_0048e1a8(piStack_10,&puStack_34);
          FUN_0045c518((int)piStack_c,puStack_14,puStack_34);
        }
        else {
          FUN_0045c284(piStack_c,puStack_14);
        }
        iVar3 = FUN_0048c568(piStack_8);
        cVar1 = FUN_0048a70c(iVar3,abStack_30);
      } while (cVar1 != '\0');
    }
    *in_FS_OFFSET = uStack_58;
    puStack_50 = (undefined1 *)0x4ca5ac;
    puStack_54 = (undefined *)0x4ca5a4;
    FUN_0045bfdc((int)piStack_c);
    return;
  }
  *in_FS_OFFSET = uStack_4c;
  puStack_44 = &UNK_004ca5c9;
  puStack_48 = (undefined *)0x4ca5c1;
  FUN_00403220(piStack_c);
  return;
}



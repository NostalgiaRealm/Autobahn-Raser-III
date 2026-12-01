
/* ==== TAbArchive.vmt_050 @ 00506334 ==== 
 * signature: undefined TAbArchive.vmt_050(void)
 * body: 00506334-00506489;00506491-005064b3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbArchive_vmt_050(int *param_1,int *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_48;
  code *pcStack_44;
  char *pcStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  int iStack_24;
  char *pcStack_20;
  char *pcStack_1c;
  int iStack_18;
  char cStack_12;
  char cStack_11;
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  iStack_24 = 0;
  pcStack_1c = (char *)0x0;
  pcStack_20 = (char *)0x0;
  puStack_34 = (undefined1 *)0x506359;
  iStack_10 = param_3;
  piStack_c = param_2;
  piStack_8 = param_1;
  FUN_00404328(param_3);
  pcStack_38 = thunk_FUN_0040391c;
  pcStack_3c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_3c;
  pcStack_40 = (char *)0x50636f;
  puStack_34 = &stack0xfffffffc;
  FUN_0050579c((int)piStack_8,extraout_EDX,extraout_ECX);
  cStack_12 = '\0';
  pcStack_40 = (char *)0x50637b;
  iVar2 = FUN_00505f0c((int)piStack_8);
  if (0 < iVar2) {
    pcStack_40 = (char *)0x506387;
    iVar2 = FUN_00505f0c((int)piStack_8);
    if (-1 < iVar2 + -1) {
      iStack_18 = 0;
      do {
        pcStack_40 = (char *)0x5063a4;
        piVar3 = (int *)FUN_00505020(piStack_8[9],iStack_18);
        pcStack_40 = (char *)0x5063b4;
        (**(code **)(*piStack_8 + 0x38))(piStack_8,iStack_10,&pcStack_1c);
        pcStack_40 = pcStack_1c;
        pcStack_44 = (code *)0x5063c2;
        (**(code **)(*piVar3 + 0xc))(piVar3,&pcStack_20);
        pcVar1 = pcStack_40;
        pcStack_40 = (char *)0x5063cb;
        iVar4 = FUN_004092f4(pcVar1,pcStack_20);
        if ((iVar4 == 0) && ((char)piVar3[2] != '\x03')) {
          cStack_12 = '\x01';
          break;
        }
        iStack_18 = iStack_18 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  if (cStack_12 == '\0') {
    pcStack_40 = (char *)0x506408;
    FUN_0050664c(piStack_8,(int)piStack_c);
    pcStack_40 = (char *)0x506410;
    FUN_00505fb8((int)piStack_8);
    pcStack_44 = thunk_FUN_0040391c;
    uStack_48 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_48;
    pcStack_40 = &stack0xfffffffc;
    (**(code **)(*piStack_8 + 0x24))(piStack_8,piStack_c,4,&cStack_11);
    if (cStack_11 != '\0') {
      (**(code **)(*piStack_8 + 0x38))(piStack_8,iStack_10,&iStack_24);
      (**(code **)(*piStack_c + 0x2c))(piStack_c,iStack_24);
      *(undefined1 *)(piStack_c + 2) = 5;
      *(undefined1 *)(piStack_8 + 7) = 1;
      if ((char)piStack_8[2] != '\0') {
        (**(code **)(*piStack_8 + 0x54))();
      }
      *in_FS_OFFSET = 0x50642f;
      uStack_48 = 0x506491;
      FUN_005067f8((int)piStack_8);
      return;
    }
    FUN_004039f4();
  }
  else {
    pcStack_40 = (char *)0x0;
    pcStack_44 = (code *)0x7;
    uStack_48 = 0x5063f8;
    (**(code **)(*piStack_8 + 0x18))(piStack_8,piStack_c,4);
  }
  *in_FS_OFFSET = pcStack_44;
  pcStack_3c = FUN_005064bb;
  pcStack_40 = (char *)0x5064ab;
  FUN_00403efc(&iStack_24,3);
  pcStack_40 = (char *)0x5064b3;
  FUN_00403ed8(&iStack_10);
  return;
}



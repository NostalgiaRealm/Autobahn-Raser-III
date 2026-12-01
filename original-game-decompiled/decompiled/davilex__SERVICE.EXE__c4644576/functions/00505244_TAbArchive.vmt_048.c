
/* ==== TAbArchive.vmt_048 @ 00505244 ==== 
 * signature: undefined TAbArchive.vmt_048(void)
 * body: 00505244-0050533b;00505343-00505358
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbArchive_vmt_048(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  char *pcStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  char *pcStack_10;
  char cStack_9;
  int *piStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  pcStack_10 = (char *)0x0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_28 = (char *)0x50526c;
  piStack_8 = param_1;
  FUN_0050579c((int)param_1,param_2,0);
  pcStack_28 = (char *)0x505276;
  (**(code **)(*param_2 + 0xc))(param_2,&pcStack_10);
  pcStack_28 = (char *)0x505284;
  cVar1 = FUN_00505034(piStack_8[9],pcStack_10);
  if (cVar1 == '\0') {
    pcStack_28 = &cStack_9;
    pcStack_2c = (code *)0x5052e1;
    (**(code **)(*piStack_8 + 0x24))(piStack_8,param_2,0);
    if (cStack_9 != '\0') {
      pcStack_28 = (char *)0x5052ef;
      FUN_00505fb8((int)piStack_8);
      pcStack_2c = thunk_FUN_0040391c;
      uStack_30 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_30;
      *(undefined1 *)(param_2 + 2) = 2;
      pcStack_28 = &stack0xfffffffc;
      FUN_00504dcc(piStack_8[9],param_2);
      *(undefined1 *)(piStack_8 + 7) = 1;
      if ((char)piStack_8[2] != '\0') {
        (**(code **)(*piStack_8 + 0x54))();
      }
      *in_FS_OFFSET = uStack_30;
      pcStack_28 = (char *)0x505343;
      pcStack_2c = (code *)0x50533b;
      FUN_005067f8((int)piStack_8);
      return;
    }
  }
  else if ((*(byte *)((int)piStack_8 + 0x3e) & 0x10) == 0) {
    if ((*(byte *)((int)piStack_8 + 0x3e) & 0x20) == 0) {
      pcStack_28 = (char *)0x0;
      pcStack_2c = (code *)0x7;
      uStack_30 = 0x5052c8;
      (**(code **)(*piStack_8 + 0x18))(piStack_8,param_2,0);
      pcStack_28 = (char *)0x5052cf;
      FUN_004031bc(param_2);
    }
    else {
      pcStack_28 = (char *)0x5052b3;
      FUN_005064c4(piStack_8,param_2,extraout_ECX);
    }
  }
  else {
    pcStack_28 = (char *)0x50529b;
    FUN_00505a94(piStack_8,param_2,extraout_ECX);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_00505360;
  pcStack_20 = (code *)0x505358;
  FUN_00403ed8((int *)&pcStack_10);
  return;
}



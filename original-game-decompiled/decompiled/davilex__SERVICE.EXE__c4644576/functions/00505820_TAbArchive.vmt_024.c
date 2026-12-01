
/* ==== TAbArchive.vmt_024 @ 00505820 ==== 
 * signature: undefined TAbArchive.vmt_024(void)
 * body: 00505820-005058a0
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAbArchive_vmt_024(int param_1,int *param_2,undefined1 param_3,char *param_4)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int iStack_10;
  undefined1 uStack_9;
  int *piStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  iStack_10 = 0;
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  *param_4 = '\x01';
  pcVar1 = (code *)&stack0xfffffffc;
  uStack_9 = param_3;
  piStack_8 = param_2;
  if (*(short *)(param_1 + 0x62) != 0) {
    (**(code **)(param_1 + 0x60))(*(undefined4 *)(param_1 + 100),param_1,param_2,param_4,param_3);
    pcVar1 = pcStack_1c;
  }
  pcStack_1c = pcVar1;
  if ((*param_4 != '\0') && (*(char *)(param_1 + 0x2c) != '\0')) {
    (**(code **)(*piStack_8 + 0xc))(piStack_8,&iStack_10);
    FUN_00505fcc(param_1,iStack_10);
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_005058a8;
  pcStack_20 = (code *)0x5058a0;
  FUN_00403ed8(&iStack_10);
  return;
}



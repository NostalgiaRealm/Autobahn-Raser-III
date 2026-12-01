
/* ==== TOACInterface.Destroy @ 0049a4e0 ==== 
 * signature: undefined TOACInterface.Destroy(void)
 * body: 0049a4e0-0049a5b5;0049a641-0049a65c
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TOACInterface_Destroy(int *param_1,char param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  code *pcVar3;
  undefined4 uStack_158;
  code *pcStack_154;
  undefined1 *puStack_150;
  code *pcStack_14c;
  code *pcStack_148;
  undefined1 *puStack_144;
  char *pcStack_140;
  char *pcStack_13c;
  int iStack_138;
  undefined4 uStack_134;
  code *pcStack_130;
  undefined1 *puStack_12c;
  byte abStack_114 [256];
  int iStack_14;
  int iStack_10;
  byte bStack_9;
  int *piStack_8;
  
  iStack_10 = 0;
  iStack_14 = 0;
  puStack_12c = (undefined1 *)0x49a505;
  piStack_8 = FUN_0040355c(param_1,param_2);
  bStack_9 = (byte)extraout_EDX;
  pcStack_130 = thunk_FUN_0040391c;
  uStack_134 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_134;
  uVar1 = extraout_ECX;
  uVar2 = extraout_EDX;
  puStack_12c = &stack0xfffffffc;
  if (piStack_8[1] != 1) {
    iStack_138 = 0x49a532;
    puStack_12c = &stack0xfffffffc;
    FUN_00403108(*piStack_8,abStack_114);
    iStack_138 = 0x49a540;
    FUN_004040fc(&iStack_14,abStack_114);
    iStack_138 = iStack_14;
    pcStack_13c = ".Destroy: ";
    pcStack_140 = "There are still references to interface";
    puStack_144 = (undefined1 *)0x49a55a;
    FUN_00404234(&iStack_10,3);
    puStack_144 = (undefined1 *)0x49a56c;
    FUN_00403ebc(iStack_10);
    uVar1 = extraout_ECX_00;
    uVar2 = extraout_EDX_00;
  }
  pcStack_148 = thunk_FUN_0040391c;
  pcStack_14c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_14c;
  puStack_144 = &stack0xfffffffc;
  if (piStack_8[3] != 0) {
    pcStack_154 = thunk_FUN_00403668;
    uStack_158 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_158;
    pcVar3 = FUN_0049a1b0;
    puStack_150 = &stack0xfffffffc;
    puStack_144 = &stack0xfffffffc;
    FUN_0047ab84((int *)piStack_8[3],uVar2,uVar1,FUN_0049a1b0,piStack_8);
    *in_FS_OFFSET = pcVar3;
  }
  *in_FS_OFFSET = pcStack_154;
  pcStack_14c = FUN_0049a664;
  puStack_150 = (undefined1 *)0x49a65c;
  TDaviObject_Destroy(piStack_8,bStack_9 & 0xfc);
  return;
}



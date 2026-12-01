
/* ==== TOACInterface.Destroy @ 0048ffcc ==== 
 * signature: undefined TOACInterface.Destroy(void)
 * body: 0048ffcc-0049004e;004900b6-004900de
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
  undefined4 uStack_138;
  code *pcStack_134;
  undefined1 *puStack_130;
  code *pcStack_12c;
  code *pcStack_128;
  undefined1 *puStack_124;
  int aiStack_14 [2];
  byte bStack_9;
  int *piStack_8;
  
  aiStack_14[1] = 0;
  aiStack_14[0] = 0;
  puStack_124 = (undefined1 *)0x48ffe5;
  piStack_8 = FUN_004035c0(param_1,param_2);
  bStack_9 = (byte)extraout_EDX;
  pcStack_128 = thunk_FUN_004038d4;
  pcStack_12c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_12c;
  uVar1 = extraout_ECX;
  uVar2 = extraout_EDX;
  puStack_124 = &stack0xfffffffc;
  if (piStack_8[1] != 1) {
    puStack_130 = (undefined1 *)0x490016;
    puStack_124 = &stack0xfffffffc;
    FUN_00403e14("There are still references to interface");
    uVar1 = extraout_ECX_00;
    uVar2 = extraout_EDX_00;
  }
  if (piStack_8[3] != 0) {
    pcStack_134 = thunk_FUN_004036cc;
    uStack_138 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_138;
    pcVar3 = FUN_0048fcf0;
    puStack_130 = &stack0xfffffffc;
    FUN_004738b0((int *)piStack_8[3],uVar2,uVar1,(undefined4 *)FUN_0048fcf0,piStack_8);
    *in_FS_OFFSET = pcVar3;
  }
  uStack_138 = 0x4900c4;
  TDaviObject_Destroy(piStack_8,bStack_9 & 0xfc);
  *in_FS_OFFSET = pcStack_134;
  pcStack_12c = FUN_004900e6;
  puStack_130 = (undefined1 *)0x4900de;
  FUN_00403e54(aiStack_14,2);
  return;
}



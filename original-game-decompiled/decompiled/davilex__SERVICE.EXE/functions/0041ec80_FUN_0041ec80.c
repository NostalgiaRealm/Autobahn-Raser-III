
/* ==== FUN_0041ec80 @ 0041ec80 ==== 
 * signature: undefined FUN_0041ec80(void)
 * body: 0041ec80-0041ed08;0041ed20-0041ed86
 */

void FUN_0041ec80(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_70;
  code *pcStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  code *pcStack_60;
  code *pcStack_5c;
  uint *puStack_4c;
  byte bStack_48;
  undefined1 auStack_47 [63];
  int *piStack_8;
  
  pcStack_5c = (code *)&stack0xfffffffc;
  puStack_4c = (uint *)0x0;
  pcStack_60 = thunk_FUN_004038d4;
  uStack_64 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_64;
  piStack_68 = (int *)0x41ecaf;
  (**(code **)(*param_2 + 4))(param_2,&bStack_48,1);
  piStack_68 = (int *)0x41ecbe;
  (**(code **)(*param_2 + 4))(param_2,auStack_47,bStack_48);
  piStack_68 = (int *)0x41ecc9;
  FUN_00404050((int *)&puStack_4c,&bStack_48);
  piStack_68 = (int *)0x41ecd6;
  iVar1 = FUN_0041e5f0(DAT_00507638,puStack_4c);
  piStack_8 = (int *)0x0;
  if (iVar1 != 0) {
    piStack_68 = (int *)0x41ece4;
    piStack_8 = (int *)(**(code **)(iVar1 + 0xc))(iVar1,1);
    pcStack_6c = thunk_FUN_004036cc;
    uStack_70 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_70;
    piStack_68 = (int *)&stack0xfffffffc;
    (**(code **)(*piStack_8 + 0x30))(piStack_8,param_2);
    *in_FS_OFFSET = uStack_70;
  }
  piStack_68 = (int *)0x41ed28;
  FUN_00403220((int *)param_1[1]);
  param_1[1] = (int)piStack_8;
  uVar2 = extraout_ECX;
  if (piStack_8 != (int *)0x0) {
    piStack_8[2] = (int)param_1;
    piStack_68 = piStack_8;
    pcStack_6c = (code *)0x41ed46;
    iVar1 = FUN_00403414(param_1,CONCAT22(extraout_var,0xfffd));
    piStack_68[1] = iVar1;
    piStack_8[4] = (int)param_1;
    piStack_68 = piStack_8;
    pcStack_6c = (code *)0x41ed5e;
    iVar1 = FUN_00403414(param_1,CONCAT22((short)((uint)iVar1 >> 0x10),0xfffc));
    piStack_68[3] = iVar1;
    uVar2 = extraout_ECX_00;
  }
  piStack_68 = (int *)0x41ed71;
  FUN_004033fc(param_1,param_1,uVar2);
  *in_FS_OFFSET = uStack_64;
  pcStack_5c = FUN_0041ed8e;
  pcStack_60 = (code *)0x41ed86;
  FUN_00403e30((int *)&puStack_4c);
  return;
}



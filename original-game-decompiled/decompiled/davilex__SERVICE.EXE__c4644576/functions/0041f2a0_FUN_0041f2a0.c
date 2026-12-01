
/* ==== FUN_0041f2a0 @ 0041f2a0 ==== 
 * signature: undefined FUN_0041f2a0(void)
 * body: 0041f2a0-0041f328;0041f340-0041f3a6
 */

void FUN_0041f2a0(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined2 extraout_var;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_70;
  undefined *puStack_6c;
  int *piStack_68;
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined1 *puStack_5c;
  uint *puStack_4c;
  byte bStack_48;
  undefined1 auStack_47 [63];
  int *piStack_8;
  
  puStack_5c = &stack0xfffffffc;
  puStack_4c = (uint *)0x0;
  puStack_60 = &UNK_0041f3a7;
  uStack_64 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_64;
  piStack_68 = (int *)0x41f2cf;
  (**(code **)(*param_2 + 4))(param_2,&bStack_48,1);
  piStack_68 = (int *)0x41f2de;
  (**(code **)(*param_2 + 4))(param_2,auStack_47,bStack_48);
  piStack_68 = (int *)0x41f2e9;
  FUN_004040fc((int *)&puStack_4c,&bStack_48);
  piStack_68 = (int *)0x41f2f6;
  iVar1 = FUN_0041ec64(DAT_0052064c,puStack_4c);
  piStack_8 = (int *)0x0;
  if (iVar1 != 0) {
    piStack_68 = (int *)0x41f304;
    piStack_8 = (int *)(**(code **)(iVar1 + 0xc))(iVar1,1);
    puStack_6c = &UNK_0041f329;
    uStack_70 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_70;
    piStack_68 = (int *)&stack0xfffffffc;
    (**(code **)(*piStack_8 + 0x30))(piStack_8,param_2);
    *in_FS_OFFSET = uStack_70;
  }
  piStack_68 = (int *)0x41f348;
  FUN_004031bc((int *)param_1[1]);
  param_1[1] = (int)piStack_8;
  uVar2 = extraout_ECX;
  if (piStack_8 != (int *)0x0) {
    piStack_8[3] = (int)param_1;
    piStack_68 = piStack_8;
    puStack_6c = (undefined *)0x41f366;
    iVar1 = FUN_004033b0(param_1,CONCAT22(extraout_var,0xfffd));
    piStack_68[2] = iVar1;
    piStack_8[5] = (int)param_1;
    piStack_68 = piStack_8;
    puStack_6c = (undefined *)0x41f37e;
    iVar1 = FUN_004033b0(param_1,CONCAT22((short)((uint)iVar1 >> 0x10),0xfffc));
    piStack_68[4] = iVar1;
    uVar2 = extraout_ECX_00;
  }
  piStack_68 = (int *)0x41f391;
  FUN_00403398(param_1,param_1,uVar2);
  *in_FS_OFFSET = uStack_64;
  puStack_5c = &UNK_0041f3ae;
  puStack_60 = (undefined *)0x41f3a6;
  FUN_00403ed8((int *)&puStack_4c);
  return;
}



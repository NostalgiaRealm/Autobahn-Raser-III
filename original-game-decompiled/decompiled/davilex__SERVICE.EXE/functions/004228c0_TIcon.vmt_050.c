
/* ==== TIcon.vmt_050 @ 004228c0 ==== 
 * signature: undefined TIcon.vmt_050(void)
 * body: 004228c0-0042294e;00422966-00422975
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIcon_vmt_050(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined1 auStack_e [2];
  ushort uStack_c;
  int *piStack_8;
  
  puStack_20 = (undefined1 *)0x4228d9;
  piStack_8 = (int *)FUN_004031f0((int *)&PTR_TMemoryStream_vmt_000_00410b60,'\x01',param_3);
  pcStack_24 = thunk_FUN_004036cc;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_20 = &stack0xfffffffc;
  iVar1 = FUN_00414530(param_2);
  iVar2 = FUN_00414514(param_2);
  (**(code **)*piStack_8)(piStack_8,iVar1 - iVar2);
  iVar1 = FUN_00414530(piStack_8);
  FUN_00414568(param_2,piStack_8[1],iVar1);
  FUN_00414568(piStack_8,auStack_e,6);
  if (1 < uStack_c) {
    FUN_0041cdf8();
  }
  FUN_00422978((int)param_1,0,piStack_8);
  *in_FS_OFFSET = uStack_28;
  puStack_20 = (undefined1 *)0x42296f;
  (**(code **)(*param_1 + 0x10))(param_1,param_1);
  return;
}



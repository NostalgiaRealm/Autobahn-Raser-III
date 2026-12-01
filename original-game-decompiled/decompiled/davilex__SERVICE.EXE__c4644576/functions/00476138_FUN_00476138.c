
/* ==== FUN_00476138 @ 00476138 ==== 
 * signature: undefined __register FUN_00476138(int * param_1, int param_2)
 * body: 00476138-0047634c
 */

void FUN_00476138(int *param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  undefined4 uStack_140;
  code *pcStack_13c;
  code *pcStack_138;
  int local_134 [4];
  undefined1 local_124;
  int local_120;
  byte local_11c [256];
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  pcStack_138 = (code *)&stack0xfffffffc;
  local_134[2] = 0;
  local_134[1] = 0;
  local_134[0] = 0;
  local_18 = 0;
  local_1c = 0;
  local_120 = 0;
  pcStack_13c = thunk_FUN_0040391c;
  uStack_140 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_140;
  local_14 = 0;
  local_10 = 0;
  local_c = param_2;
  local_8 = param_1;
  while (local_14 == 0) {
    iVar3 = FUN_00474cdc(local_8[2]);
    if (iVar3 <= local_10) break;
    piVar2 = (int *)(*(code *)**(undefined4 **)local_8[2])((undefined4 *)local_8[2],local_10);
    iVar3 = FUN_0040334c(piVar2,(int)FUN_00475d40);
    bVar1 = FUN_00475e00(iVar3,local_c);
    if (bVar1) {
      piVar2 = (int *)(*(code *)**(undefined4 **)local_8[2])((undefined4 *)local_8[2],local_10);
      local_14 = FUN_0040334c(piVar2,(int)FUN_00475d40);
    }
    else {
      bVar4 = SCARRY4(local_10,1);
      local_10 = local_10 + 1;
      if (bVar4) {
        thunk_FUN_00402868(CONCAT31(extraout_var,bVar1));
      }
    }
  }
  if (local_14 == 0) {
    FUN_00403108(*local_8,local_11c);
    FUN_004040fc(&local_1c,local_11c);
    local_134[3] = local_c;
    local_124 = 5;
    FUN_0040a7a0(": Finalization procedure (%p) should be registered.\r\nThis address can be used to find the procedure.\r\n(Delphi 5 Search-menu Find error)\r\n"
                 ,local_134 + 3,0,&local_120);
    FUN_00404234(&local_18,4);
    FUN_00403ebc(local_18);
  }
  if (*(char *)(local_14 + 4) != '\0') {
    FUN_00403108(*local_8,local_11c);
    FUN_004040fc(local_134 + 1,local_11c);
    local_134[3] = local_c;
    local_124 = 5;
    FUN_0040a7a0(": Finalization procedure (%p) is already added to finalizationlist.\r\nThis address can be used to find the procedure.\r\n(Delphi Search-menu Find error)\r\n"
                 ,local_134 + 3,0,local_134);
    FUN_00404234(local_134 + 2,4);
    FUN_00403ebc(local_134[2]);
  }
  *(undefined1 *)(local_14 + 4) = 1;
  (**(code **)(*(int *)local_8[2] + 0x14))((int *)local_8[2],local_10);
  (**(code **)(*(int *)local_8[2] + 0xc))((int *)local_8[2],local_14);
  *in_FS_OFFSET = uStack_140;
  pcStack_138 = FUN_00476354;
  pcStack_13c = (code *)0x476334;
  FUN_00403efc(local_134,3);
  pcStack_13c = (code *)0x47633f;
  FUN_00403ed8(&local_120);
  pcStack_13c = (code *)0x47634c;
  FUN_00403efc(&local_1c,2);
  return;
}



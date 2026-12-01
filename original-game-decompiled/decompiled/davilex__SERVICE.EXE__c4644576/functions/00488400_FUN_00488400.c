
/* ==== FUN_00488400 @ 00488400 ==== 
 * signature: undefined __register FUN_00488400(int param_1, char * param_2, int * param_3)
 * body: 00488400-0048852d
 */

void FUN_00488400(int param_1,char *param_2,int *param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  int *piVar2;
  undefined4 uStack_50;
  code *pcStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  int local_30;
  undefined4 local_2c;
  char *local_28;
  undefined1 local_24;
  char *local_20;
  undefined1 local_1c;
  undefined4 local_18;
  undefined *local_14;
  undefined1 local_10;
  undefined4 local_c;
  int *local_8;
  
  puStack_3c = &stack0xfffffffc;
  local_30 = 0;
  local_2c = 0;
  local_18 = 0;
  local_c = 0;
  pcStack_40 = thunk_FUN_0040391c;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  puStack_48 = (undefined1 *)0x488433;
  local_8 = param_3;
  FUN_004136ac(param_3);
  pcStack_4c = thunk_FUN_0040391c;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  puStack_48 = &stack0xfffffffc;
  (**(code **)(*local_8 + 0x40))();
  iVar1 = FUN_004092f4(param_2,"STANDARD");
  if (iVar1 == 0) {
    local_14 = &DAT_0048858c;
    local_10 = 0xb;
    FUN_0040a7a0(&DAT_0048859c,&local_14,0,&local_c);
    (**(code **)(*local_8 + 0x34))(local_8,local_c);
    local_28 = "DEFAULT DRIVER";
    local_24 = 0xb;
    local_20 = "PARADOX";
    local_1c = 0xb;
    FUN_0040a7a0("%s=%s",&local_28,1,&local_18);
    (**(code **)(*local_8 + 0x34))(local_8,local_18);
    local_28 = "ENABLE BCD";
    local_24 = 0xb;
    local_20 = "FALSE";
    local_1c = 0xb;
    FUN_0040a7a0("%s=%s",&local_28,1,&local_2c);
    piVar2 = (int *)0x4884f9;
    (**(code **)(*local_8 + 0x34))(local_8,local_2c);
  }
  else {
    piVar2 = local_8;
    FUN_00486f78(param_2,&local_30);
    FUN_0048826c(param_1,"\\DRIVERS\\%s\\DB OPEN",local_30);
  }
  *in_FS_OFFSET = piVar2;
  pcStack_4c = FUN_00488535;
  uStack_50 = 0x48852d;
  FUN_00413768(local_8);
  return;
}



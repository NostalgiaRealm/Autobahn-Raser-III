
/* ==== FUN_0047fe00 @ 0047fe00 ==== 
 * signature: undefined __register FUN_0047fe00(int param_1, char * param_2, int * param_3)
 * body: 0047fe00-0047ff24
 */

void FUN_0047fe00(int param_1,char *param_2,int *param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  int *piVar2;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  char *local_24;
  undefined1 local_20;
  char *local_1c;
  undefined1 local_18;
  undefined *local_14;
  undefined1 local_10;
  int local_c;
  int *local_8;
  
  puStack_30 = &stack0xfffffffc;
  local_c = 0;
  pcStack_34 = thunk_FUN_004038d4;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_3c = (undefined1 *)0x47fe2a;
  local_8 = param_3;
  FUN_00413178(param_3);
  pcStack_40 = thunk_FUN_004038d4;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  puStack_3c = &stack0xfffffffc;
  (**(code **)(*local_8 + 0x40))();
  iVar1 = FUN_00408f34(param_2,"STANDARD");
  if (iVar1 == 0) {
    local_14 = &DAT_0047ff6c;
    local_10 = 0xb;
    FUN_0040a2bc(&DAT_0047ff7c,&local_14,0,&local_c);
    (**(code **)(*local_8 + 0x34))(local_8,local_c);
    local_24 = "DEFAULT DRIVER";
    local_20 = 0xb;
    local_1c = "PARADOX";
    local_18 = 0xb;
    FUN_0040a2bc((byte *)"%s=%s",&local_24,1,&local_c);
    (**(code **)(*local_8 + 0x34))(local_8,local_c);
    local_24 = "ENABLE BCD";
    local_20 = 0xb;
    local_1c = "FALSE";
    local_18 = 0xb;
    FUN_0040a2bc((byte *)"%s=%s",&local_24,1,&local_c);
    piVar2 = (int *)0x47fef0;
    (**(code **)(*local_8 + 0x34))(local_8,local_c);
  }
  else {
    piVar2 = local_8;
    FUN_0047eaac(param_2,&local_c);
    FUN_0047fc80(param_1,(byte *)"\\DRIVERS\\%s\\DB OPEN",local_c);
  }
  *in_FS_OFFSET = piVar2;
  pcStack_40 = FUN_0047ff2c;
  uStack_44 = 0x47ff24;
  FUN_00413234(local_8);
  return;
}



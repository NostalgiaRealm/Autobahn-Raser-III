
/* ==== FUN_004889b8 @ 004889b8 ==== 
 * signature: undefined __register FUN_004889b8(int param_1, undefined * param_2, char * param_3, char param_4, char param_5, int * param_6)
 * body: 004889b8-00488ac3
 */

void FUN_004889b8(int param_1,undefined *param_2,char *param_3,char param_4,char param_5,
                 int *param_6)

{
  undefined1 uVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined *local_20;
  undefined *local_1c;
  undefined4 uStack_18;
  undefined *local_14;
  undefined *local_10;
  undefined *local_c;
  int local_8;
  
  puStack_2c = &stack0xfffffffc;
  local_10 = (undefined *)0x0;
  local_14 = (undefined *)0x0;
  uStack_18 = 0;
  local_1c = (undefined *)0x0;
  local_20 = (undefined *)0x0;
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_38 = (undefined1 *)0x4889ee;
  local_c = param_2;
  local_8 = param_1;
  FUN_00487190(param_6,(int *)&local_10);
  puStack_38 = (undefined1 *)0x4889fd;
  FUN_00413b34(param_6,"DEFAULT DRIVER",(int *)&local_14);
  if (local_14 == (undefined *)0x0) {
    puStack_38 = (undefined1 *)0x488a0f;
    iVar2 = FUN_004092f4(param_3,"STANDARD");
    if (iVar2 == 0) {
      puStack_38 = (undefined1 *)0x488a20;
      FUN_00403f70((int *)&local_14,0x488b60);
    }
    else {
      puStack_38 = (undefined1 *)0x488a2c;
      FUN_00403f70((int *)&local_14,(int)param_3);
    }
  }
  puStack_38 = (undefined1 *)0x488a34;
  FUN_00488cec(local_8);
  pcStack_3c = thunk_FUN_0040391c;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  puStack_44 = (undefined1 *)0x488a4a;
  puStack_38 = &stack0xfffffffc;
  uVar1 = FUN_00489448(local_8);
  pcStack_48 = thunk_FUN_0040391c;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  puStack_44 = &stack0xfffffffc;
  uStack_18._3_1_ = uVar1;
  FUN_00487c24(local_8,param_5);
  FUN_00404338(local_10);
  FUN_00486f78(local_14,(int *)&local_1c);
  FUN_00404338(local_1c);
  FUN_00486f78(local_c,(int *)&local_20);
  puVar3 = FUN_00404338(local_20);
  uVar4 = thunk_FUN_00480793(puVar3,extraout_EDX,extraout_ECX);
  FUN_00487318(uVar4);
  *in_FS_OFFSET = 0;
  if (param_4 != '\0') {
    FUN_004894a0(local_8,uStack_18._3_1_);
  }
  return;
}



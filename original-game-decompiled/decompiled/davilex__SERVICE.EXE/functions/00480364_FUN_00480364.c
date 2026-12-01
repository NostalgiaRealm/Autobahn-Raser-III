
/* ==== FUN_00480364 @ 00480364 ==== 
 * signature: undefined __register FUN_00480364(int param_1, undefined * param_2, char * param_3, char param_4, char param_5, int * param_6)
 * body: 00480364-0048046f
 */

void FUN_00480364(int param_1,undefined *param_2,char *param_3,char param_4,char param_5,
                 int *param_6)

{
  undefined1 uVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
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
  pcStack_30 = thunk_FUN_004038d4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_38 = (undefined1 *)0x48039a;
  local_c = param_2;
  local_8 = param_1;
  FUN_0047ec74(param_6,(int *)&local_10);
  puStack_38 = (undefined1 *)0x4803a9;
  FUN_004135a8(param_6,"DEFAULT DRIVER",(int *)&local_14);
  if (local_14 == (undefined *)0x0) {
    puStack_38 = (undefined1 *)0x4803bb;
    iVar2 = FUN_00408f34(param_3,"STANDARD");
    if (iVar2 == 0) {
      puStack_38 = (undefined1 *)0x4803cc;
      FUN_00403ec8((int *)&local_14,0x48050c);
    }
    else {
      puStack_38 = (undefined1 *)0x4803d8;
      FUN_00403ec8((int *)&local_14,(int)param_3);
    }
  }
  puStack_38 = (undefined1 *)0x4803e0;
  FUN_00480698(local_8);
  pcStack_3c = thunk_FUN_004038d4;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  puStack_44 = (undefined1 *)0x4803f6;
  puStack_38 = &stack0xfffffffc;
  uVar1 = FUN_00480cf0(local_8);
  pcStack_48 = thunk_FUN_004038d4;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  puStack_44 = &stack0xfffffffc;
  uStack_18._3_1_ = uVar1;
  FUN_0047f658(local_8,param_5);
  FUN_00404270(local_10);
  FUN_0047eaac(local_14,(int *)&local_1c);
  FUN_00404270(local_1c);
  FUN_0047eaac(local_c,(int *)&local_20);
  puVar3 = FUN_00404270(local_20);
  uVar4 = thunk_FUN_00475e77(puVar3);
  FUN_0047edf8(uVar4);
  *in_FS_OFFSET = 0;
  if (param_4 != '\0') {
    FUN_00480d48(local_8,uStack_18._3_1_);
  }
  return;
}




/* ==== FUN_00439348 @ 00439348 ==== 
 * signature: undefined FUN_00439348(void)
 * body: 00439348-00439449
 */

void FUN_00439348(int *param_1,char param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar6;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined1 *puStack_30;
  undefined4 in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  
  if (param_2 != '\0') {
    puStack_30 = (undefined1 *)0x43935d;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffd4,in_stack_ffffffd8);
    param_3 = extraout_ECX;
  }
  param_1[3] = 4;
  param_1[5] = param_3;
  param_1[0x1b] = 0x40000;
  param_1[6] = 0xb;
  if ((*(char *)(param_3 + 0x4b) == '\x01') || (*(char *)(param_3 + 0x4b) == '\x02')) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)(param_1 + 7) = uVar1;
  puStack_30 = (undefined1 *)0x4393b6;
  iVar2 = FUN_00438e6c((int *)FUN_0042e568,'\x01',(int)param_1);
  param_1[0x18] = iVar2;
  puStack_30 = (undefined1 *)0x4393c8;
  piVar3 = FUN_0041bcf0((int *)&PTR_TPersistent_vmt_000_0041a1f4,'\x01',extraout_ECX_00);
  param_1[4] = (int)piVar3;
  puStack_30 = (undefined1 *)0x4393dc;
  uVar4 = FUN_00422f50(0,0xffffff);
  puStack_30 = (undefined1 *)0x4393e5;
  FUN_0041be70(piVar3,uVar4);
  puStack_30 = (undefined1 *)0x4393ed;
  FUN_00439504((int)param_1);
  puStack_34 = &UNK_0043944a;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = &stack0xfffffffc;
  iVar2 = FUN_004343b8(param_3);
  if (-1 < iVar2 + -1) {
    iVar5 = 0;
    do {
      uVar6 = 0;
      uVar4 = FUN_0043437c(param_3,iVar5);
      (**(code **)(*param_1 + 8))(param_1,uVar4,3,uVar6);
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_00439048(param_1[0x18]);
  *in_FS_OFFSET = uStack_38;
  puStack_30 = &UNK_00439451;
  puStack_34 = (undefined *)0x439449;
  FUN_00439508((int)param_1);
  return;
}



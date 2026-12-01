
/* ==== FUN_00441c48 @ 00441c48 ==== 
 * signature: undefined __register FUN_00441c48(HMENU param_1, uint param_2, int param_3, undefined1 param_4, int param_5)
 * body: 00441c48-00441cf8
 */

void FUN_00441c48(HMENU param_1,uint param_2,int param_3,undefined1 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined *puVar4;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_10;
  undefined *local_c;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_c = (undefined *)0x0;
  local_10 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_8 = param_3;
  if ((param_2 & 0x10) == 0) {
    iVar2 = FUN_004415c0(*(int *)(param_5 + -4));
    iVar1 = 0;
    uVar3 = extraout_EDX_00;
    if (iVar2 != 0) {
      iVar1 = FUN_00440af0(iVar2,local_8);
      uVar3 = extraout_EDX_01;
    }
  }
  else {
    pcStack_18 = (code *)&stack0xfffffffc;
    GetSubMenu(param_1,param_3);
    iVar1 = FUN_004415c0(*(int *)(param_5 + -4));
    uVar3 = extraout_EDX;
  }
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x24) != 0)) {
    FUN_00403fd4((int *)&local_c,CONCAT31((int3)((uint)uVar3 >> 8),param_4));
    puVar4 = local_c;
    FUN_00403fd4((int *)&local_10,
                 CONCAT31((int3)((uint)*(undefined1 **)(iVar1 + 0x24) >> 8),
                          **(undefined1 **)(iVar1 + 0x24)));
    FUN_00409028(local_10,puVar4);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00441d00;
  pcStack_1c = (code *)0x441cf8;
  FUN_00403e54((int *)&local_10,2);
  return;
}



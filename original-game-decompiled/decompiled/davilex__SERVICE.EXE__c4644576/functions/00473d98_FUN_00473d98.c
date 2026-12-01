
/* ==== FUN_00473d98 @ 00473d98 ==== 
 * signature: undefined4 __register FUN_00473d98(int * param_1, int param_2)
 * body: 00473d98-00473f2b;00473f33-00473f3b
 */

undefined4 FUN_00473d98(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_14;
  
  puStack_20 = (undefined1 *)0x473dad;
  FUN_00474458(param_1);
  puStack_20 = (undefined1 *)0x473dbd;
  (**(code **)(*param_1 + 0xfc))();
  if (((param_2 < 1) || (*(char *)((int)param_1 + 0x91) != '\0')) &&
     ((-1 < param_2 || ((char)param_1[0x24] != '\0')))) {
    return 0;
  }
  *(undefined1 *)(param_1 + 0x24) = 0;
  *(undefined1 *)((int)param_1 + 0x91) = 0;
  iVar1 = param_1[0x11];
  local_14 = 0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_20 = &stack0xfffffffc;
  for (; 0 < param_2; param_2 = param_2 + -1) {
    iVar2 = param_1[0x11];
    if (param_1[0x12] < iVar2 + -1) {
      param_1[0x12] = param_1[0x12] + 1;
    }
    else {
      iVar3 = param_1[0x10];
      cVar4 = (**(code **)(*param_1 + 0x140))();
      if (cVar4 == '\0') {
        *(undefined1 *)((int)param_1 + 0x91) = 1;
        break;
      }
      local_14 = local_14 - (uint)(iVar3 <= iVar2);
      if (param_1[0x12] < param_1[0x11] + -1) {
        param_1[0x12] = param_1[0x12] + 1;
      }
    }
  }
  do {
    if (-1 < param_2) {
LAB_00473ee7:
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x473f33;
      if (param_1[0x11] == iVar1) {
        pcStack_24 = (code *)0x473f20;
        (**(code **)(*param_1 + 0xac))(param_1,3,local_14);
      }
      else {
        pcStack_24 = (code *)0x473f0e;
        (**(code **)(*param_1 + 0xac))(param_1,2,0);
      }
      pcStack_24 = (code *)0x473f2b;
      uVar5 = (**(code **)(*param_1 + 0xd8))();
      return uVar5;
    }
    if (param_1[0x12] < 1) {
      iVar3 = param_1[0x11];
      iVar2 = param_1[0x10];
      cVar4 = (**(code **)(*param_1 + 0x148))();
      if (cVar4 == '\0') {
        *(undefined1 *)(param_1 + 0x24) = 1;
        goto LAB_00473ee7;
      }
      local_14 = local_14 + (uint)(iVar2 <= iVar3);
      if (0 < param_1[0x12]) {
        param_1[0x12] = param_1[0x12] + -1;
      }
    }
    else {
      param_1[0x12] = param_1[0x12] + -1;
    }
    param_2 = param_2 + 1;
  } while( true );
}



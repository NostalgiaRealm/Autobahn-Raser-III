
/* ==== FUN_00461684 @ 00461684 ==== 
 * signature: undefined __register FUN_00461684(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00461684-00461755
 */

void FUN_00461684(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  int local_1c;
  
  puStack_30 = &stack0xfffffffc;
  pcStack_34 = thunk_FUN_00403668;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  pcStack_3c = (code *)0x4616b7;
  piVar2 = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',param_3);
  pcStack_3c = (code *)0x4616c7;
  FUN_0045ef60((int)piVar2,-0x7ffffffe);
  pcStack_40 = thunk_FUN_0040391c;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  pcStack_3c = (code *)&stack0xfffffffc;
  cVar1 = FUN_0045f0f8((int)piVar2,0x4617a8,'\0');
  if (cVar1 != '\0') {
    local_1c = FUN_0045f66c((int)piVar2,&DAT_004617e0);
    if (local_1c < 1) {
      local_1c = FUN_0045f66c((int)piVar2,&DAT_004617f0);
    }
    if (local_1c < 1) {
      FUN_0045f66c((int)piVar2,&DAT_00461800);
    }
  }
  *in_FS_OFFSET = uStack_44;
  pcStack_3c = FUN_0046175d;
  pcStack_40 = (code *)0x461755;
  FUN_004031bc(piVar2);
  return;
}



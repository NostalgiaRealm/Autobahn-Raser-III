
/* ==== FUN_004651e4 @ 004651e4 ==== 
 * signature: undefined __register FUN_004651e4(int * param_1, int * param_2)
 * body: 004651e4-00465305
 */

void FUN_004651e4(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar5;
  undefined4 uStack_1ac;
  code *pcStack_1a8;
  code *pcStack_1a4;
  byte *local_194;
  undefined1 local_190;
  byte local_18c [64];
  char *local_14c;
  byte local_148 [256];
  byte local_48;
  char local_47;
  int *local_8;
  
  pcStack_1a4 = (code *)&stack0xfffffffc;
  local_14c = (char *)0x0;
  pcStack_1a8 = thunk_FUN_004038d4;
  uStack_1ac = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1ac;
  local_8 = param_2;
  FUN_00403168(*param_1,local_148);
  FUN_00402d7c(&local_48,local_148,0x3f);
  iVar3 = 1;
  uVar4 = (uint)local_48;
  if (local_47 == 'T') {
    iVar3 = 2;
  }
  if (4 < (int)(uVar4 - iVar3)) {
    FUN_0040292c(&local_48,uVar4 - 4,5,local_18c);
    FUN_00404050((int *)&local_14c,local_18c);
    iVar2 = FUN_00408f34(local_14c,"FIELD");
    if (iVar2 == 0) {
      uVar4 = uVar4 - 5;
    }
  }
  uVar5 = 0;
  FUN_0040292c(&local_48,iVar3,(uVar4 + 1) - iVar3,local_18c);
  local_194 = local_18c;
  local_190 = 4;
  FUN_0040a2d0(local_8,&DAT_0046532c,&local_194,uVar5);
  cVar1 = (**(code **)(*param_1 + 0x74))();
  if (cVar1 == '\0') {
    FUN_00408f88((undefined *)*local_8,(int *)&local_14c);
    FUN_00403ec8(local_8,(int)local_14c);
  }
  *in_FS_OFFSET = uStack_1ac;
  pcStack_1a4 = FUN_0046530d;
  pcStack_1a8 = (code *)0x465305;
  FUN_00403e30((int *)&local_14c);
  return;
}



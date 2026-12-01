
/* ==== FUN_0043d4e0 @ 0043d4e0 ==== 
 * signature: undefined __register FUN_0043d4e0(int * param_1, int param_2)
 * body: 0043d4e0-0043d55e
 */

void FUN_0043d4e0(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  HIMAGELIST himl;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar2 = FUN_0043d29c(param_1);
  if (iVar2 <= param_2) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a640,(int *)&local_8);
    piVar3 = FUN_0040c920((int *)&DAT_0041032c,'\x01',local_8);
    FUN_0040390c(piVar3);
  }
  bVar1 = FUN_0043cd2c((int)param_1);
  uVar4 = extraout_ECX;
  uVar5 = extraout_EDX;
  if (bVar1) {
    himl = (HIMAGELIST)FUN_0043cf00(param_1);
    ImageList_Remove(himl,param_2);
    uVar4 = extraout_ECX_00;
    uVar5 = extraout_EDX_00;
  }
  FUN_004033fc(param_1,uVar5,uVar4);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0043d566;
  pcStack_18 = (code *)0x43d55e;
  FUN_00403e30((int *)&local_8);
  return;
}



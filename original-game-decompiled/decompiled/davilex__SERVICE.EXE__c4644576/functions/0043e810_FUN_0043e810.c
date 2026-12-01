
/* ==== FUN_0043e810 @ 0043e810 ==== 
 * signature: undefined __register FUN_0043e810(int * param_1, int param_2)
 * body: 0043e810-0043e88e
 */

void FUN_0043e810(int *param_1,int param_2)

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
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar2 = FUN_0043e5c4(param_1);
  if (iVar2 <= param_2) {
    FUN_004065fc((undefined4 *)PTR_PTR_005242d8,(int *)&local_8);
    piVar3 = FUN_0040cdec((int *)&DAT_00410938,'\x01',local_8);
    FUN_00403954(piVar3);
  }
  bVar1 = FUN_0043e08c((int)param_1);
  uVar4 = extraout_ECX;
  uVar5 = extraout_EDX;
  if (bVar1) {
    himl = (HIMAGELIST)FUN_0043e260(param_1);
    ImageList_Remove(himl,param_2);
    uVar4 = extraout_ECX_00;
    uVar5 = extraout_EDX_00;
  }
  FUN_00403398(param_1,uVar5,uVar4);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0043e896;
  pcStack_18 = (code *)0x43e88e;
  FUN_00403ed8((int *)&local_8);
  return;
}



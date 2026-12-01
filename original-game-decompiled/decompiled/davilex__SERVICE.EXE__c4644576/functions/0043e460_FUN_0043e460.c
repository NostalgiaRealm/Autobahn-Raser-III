
/* ==== FUN_0043e460 @ 0043e460 ==== 
 * signature: undefined __register FUN_0043e460(int * param_1, int * param_2, int param_3)
 * body: 0043e460-0043e520;0043e528-0043e55e
 */

void FUN_0043e460(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  HBITMAP pHVar4;
  HBITMAP pHVar5;
  HIMAGELIST himl;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar6;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  
  pcStack_20 = (code *)0x43e47b;
  piVar1 = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041aed4,'\x01',param_3);
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  if ((*(char *)((int)param_1 + 0x35) != '\0') && (param_3 != -1)) {
    pcStack_20 = (code *)&stack0xfffffffc;
    piVar2 = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041aed4,'\x01',extraout_ECX);
    uVar6 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffcc;
    (**(code **)(*piVar2 + 8))(piVar2,param_2);
    FUN_0042245c(piVar2,param_3);
    FUN_0043e094(param_1);
    iVar3 = (**(code **)(*piVar2 + 100))();
    pHVar4 = (HBITMAP)FUN_0043e250((int)param_1,iVar3);
    pHVar5 = (HBITMAP)FUN_0043e270((int)param_1,param_2,piVar1);
    ImageList_Add((HIMAGELIST)param_1[0xc],pHVar5,pHVar4);
    *in_FS_OFFSET = uVar6;
    FUN_004031bc(piVar2);
    return;
  }
  pHVar5 = (HBITMAP)0x0;
  pcStack_20 = (code *)&stack0xfffffffc;
  pHVar4 = (HBITMAP)FUN_0043e270((int)param_1,param_2,piVar1);
  himl = (HIMAGELIST)FUN_0043e260(param_1);
  ImageList_Add(himl,pHVar4,pHVar5);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0043e566;
  pcStack_24 = (code *)0x43e55e;
  FUN_004031bc(piVar1);
  return;
}



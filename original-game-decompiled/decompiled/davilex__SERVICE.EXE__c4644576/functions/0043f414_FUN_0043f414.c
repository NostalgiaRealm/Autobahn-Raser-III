
/* ==== FUN_0043f414 @ 0043f414 ==== 
 * signature: undefined __register FUN_0043f414(int * param_1, int param_2)
 * body: 0043f414-0043f48c
 */

void FUN_0043f414(int *param_1,int param_2)

{
  IStream *pIVar1;
  IStream *pstm;
  HIMAGELIST p_Var2;
  int iVar3;
  int *piVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x43f42b;
  pIVar1 = (IStream *)FUN_00419bbc((int *)&PTR_TStreamAdapter_vmt_000_00411360,'\x01',param_2,0);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pstm = pIVar1;
  if (pIVar1 != (IStream *)0x0) {
    pstm = pIVar1 + 5;
  }
  p_Var2 = ImageList_Read(pstm);
  FUN_0043e224(param_1,p_Var2);
  iVar3 = FUN_0043e260(param_1);
  if (iVar3 == 0) {
    piVar4 = FUN_0040cf20((int *)&DAT_00410608,'\x01',(undefined4 *)PTR_PTR_00524574);
    FUN_00403954(piVar4);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_14 = (code *)0x43f48c;
  FUN_004031bc((int *)pIVar1);
  return;
}



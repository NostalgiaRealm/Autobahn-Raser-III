
/* ==== FUN_0043e0e4 @ 0043e0e4 ==== 
 * signature: undefined __register FUN_0043e0e4(int * param_1, int param_2)
 * body: 0043e0e4-0043e17b
 */

void FUN_0043e0e4(int *param_1,int param_2)

{
  IStream *pstm;
  HIMAGELIST p_Var1;
  int iVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  undefined4 *local_c;
  IStream *local_8;
  
  puStack_14 = &stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_24 = (code *)0x43e110;
  local_8 = (IStream *)FUN_004195a8((int *)&PTR_TStreamAdapter_vmt_000_00410d50,'\x01',param_2,0);
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pstm = local_8;
  if (local_8 != (IStream *)0x0) {
    pstm = local_8 + 5;
  }
  p_Var1 = ImageList_Read(pstm);
  FUN_0043cec4(param_1,p_Var1);
  iVar2 = FUN_0043cf00(param_1);
  if (iVar2 == 0) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a8e0,(int *)&local_c);
    piVar3 = FUN_0040c920((int *)&DAT_0040fffc,'\x01',local_c);
    FUN_0040390c(piVar3);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_24 = (code *)0x43e17b;
  FUN_00403220((int *)local_8);
  return;
}



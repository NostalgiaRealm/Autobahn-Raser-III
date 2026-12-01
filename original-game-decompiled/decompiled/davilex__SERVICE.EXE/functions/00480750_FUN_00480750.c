
/* ==== FUN_00480750 @ 00480750 ==== 
 * signature: int * __register FUN_00480750(int * param_1, uint * param_2, int param_3)
 * body: 00480750-004807cb;004807e3-004807ea
 */

int * FUN_00480750(int *param_1,uint *param_2,int param_3)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x480764;
  FUN_004806d0((int)param_1);
  pcStack_1c = thunk_FUN_004036cc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  piVar1 = (int *)FUN_0047f9f8((int)param_1,(undefined *)param_2,param_3);
  if (piVar1 == (int *)0x0) {
    piVar1 = TDatabase_vmt_02c((int *)&PTR_TPersistent_vmt_000_0047d788,'\x01',param_1);
    TDatabase_set_DatabaseName(piVar1,param_2);
    TDatabase_set_KeepConnection((int)piVar1,(char)param_1[0x10]);
    *(undefined1 *)((int)piVar1 + 0x2b) = 1;
  }
  FUN_00481f3c(piVar1);
  piVar1[0xe] = piVar1[0xe] + 1;
  *in_FS_OFFSET = uStack_20;
  return piVar1;
}



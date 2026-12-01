
/* ==== FUN_0041477c @ 0041477c ==== 
 * signature: undefined __register FUN_0041477c(int param_1, int * param_2, undefined4 param_3)
 * body: 0041477c-004147cb
 */

void FUN_0041477c(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_1c;
  code *pcStackY_18;
  
  pcStackY_18 = (code *)0x414799;
  piVar1 = FUN_00414db8((int *)&PTR_TWriter_vmt_000_00410ec4,'\x01',param_1,0x1000);
  pcStackY_18 = thunk_FUN_004038d4;
  uStackY_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_1c;
  FUN_004178fc((int)piVar1,param_2,param_3);
  *in_FS_OFFSET = uStackY_1c;
  pcStackY_18 = (code *)0x4147cb;
  FUN_00403220(piVar1);
  return;
}



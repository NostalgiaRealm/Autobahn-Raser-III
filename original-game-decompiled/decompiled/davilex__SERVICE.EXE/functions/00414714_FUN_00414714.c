
/* ==== FUN_00414714 @ 00414714 ==== 
 * signature: undefined __register FUN_00414714(int param_1, int * param_2)
 * body: 00414714-00414763
 */

void FUN_00414714(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_1c;
  code *pcStackY_18;
  
  pcStackY_18 = (code *)0x414730;
  piVar1 = FUN_00414db8((int *)&PTR_TReader_vmt_000_00410e38,'\x01',param_1,0x1000);
  pcStackY_18 = thunk_FUN_004038d4;
  uStackY_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_1c;
  FUN_00416a5c(piVar1,param_2);
  *in_FS_OFFSET = uStackY_1c;
  pcStackY_18 = (code *)0x414763;
  FUN_00403220(piVar1);
  return;
}



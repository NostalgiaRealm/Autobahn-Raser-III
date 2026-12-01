
/* ==== FUN_00414a54 @ 00414a54 ==== 
 * signature: undefined __register FUN_00414a54(int param_1, int * param_2)
 * body: 00414a54-00414aa3
 */

void FUN_00414a54(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_1c;
  code *pcStackY_18;
  
  pcStackY_18 = (code *)0x414a70;
  piVar1 = FUN_00415024((int *)&PTR_TFiler_vmt_000_0041144c,'\x01',param_1,0x1000);
  pcStackY_18 = thunk_FUN_0040391c;
  uStackY_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_1c;
  FUN_00416da0(piVar1,param_2);
  *in_FS_OFFSET = uStackY_1c;
  pcStackY_18 = (code *)0x414aa3;
  FUN_004031bc(piVar1);
  return;
}



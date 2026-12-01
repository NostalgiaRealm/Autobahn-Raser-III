
/* ==== FUN_004d558c @ 004d558c ==== 
 * signature: undefined __register FUN_004d558c(undefined1 param_1, undefined1 param_2, undefined4 * param_3, int * param_4)
 * body: 004d558c-004d55f6
 */

void FUN_004d558c(undefined1 param_1,undefined1 param_2,undefined4 *param_3,int *param_4)

{
  LCTYPE LVar1;
  LCID LVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_c;
  undefined1 local_6;
  undefined1 local_5;
  
  pcStack_10 = (code *)0x4d55a3;
  local_c = param_3;
  local_6 = param_2;
  local_5 = param_1;
  FUN_00404328((int)param_3);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  LVar1 = FUN_004d4eb0(local_6);
  if ((int)LVar1 < 0) {
    LVar1 = thunk_FUN_00402868(LVar1);
  }
  LVar2 = FUN_004d481c(local_5);
  if ((int)LVar2 < 0) {
    LVar2 = thunk_FUN_00402868(LVar2);
  }
  FUN_0040c5f8(LVar2,LVar1,local_c,param_4);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004d55fe;
  pcStack_14 = (code *)0x4d55f6;
  FUN_00403ed8((int *)&local_c);
  return;
}



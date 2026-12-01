
/* ==== FUN_004182e8 @ 004182e8 ==== 
 * signature: undefined __register FUN_004182e8(int param_1, int param_2, undefined4 param_3, int param_4)
 * body: 004182e8-00418347
 */

void FUN_004182e8(int param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  code *pcVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  char *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (char *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcVar2 = (code *)FUN_00411d40(param_1);
  uVar3 = extraout_ECX;
  if (pcVar2 != (code *)0x0) {
    cVar1 = (*pcVar2)(param_2,&local_8);
    uVar3 = extraout_ECX_00;
    if (cVar1 != '\0') {
      FUN_00417f08(*(int *)(param_4 + -4),local_8);
      goto LAB_00418332;
    }
  }
  FUN_00417fcc(*(int *)(param_4 + -4),param_2,uVar3);
LAB_00418332:
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0041834f;
  pcStack_18 = (code *)0x418347;
  FUN_00403ed8((int *)&local_8);
  return;
}



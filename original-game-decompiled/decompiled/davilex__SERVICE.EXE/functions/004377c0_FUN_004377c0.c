
/* ==== FUN_004377c0 @ 004377c0 ==== 
 * signature: undefined __register FUN_004377c0(int * param_1, int param_2, undefined4 param_3, char param_4, char param_5)
 * body: 004377c0-004378ac
 */

void FUN_004377c0(int *param_1,int param_2,undefined4 param_3,char param_4,char param_5)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_10;
  int *local_c;
  
  local_c = (int *)0x0;
  pcStack_24 = (code *)0x4377e1;
  piVar2 = (int *)FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',param_3);
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  FUN_004033fc(param_1,piVar2,extraout_ECX);
  if (0 < piVar2[2]) {
    local_10 = FUN_00411f74((int)piVar2,param_2);
    iVar4 = local_10;
    if (local_10 == -1) {
      if ((char)param_3 == '\0') {
        local_10 = 0;
        iVar4 = local_10;
      }
      else {
        local_10 = piVar2[2] + -1;
        iVar4 = local_10;
      }
    }
    do {
      if ((char)param_3 == '\0') {
        if (iVar4 == 0) {
          iVar4 = piVar2[2];
        }
        iVar4 = iVar4 + -1;
      }
      else {
        iVar4 = iVar4 + 1;
        if (iVar4 == piVar2[2]) {
          iVar4 = 0;
        }
      }
      piVar3 = (int *)FUN_00411edc(piVar2,iVar4);
      cVar1 = FUN_004371ac(piVar3);
      if (((cVar1 != '\0') && ((param_5 == '\0' || ((char)piVar3[0x5e] != '\0')))) &&
         ((param_4 == '\0' || (param_1 == (int *)piVar3[9])))) {
        local_c = piVar3;
      }
    } while ((local_c == (int *)0x0) && (iVar4 != local_10));
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004378b4;
  pcStack_28 = (code *)0x4378ac;
  FUN_00403220(piVar2);
  return;
}



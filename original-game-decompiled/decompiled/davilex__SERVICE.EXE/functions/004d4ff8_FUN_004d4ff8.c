
/* ==== FUN_004d4ff8 @ 004d4ff8 ==== 
 * signature: undefined FUN_004d4ff8(void)
 * body: 004d4ff8-004d5060
 */

void FUN_004d4ff8(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1[0x8a];
  if (((iVar3 != 0) &&
      (uVar1 = FUN_00403398(param_2,(int)&PTR_TPicture_vmt_000_0041a524), (char)uVar1 != '\0')) &&
     (iVar3 = *(int *)(iVar3 + 8), -1 < iVar3 + -1)) {
    iVar4 = 0;
    do {
      piVar2 = (int *)FUN_00411edc((int *)param_1[0x8a],iVar4);
      if (param_2 == piVar2) {
        if (param_2[4] == 0) {
          return;
        }
        FUN_004d53d0(param_1,*(int *)(*(int *)(param_1[0x7b] + 0x40) + iVar4 * 4),param_2);
        return;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}



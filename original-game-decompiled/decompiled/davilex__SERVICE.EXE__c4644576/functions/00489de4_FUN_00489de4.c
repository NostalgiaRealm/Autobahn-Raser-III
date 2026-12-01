
/* ==== FUN_00489de4 @ 00489de4 ==== 
 * signature: int * __register FUN_00489de4(char * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00489de4-00489ec4
 */

int * FUN_00489de4(char *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  PCNZCH pCVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *local_c;
  
  if (*(int *)(*(int *)(param_4 + -4) + 0x80) == 0) {
    uVar1 = FUN_0040318c((int *)&PTR_TList_vmt_000_00410998,'\x01',param_3);
    *(undefined4 *)(*(int *)(param_4 + -4) + 0x80) = uVar1;
  }
  local_c = (int *)0x0;
  iVar2 = FUN_00489d78(param_1);
  iVar6 = *(int *)(*(int *)(*(int *)(param_4 + -4) + 0x80) + 8);
  piVar3 = local_c;
  if (-1 < iVar6 + -1) {
    iVar7 = 0;
    do {
      piVar3 = (int *)FUN_004125c0(*(undefined4 **)(*(int *)(param_4 + -4) + 0x80),iVar7);
      if (*piVar3 == iVar2) {
        pCVar4 = FUN_00404338((undefined *)piVar3[2]);
        iVar5 = FUN_00409480(pCVar4,param_1);
        if (iVar5 == 0) break;
      }
      iVar7 = iVar7 + 1;
      iVar6 = iVar6 + -1;
      piVar3 = local_c;
    } while (iVar6 != 0);
  }
  local_c = piVar3;
  if (local_c == (int *)0x0) {
    local_c = FUN_00404c14(0xc,"\x0e\tTStmtInfo\f");
    FUN_00412414(*(int **)(*(int *)(param_4 + -4) + 0x80),(int)local_c);
    FUN_00402e40(local_c,0xc,0);
    *local_c = iVar2;
  }
  return local_c;
}



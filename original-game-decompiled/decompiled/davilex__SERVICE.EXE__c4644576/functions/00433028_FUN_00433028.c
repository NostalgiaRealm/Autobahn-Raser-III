
/* ==== FUN_00433028 @ 00433028 ==== 
 * signature: undefined __register FUN_00433028(int * param_1, int param_2)
 * body: 00433028-00433115
 */

void FUN_00433028(int *param_1,int param_2)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  int local_18 [2];
  
  piVar2 = *(int **)(param_2 + 8);
  piVar6 = (int *)piVar2[2];
  uVar3 = FUN_00403334(piVar6,(int)&PTR_TBaseDragControlObject_vmt_000_0042da9c);
  cVar5 = (char)uVar3;
  if ((DAT_00525764 != '\0') && (cVar5 == '\0')) {
    iVar4 = FUN_0040334c(piVar6,(int)&PTR_TBaseDragControlObject_vmt_000_0042da14);
    piVar6 = *(int **)(iVar4 + 0x38);
  }
  FUN_00432150(param_1,piVar2,local_18);
  if (*(byte *)(param_2 + 4) < 3) {
    if (cVar5 == '\0') {
      bVar1 = *(byte *)(param_2 + 4);
      FUN_00403398(param_1,piVar6,local_18[0]);
    }
    else {
      bVar1 = *(byte *)(param_2 + 4);
      FUN_00403398((int *)piVar2[3],piVar6,local_18[0]);
    }
    *(uint *)(param_2 + 0xc) = (uint)bVar1;
  }
  else if (*(byte *)(param_2 + 4) == 3) {
    if (cVar5 == '\0') {
      FUN_00403398(param_1,piVar6,local_18[0]);
    }
    else {
      FUN_00403398((int *)piVar2[3],piVar6,local_18[0]);
    }
  }
  return;
}



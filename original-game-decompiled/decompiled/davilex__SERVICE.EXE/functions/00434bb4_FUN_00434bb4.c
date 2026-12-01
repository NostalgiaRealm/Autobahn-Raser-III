
/* ==== FUN_00434bb4 @ 00434bb4 ==== 
 * signature: int * __register FUN_00434bb4(int param_1, int * param_2, char param_3)
 * body: 00434bb4-00434c77
 */

int * FUN_00434bb4(int param_1,int *param_2,char param_3)

{
  POINT pt;
  char cVar1;
  int *piVar2;
  BOOL BVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  LONG LVar7;
  LONG LVar8;
  LONG local_28;
  LONG local_24;
  RECT local_20;
  
  if ((*(int *)(param_1 + 0x128) != 0) &&
     (iVar6 = *(int *)(*(int *)(param_1 + 0x128) + 8) + -1, -1 < iVar6)) {
    do {
      piVar2 = (int *)FUN_00411edc(*(int **)(param_1 + 0x128),iVar6);
      FUN_00411210(*param_2 - piVar2[0xc],param_2[1] - piVar2[0xd],&local_28);
      LVar7 = local_28;
      LVar8 = local_24;
      (**(code **)(*piVar2 + 0x44))(piVar2,&local_20);
      pt.y = LVar8;
      pt.x = LVar7;
      BVar3 = PtInRect(&local_20,pt);
      if (BVar3 != 0) {
        if ((*(byte *)(piVar2 + 8) & 0x10) != 0) {
          if (*(char *)((int)piVar2 + 0x47) != '\0') {
            return piVar2;
          }
          if ((*(byte *)((int)piVar2 + 0x41) & 4) == 0) {
            return piVar2;
          }
        }
        if ((*(char *)((int)piVar2 + 0x47) != '\0') &&
           (cVar1 = (**(code **)(*piVar2 + 0x50))(), cVar1 != '\0' || param_3 != '\0')) {
          uVar4 = FUN_00407dfc((undefined2 *)&local_28);
          iVar5 = FUN_0043250c((int)piVar2,0xb00a,0,uVar4);
          if (iVar5 != 0) {
            return piVar2;
          }
        }
      }
      iVar6 = iVar6 + -1;
    } while (iVar6 != -1);
  }
  return (int *)0x0;
}



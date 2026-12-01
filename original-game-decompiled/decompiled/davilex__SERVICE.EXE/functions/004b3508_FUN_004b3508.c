
/* ==== FUN_004b3508 @ 004b3508 ==== 
 * signature: undefined __register FUN_004b3508(int * param_1)
 * body: 004b3508-004b3574
 */

void FUN_004b3508(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int extraout_EDX;
  
  do {
    FUN_004b1e34(param_1,param_1 + 0x99);
    if (*(char *)((int)param_1 + 0x23b) == '\0') {
      iVar2 = FUN_004040ac(param_1[0x99]);
      if (4 < iVar2) {
        iVar2 = param_1[0x99];
        iVar3 = 3;
        if (*(uint *)(iVar2 + -4) < 4) {
          iVar3 = thunk_FUN_00402890(3);
          iVar2 = extraout_EDX;
        }
        if (*(char *)(iVar2 + iVar3) != '-') goto LAB_004b3566;
      }
      bVar1 = false;
    }
    else {
LAB_004b3566:
      bVar1 = true;
    }
    if (bVar1) {
      return;
    }
  } while( true );
}



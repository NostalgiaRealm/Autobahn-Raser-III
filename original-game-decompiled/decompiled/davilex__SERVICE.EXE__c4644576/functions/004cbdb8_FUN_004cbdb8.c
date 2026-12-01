
/* ==== FUN_004cbdb8 @ 004cbdb8 ==== 
 * signature: undefined __register FUN_004cbdb8(int * param_1)
 * body: 004cbdb8-004cbe24
 */

void FUN_004cbdb8(int *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int extraout_EDX;
  
  do {
    FUN_004ca6d4(param_1,param_1 + 0x9b);
    if (*(char *)((int)param_1 + 0x23f) == '\0') {
      iVar2 = FUN_00404174(param_1[0x9b]);
      if (4 < iVar2) {
        iVar2 = param_1[0x9b];
        iVar3 = 3;
        if (*(uint *)(iVar2 + -4) < 4) {
          iVar3 = thunk_FUN_00402868(3);
          iVar2 = extraout_EDX;
        }
        if (*(char *)(iVar2 + iVar3) != '-') goto LAB_004cbe16;
      }
      bVar1 = false;
    }
    else {
LAB_004cbe16:
      bVar1 = true;
    }
    if (bVar1) {
      return;
    }
  } while( true );
}



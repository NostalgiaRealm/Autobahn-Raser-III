
/* ==== FUN_005aa33d @ 005aa33d ==== 
 * signature: int * __cdecl FUN_005aa33d(int * param_1, uint * param_2)
 * body: 005aa33d-005aa45c
 */

int * __cdecl FUN_005aa33d(int *param_1,uint *param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  
  if (param_1 == (int *)0x0) {
    piVar1 = _malloc((size_t)param_2);
  }
  else {
    if (param_2 == (uint *)0x0) {
      FUN_005a95cc(param_1);
    }
    else {
      do {
        if (param_2 < (uint *)0xffffffe1) {
          puVar2 = (uint *)FUN_005b1fa7((int)param_1);
          if (puVar2 == (uint *)0x0) {
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapReAlloc(DAT_007aae3c,0,param_1,(SIZE_T)param_2);
          }
          else {
            if (param_2 <= DAT_00623984) {
              iVar3 = FUN_005b27b2(puVar2,(int)param_1,(int)param_2);
              piVar1 = param_1;
              if (iVar3 == 0) {
                piVar1 = FUN_005b22fd(param_2);
                if (piVar1 == (int *)0x0) goto LAB_005aa3d6;
                puVar4 = (uint *)(param_1[-1] - 1U);
                if (param_2 <= (uint *)(param_1[-1] - 1U)) {
                  puVar4 = param_2;
                }
                FUN_005ab040(piVar1,param_1,(uint)puVar4);
                FUN_005b1fd2(puVar2,(uint)param_1);
              }
              if (piVar1 != (int *)0x0) {
                return piVar1;
              }
            }
LAB_005aa3d6:
            if (param_2 == (uint *)0x0) {
              param_2 = (uint *)0x1;
            }
            param_2 = (uint *)((int)param_2 + 0xfU & 0xfffffff0);
            piVar1 = HeapAlloc(DAT_007aae3c,0,(SIZE_T)param_2);
            if (piVar1 == (int *)0x0) goto LAB_005aa439;
            puVar4 = (uint *)(param_1[-1] - 1U);
            if (param_2 <= (uint *)(param_1[-1] - 1U)) {
              puVar4 = param_2;
            }
            FUN_005ab040(piVar1,param_1,(uint)puVar4);
            FUN_005b1fd2(puVar2,(uint)param_1);
          }
          if (piVar1 != (int *)0x0) {
            return piVar1;
          }
        }
LAB_005aa439:
        if (DAT_007a8c28 == 0) {
          return (int *)0x0;
        }
        iVar3 = FUN_005b2ebe(param_2);
      } while (iVar3 != 0);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}




/* ==== FUN_00505110 @ 00505110 ==== 
 * signature: int * __thiscall FUN_00505110(void * this, int * param_1)
 * body: 00505110-0050521a
 */

int * __thiscall FUN_00505110(void *this,int *param_1)

{
  char *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 local_18 [2];
  undefined4 auStack_10 [4];
  
  puVar5 = *(undefined4 **)((int)this + 8);
  pcVar1 = (char *)0x0;
  if (puVar5 == *(undefined4 **)((int)this + 0xc)) {
    return param_1;
  }
  do {
    puVar2 = (undefined4 *)FUN_0059df87(local_18,4);
    if (param_1 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(*param_1 + 4) + (int)param_1;
    }
    (*(code *)*puVar2)(iVar4,puVar2[1]);
    *(undefined1 *)(*(int *)(*param_1 + 4) + 0x30 + (int)param_1) = 0x30;
    puVar2 = (undefined4 *)FUN_0059dee3(auStack_10,0x80);
    if (param_1 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(*param_1 + 4) + (int)param_1;
    }
    (*(code *)*puVar2)(iVar4,puVar2[1]);
    pcVar6 = &DAT_00610090;
    piVar3 = FUN_004f8d50(param_1,pcVar1);
    piVar3 = FUN_004f9900(piVar3,pcVar6);
    puVar2 = (undefined4 *)FUN_0059dec2((undefined4 *)&stack0x00000000,0x80);
    if (piVar3 == (int *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(*piVar3 + 4) + (int)piVar3;
    }
    (*(code *)*puVar2)(iVar4,puVar2[1]);
    *(undefined1 *)(*(int *)(*piVar3 + 4) + 0x30 + (int)piVar3) = 0x20;
    FUN_0050d970((void *)*puVar5,(char)param_1);
    FUN_004f9900(param_1,&DAT_00603a34);
    puVar5 = puVar5 + 1;
    pcVar1 = pcVar1 + 1;
  } while (puVar5 != *(undefined4 **)((int)this + 0xc));
  return param_1;
}



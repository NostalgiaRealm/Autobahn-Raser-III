
/* ==== FUN_0050d4e0 @ 0050d4e0 ==== 
 * signature: undefined __register FUN_0050d4e0(undefined4 * param_1)
 * body: 0050d4e0-0050d5a0
 */

void FUN_0050d4e0(undefined4 *param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  
  iVar3 = FUN_004148dc(*(int **)param_1[2]);
  cVar1 = *(char *)(param_1 + 10);
  if ((cVar1 == '\b') || (cVar1 == '\v')) {
    cVar1 = *(char *)(param_1 + 5);
    if (cVar1 == '\x01') {
      uVar2 = 5;
    }
    else if (cVar1 == '\x02') {
      uVar2 = 9;
    }
    else if (cVar1 == '\x03') {
      uVar2 = 3;
    }
    else if (cVar1 == '\x04') {
      uVar2 = 1;
    }
    else {
      uVar2 = 5;
    }
    FUN_0050d030(param_1,uVar2);
    if ((*(char *)(param_1 + 10) == '\v') && ((int)param_1[6] <= (int)param_1[7])) {
      if (param_1[4] == 0) {
        FUN_004148ec(*(int **)param_1[2],iVar3);
      }
      else {
        FUN_004148ec(*(int **)param_1[2],iVar3 + -0xc);
        FUN_0050b398(param_1[4]);
      }
      *(undefined1 *)(param_1 + 10) = 0;
      FUN_0050d9f0();
    }
    else {
      *(undefined1 *)(param_1 + 10) = 8;
    }
  }
  else if (cVar1 == '\0') {
    FUN_0050d9f0();
  }
  else {
    uVar4 = FUN_00503028((int *)&DAT_005027e0,'\x01',extraout_ECX);
    FUN_00403954(uVar4);
  }
  param_1[3] = ~param_1[3];
  return;
}



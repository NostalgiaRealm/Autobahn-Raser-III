
/* ==== FUN_0043228c @ 0043228c ==== 
 * signature: char __register FUN_0043228c(int * param_1, undefined4 * param_2)
 * body: 0043228c-0043232a
 */

char FUN_0043228c(int *param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_2c [4];
  undefined4 auStack_1c [4];
  
  puVar6 = local_2c;
  for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *param_2;
    param_2 = param_2 + 1;
    puVar6 = puVar6 + 1;
  }
  if ((int *)param_1[0x23] != (int *)0x0) {
    cVar1 = FUN_004033fc((int *)param_1[0x23],0,param_1);
    if (cVar1 == '\0') {
      cVar1 = '\0';
      goto LAB_004322c4;
    }
  }
  cVar1 = '\x01';
LAB_004322c4:
  if (cVar1 != '\0') {
    piVar2 = FUN_00432fa0(param_1,local_2c);
    if (piVar2 == (int *)0x0) {
      FUN_004033fc(param_1,0,local_2c);
    }
    else {
      uVar3 = TForm_get_ClientHeight(piVar2);
      puVar6 = auStack_1c;
      uVar4 = TForm_get_ClientWidth(piVar2);
      FUN_00411228(0,0,uVar4,puVar6,uVar3);
      FUN_004033fc(param_1,piVar2,auStack_1c);
    }
  }
  return cVar1;
}



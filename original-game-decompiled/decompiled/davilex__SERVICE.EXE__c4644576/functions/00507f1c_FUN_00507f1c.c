
/* ==== FUN_00507f1c @ 00507f1c ==== 
 * signature: char * __register FUN_00507f1c(int * param_1)
 * body: 00507f1c-00508002
 */

char * FUN_00507f1c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  byte bVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char acStack_30 [32];
  
  pcVar6 = (char *)0xffffffff;
  iVar4 = 0x1c;
  iVar7 = 0;
  iVar5 = 0;
  do {
    bVar3 = (byte)iVar4;
    iVar1 = FUN_004148f8(param_1);
    if (iVar5 == iVar1 + 0x1c) {
      return (char *)0xffffffff;
    }
    iVar5 = iVar5 + 0x1c;
    iVar1 = FUN_004148f8(param_1);
    if (iVar5 == iVar1 + 0x1c) {
      return (char *)0xffffffff;
    }
    iVar1 = FUN_004148f8(param_1);
    if (iVar1 <= iVar5) {
      return (char *)0xffffffff;
    }
    (**(code **)(*param_1 + 0xc))(param_1,-iVar5,CONCAT22(extraout_var,2),pcVar6,iVar7);
    iVar7 = FUN_004148dc(param_1);
    iVar1 = FUN_004148f8(param_1);
    if (iVar1 < iVar4) {
      uVar2 = FUN_004148f8(param_1);
      bVar3 = (byte)uVar2;
    }
    (**(code **)(*param_1 + 4))(param_1,acStack_30,bVar3);
    pcVar6 = FUN_00507ed8(acStack_30,(uint)bVar3,(char *)&DAT_0052400c,4);
    iVar4 = 0x20;
  } while (pcVar6 == (char *)0xffffffff);
  pcVar6 = pcVar6 + iVar7;
  (**(code **)(*param_1 + 0xc))(param_1,pcVar6,0);
  return pcVar6;
}




/* ==== FUN_004ee300 @ 004ee300 ==== 
 * signature: undefined __cdecl FUN_004ee300(int * param_1, int * param_2)
 * body: 004ee300-004ee326;004ee32a-004ee374
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ee327-004ee329
 */

void __cdecl FUN_004ee300(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  
  if (*(int *)(param_1[3] + 0x90) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____show_edit_string__tryi_0060f01c);
  }
  FUN_004ee250(param_1,param_2);
  iVar3 = *param_2;
  pbVar4 = &DAT_00603a1c;
  iVar2 = param_1[0x11] * param_1[0xc] + param_2[1];
  uVar1 = FUN_004ecf10();
  FUN_004e4700(uVar1,iVar3,iVar2,pbVar4);
  FUN_004ee0b0((int)param_1,param_2);
  return;
}



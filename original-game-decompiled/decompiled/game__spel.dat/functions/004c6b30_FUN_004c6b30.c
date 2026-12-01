
/* ==== FUN_004c6b30 @ 004c6b30 ==== 
 * signature: undefined __cdecl FUN_004c6b30(uint * param_1, undefined4 param_2, int param_3, int param_4, int param_5)
 * body: 004c6b30-004c6c05;004c6c09-004c6cc3;004c6cc7-004c6cf2;004c6cf6-004c6d03
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004c6c06-004c6c08 004c6cc4-004c6cc6 004c6cf3-004c6cf5
 */

void __cdecl FUN_004c6b30(uint *param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *unaff_EDI;
  uint *puVar7;
  int local_10 [2];
  int local_8;
  int *piStack_4;
  
  FUN_004c6ae0(param_3,param_4,param_5,local_10);
  iVar2 = FUN_004c6aa0(param_3,param_4,param_5);
  if ((DAT_007962a8 == '\0') || (iVar2 == 0)) {
    iVar2 = local_8 - local_10[0];
    puVar3 = (undefined4 *)FUN_004d6780();
    piVar5 = (int *)FUN_004daa60(iVar2,iVar2,0x1800,puVar3);
    puVar3 = (undefined4 *)FUN_004d6780();
    uVar4 = FUN_004daa60(iVar2,iVar2,0x1800,puVar3);
    *param_1 = uVar4;
    iVar2 = (**(code **)(*piVar5 + 0x14))(piVar5,0,param_2,local_10,0x1000000);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s___s___d_Could_not_blit_texture_t_006073dc);
    }
    iVar2 = (**(code **)(*(int *)*param_1 + 0x14))((int *)*param_1,0,piVar5,0,0x1000000,0);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s___s___d_Could_not_blit_texture_f_00607398);
    }
    (**(code **)(*piVar5 + 8))(piVar5);
  }
  else {
    puVar1 = (uint *)(iVar2 + 1);
    iVar2 = local_8 - local_10[0];
    puVar7 = puVar1;
    puVar3 = (undefined4 *)FUN_004d6780();
    uVar4 = FUN_004dabd0(iVar2,iVar2,0x1800,puVar3,puVar7);
    *param_1 = uVar4;
    param_1 = puVar1;
    if (0 < (int)puVar1) {
      do {
        FUN_004c6ae0(param_3,param_4,iVar2,local_10);
        puVar3 = (undefined4 *)FUN_004d6780();
        piVar5 = (int *)FUN_004daa60(iVar2,iVar2,0x1800,puVar3);
        iVar6 = (**(code **)(*piVar5 + 0x14))(piVar5,0,param_2,local_10,0x1000000);
        if (iVar6 != 0) {
          FUN_004c9c40(iVar6);
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s___s___d_Could_not_blit_texture_t_0060740c);
        }
        (**(code **)(*piStack_4 + 0x14))(piStack_4,0,piVar5,0,0x1000000,0);
        (**(code **)(*piVar5 + 8))(piVar5);
        (**(code **)(*unaff_EDI + 0x30))(unaff_EDI,&stack0xffffffdc,&stack0xffffffe0);
        iVar2 = iVar2 >> 1;
        param_1 = (uint *)((int)param_1 + -1);
      } while (param_1 != (uint *)0x0);
      return;
    }
  }
  return;
}



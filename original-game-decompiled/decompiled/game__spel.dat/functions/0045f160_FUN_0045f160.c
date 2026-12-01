
/* ==== FUN_0045f160 @ 0045f160 ==== 
 * signature: undefined __fastcall FUN_0045f160(int param_1)
 * body: 0045f160-0045f20b;0045f20f-0045f230
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0045f20c-0045f20e
 */

void __fastcall FUN_0045f160(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_40 [12];
  float local_10;
  float local_c;
  float local_8;
  
  piVar6 = *(int **)(param_1 + 0x98);
  if (piVar6 != (int *)0x0) {
    do {
      pfVar4 = (float *)FUN_0045e5c0((int)piVar6);
      fVar2 = *pfVar4;
      iVar5 = FUN_0045e5c0((int)piVar6);
      fVar3 = *(float *)(iVar5 + 4);
      iVar5 = FUN_0045e5c0((int)piVar6);
      fVar1 = *(float *)(iVar5 + 8);
      puVar7 = (undefined4 *)(param_1 + 0x10);
      puVar8 = local_40;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      local_10 = local_10 + fVar2;
      local_c = local_c + fVar3;
      local_8 = local_8 + fVar1;
      puVar7 = local_40;
      puVar8 = &DAT_00796224;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      iVar5 = (**(code **)(*DAT_00796264 + 0x68))(DAT_00796264,1,&DAT_00796224);
      if (iVar5 != 0) {
        FUN_004c9c40(iVar5);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_tra_005e7188);
      }
      FUN_0045e830(piVar6);
      piVar6 = (int *)FUN_0045e600((int)piVar6);
    } while (piVar6 != (int *)0x0);
  }
  return;
}




/* ==== FUN_004b5320 @ 004b5320 ==== 
 * signature: undefined __cdecl FUN_004b5320(int param_1)
 * body: 004b5320-004b5376;004b5380-004b54d6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004b5377-004b537f
 */

void __cdecl FUN_004b5320(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar8 = param_1 * 0xf0;
  iVar4 = FUN_004acc00(iVar8 + DAT_00770c00);
  iVar6 = DAT_00796378;
  iVar3 = DAT_007748f8;
  if (*(int *)(iVar8 + 0x5c + DAT_00770c00) != 0) {
    if (199 < DAT_007748f8) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____Max_nb_of_bboxs_reached_00605c88);
    }
    iVar4 = iVar4 * 0xac;
    iVar5 = DAT_007748f8 * 0x4c;
    puVar1 = (undefined4 *)(iVar4 + 0x10 + DAT_00796378);
    *(undefined4 *)(&DAT_00770d98 + iVar5) = *puVar1;
    *(undefined4 *)(&DAT_00770d9c + iVar5) = puVar1[1];
    *(undefined4 *)(&DAT_00770da0 + iVar5) = puVar1[2];
    puVar1 = (undefined4 *)(iVar4 + 0x1c + iVar6);
    *(undefined4 *)(&DAT_00770da4 + iVar5) = *puVar1;
    *(undefined4 *)(&DAT_00770da8 + iVar5) = puVar1[1];
    *(undefined4 *)(&DAT_00770dac + iVar5) = puVar1[2];
    puVar1 = (undefined4 *)(iVar4 + 0x4c + iVar6);
    puVar2 = (undefined4 *)(iVar4 + 0x40 + iVar6);
    *(undefined4 *)(&DAT_00770db0 + iVar5) = *puVar1;
    *(undefined4 *)(&DAT_00770db4 + iVar5) = puVar1[1];
    *(undefined4 *)(&DAT_00770db8 + iVar5) = puVar1[2];
    *(undefined4 *)(&DAT_00770dbc + iVar5) = *puVar2;
    *(undefined4 *)(&DAT_00770dc0 + iVar5) = puVar2[1];
    iVar6 = DAT_00795e80;
    *(undefined4 *)(&DAT_00770dc4 + iVar5) = puVar2[2];
    iVar7 = *(int *)(iVar8 + 0x24 + DAT_00770c00) * 0xa9 + iVar6;
    *(undefined4 *)(&DAT_00770dc8 + iVar5) = *(undefined4 *)(iVar7 + 0x50);
    *(undefined4 *)(&DAT_00770dcc + iVar5) = *(undefined4 *)(iVar7 + 0x54);
    *(undefined4 *)(&DAT_00770dd0 + iVar5) = *(undefined4 *)(iVar7 + 0x58);
    (&DAT_00770ddc)[iVar3 * 0x13] =
         (int)ROUND(ROUND(*(float *)(iVar6 + *(int *)(iVar8 + 0x24 + DAT_00770c00) * 0xa9 + 0x78)));
    iVar3 = DAT_007748f8;
    iVar6 = DAT_007748f8 * 0x4c;
    DAT_007748f8 = DAT_007748f8 + 1;
    *(float *)(&DAT_00770dd4 + iVar6) = *(float *)(iVar4 + 0x74 + DAT_00796378) + 4.0;
    (&DAT_00770dd8)[iVar3 * 0x13] = param_1;
    *(undefined4 *)(&DAT_00770de0 + iVar6) = 1;
  }
  return;
}



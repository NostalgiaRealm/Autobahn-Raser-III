
/* ==== FUN_004b54e0 @ 004b54e0 ==== 
 * signature: undefined __cdecl FUN_004b54e0(int param_1, int param_2)
 * body: 004b54e0-004b5539;004b5542-004b566d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004b553a-004b5541
 */

void __cdecl FUN_004b54e0(int param_1,int param_2)

{
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = DAT_007748f8;
  iVar5 = *(int *)(DAT_00770cb0 + 0x104 + (param_2 + param_1 * 0x265) * 4) * 0x60;
  fVar2 = *(float *)(iVar5 + 0x5c + DAT_00795e38);
  if (199 < DAT_007748f8) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Max_nb_of_bboxs_reached_00605c88);
  }
  iVar4 = DAT_007748f8 * 0x4c;
  *(undefined4 *)(&DAT_00770d98 + iVar4) = 0xc1200000;
  *(undefined4 *)(&DAT_00770d9c + iVar4) = 0;
  fVar2 = fVar2 + 1.0;
  *(undefined4 *)(&DAT_00770da0 + iVar4) = 0xbf800000;
  *(undefined4 *)(&DAT_00770da4 + iVar4) = 0;
  *(undefined4 *)(&DAT_00770da8 + iVar4) = 0;
  *(undefined4 *)(&DAT_00770dac + iVar4) = 0xbf800000;
  *(undefined4 *)(&DAT_00770db0 + iVar4) = 0;
  *(undefined4 *)(&DAT_00770db4 + iVar4) = 0;
  *(float *)(&DAT_00770db8 + iVar4) = fVar2;
  *(undefined4 *)(&DAT_00770dbc + iVar4) = 0xc1200000;
  *(undefined4 *)(&DAT_00770dc0 + iVar4) = 0;
  *(float *)(&DAT_00770dc4 + iVar4) = fVar2;
  puVar1 = (undefined4 *)(iVar5 + DAT_00795e38);
  *(undefined4 *)(&DAT_00770dc8 + iVar4) = *puVar1;
  *(undefined4 *)(&DAT_00770dcc + iVar4) = puVar1[1];
  *(undefined4 *)(&DAT_00770dd0 + iVar4) = puVar1[2];
  (&DAT_00770ddc)[iVar3 * 0x13] = (int)ROUND(ROUND((float)puVar1[6]));
  *(undefined4 *)(&DAT_00770dd4 + DAT_007748f8 * 0x4c) = 0;
  (&DAT_00770dd8)[DAT_007748f8 * 0x13] = 0xffffffff;
  *(undefined4 *)(&DAT_00770de0 + DAT_007748f8 * 0x4c) = 0;
  DAT_007748f8 = DAT_007748f8 + 1;
  return;
}



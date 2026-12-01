
/* ==== get_ini_arguments_online @ 004d9120 ==== 
 * signature: int __cdecl get_ini_arguments_online(byte * param_1, uint * param_2)
 * body: 004d9120-004d91ea;004d91ee-004d9228;004d922c-004d927c
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(get_ini_arguments_online) %s(%d) : to many arguments on a line (max. '; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004c3d60 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d91eb-004d91ed 004d9229-004d922b
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(get_ini_arguments_online) %s(%d) : to many arguments on a line (max. '; string
   re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004c3d60
   by function start, exact] */

int __cdecl get_ini_arguments_online(byte *param_1,uint *param_2)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  ushort local_ce;
  uint local_cc;
  byte local_c8 [200];
  
  iVar5 = 0;
  iVar7 = 0;
  local_cc = DAT_006095e8;
  if (param_2 == (uint *)0x0) {
    param_2 = &local_cc;
  }
  bVar1 = *param_1;
  if (bVar1 != 0) {
    pbVar6 = (byte *)&DAT_00796680;
    do {
      local_ce = (ushort)bVar1;
      puVar2 = FUN_005a8610(param_2,(char *)&local_ce);
      if (puVar2 == (uint *)0x0) {
        local_c8[iVar7] = *param_1;
        iVar7 = iVar7 + 1;
        if (0xc6 < iVar7) {
                    /* WARNING: Subroutine does not return */
          Fatal((byte *)s__get_ini_arguments_online___s__d_00609548);
        }
      }
      else {
        uVar3 = 0xffffffff;
        local_c8[iVar7] = 0;
        pbVar8 = local_c8;
        do {
          pbVar9 = pbVar8;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          pbVar9 = pbVar8 + 1;
          bVar1 = *pbVar8;
          pbVar8 = pbVar9;
        } while (bVar1 != 0);
        uVar3 = ~uVar3;
        pbVar8 = pbVar9 + -uVar3;
        pbVar9 = pbVar6;
        for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pbVar9 = *(undefined4 *)pbVar8;
          pbVar8 = pbVar8 + 4;
          pbVar9 = pbVar9 + 4;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *pbVar9 = *pbVar8;
          pbVar8 = pbVar8 + 1;
          pbVar9 = pbVar9 + 1;
        }
        iVar5 = iVar5 + 1;
        if (0x79b4a0 < (int)(pbVar6 + 200)) {
                    /* WARNING: Subroutine does not return */
          Fatal((byte *)s__get_ini_arguments_online___s__d_0060959c);
        }
        iVar7 = 0;
        pbVar6 = pbVar6 + 200;
      }
      param_1 = param_1 + 1;
      bVar1 = *param_1;
    } while (bVar1 != 0);
  }
  local_c8[iVar7] = 0;
  uVar3 = 0xffffffff;
  pbVar6 = local_c8;
  do {
    pbVar8 = pbVar6;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pbVar8 = pbVar6 + 1;
    bVar1 = *pbVar6;
    pbVar6 = pbVar8;
  } while (bVar1 != 0);
  uVar3 = ~uVar3;
  pbVar6 = pbVar8 + -uVar3;
  pbVar8 = (byte *)(&DAT_00796680 + iVar5 * 0x32);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pbVar8 = *(undefined4 *)pbVar6;
    pbVar6 = pbVar6 + 4;
    pbVar8 = pbVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pbVar8 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    pbVar8 = pbVar8 + 1;
  }
  DAT_0079b5d0 = iVar5 + 1;
  return iVar5 + 1;
}



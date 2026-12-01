
/* ==== FUN_0055e7c0 @ 0055e7c0 ==== 
 * signature: undefined __cdecl FUN_0055e7c0(int * param_1)
 * body: 0055e7c0-0055e934
 */

void __cdecl FUN_0055e7c0(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  uint unaff_EDI;
  uint uVar7;
  uint local_c;
  int *local_8;
  int local_4;
  
  iVar3 = DAT_007a6dec + 1;
  local_c = 1;
  local_4 = FUN_0055aaa0(iVar3);
  DAT_007a73b0 = FUN_0055c240();
  uVar7 = 0;
  DAT_007a73e8 = 0;
  DAT_007a73e4 = 0;
  DAT_007a73b4 = DAT_007a73b0;
  DAT_007a73bc = DAT_007a73b0;
  DAT_007a73d8 = FUN_00560740(0,iVar3,unaff_EDI);
  puVar2 = DAT_007a73bc;
  puVar4 = DAT_007a73bc;
  DAT_007a73dc = DAT_007a73d8;
  DAT_007a73e0 = DAT_007a73d8;
  if (param_1 != (int *)0x0) {
    piVar6 = (int *)param_1[1];
    iVar3 = FUN_0055aa40(param_1);
    piVar1 = param_1;
    puVar2 = DAT_007a73bc;
    puVar4 = DAT_007a73bc;
    if (0 < iVar3) {
      do {
        local_8 = piVar1 + 1;
        puVar4 = FUN_0055c240();
        uVar5 = FUN_0055a7d0(param_1,iVar3,uVar7,0);
        puVar4[0xd] = uVar5;
        puVar4[0x14] = local_c << 0xb | puVar4[0x14] & 0xfffff7ff;
        FUN_0055ada0((int)puVar4);
        puVar4[0x14] = puVar4[0x14] | 0x200;
        FUN_0055ae20(piVar6);
        FUN_00559eb0(&local_4,(int)puVar4);
        local_c = local_c ^ 1;
        piVar6 = (int *)piVar1[2];
        uVar7 = uVar7 + 1;
        piVar1 = local_8;
        puVar2 = DAT_007a73bc;
        puVar4 = DAT_007a73bc;
      } while ((int)uVar7 < iVar3);
    }
  }
  do {
    DAT_007a73bc = puVar4;
    if ((puVar2 == (undefined4 *)0x0) || (puVar2[0xc] == 0)) {
      FUN_0055aaf0(&local_4);
      if (0 < DAT_007a6c18) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qh_createsimplex__created_simple_00615568);
      }
      return;
    }
    if (puVar4 != (undefined4 *)0x0) {
      iVar3 = 4;
      do {
        if (puVar4[0xc] == 0) break;
        if (puVar4 != puVar2) {
          iVar3 = iVar3 + 4;
          *(undefined4 **)(puVar2[0xf] + -4 + iVar3) = puVar4;
        }
        puVar4 = (undefined4 *)puVar4[0xc];
      } while (puVar4 != (undefined4 *)0x0);
    }
    FUN_0055ac80((int *)puVar2[0xf],DAT_007a6dec);
    puVar2 = (undefined4 *)puVar2[0xc];
    puVar4 = DAT_007a73bc;
  } while( true );
}



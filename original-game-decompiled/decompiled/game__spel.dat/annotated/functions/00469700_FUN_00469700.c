
/* ==== FUN_00469700 @ 00469700 ==== 
 * signature: undefined __cdecl FUN_00469700(char * param_1)
 * body: 00469700-004697b8;004697bc-0046992c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004697b9-004697bb
 */

void __cdecl FUN_00469700(char *param_1)

{
  char cVar1;
  int *piVar2;
  undefined1 *puVar3;
  void *this;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  char *pcVar10;
  char *pcVar11;
  byte abStack_21c [8];
  int local_214;
  CHAR aCStack_210 [8];
  byte abStack_208 [8];
  byte local_200 [32];
  byte abStack_1e0 [64];
  char local_1a0 [32];
  char cStack_180;
  char acStack_17f [63];
  byte abStack_140 [64];
  byte abStack_100 [256];
  
  uVar5 = 0xffffffff;
  do {
    pcVar10 = param_1;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar10 = pcVar10 + -uVar5;
  pcVar11 = local_1a0;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
    pcVar10 = pcVar10 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar11 = *pcVar10;
    pcVar10 = pcVar10 + 1;
    pcVar11 = pcVar11 + 1;
  }
  iVar7 = -1;
  pcVar10 = local_1a0;
  do {
    pcVar11 = pcVar10;
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    pcVar11 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar11;
  } while (cVar1 != '\0');
  *(undefined4 *)(pcVar11 + -1) = DAT_005fd0b0;
  pcVar11[3] = DAT_005fd0b4;
  set_ini_filename(local_1a0);
  local_214 = read_ini_value_setting(PTR_s_Objects_005fce30,PTR_s_Count_005fce34);
  iVar7 = 0;
  if (0 < local_214) {
    do {
      puVar3 = operator_new(0x30);
      if ((puVar3 == (undefined1 *)0x0) ||
         (this = (void *)FUN_004693e0(puVar3), this == (void *)0x0)) {
                    /* WARNING: Subroutine does not return */
        Fatal((byte *)s___s___d_Could_not_allocate_memor_005fd0d8);
      }
      FUN_005a7df9(aCStack_210,&DAT_005fd118);
      read_ini_string_setting(PTR_s_Objects_005fce30,aCStack_210,(LPSTR)abStack_100,0xff);
      get_ini_arguments_online(abStack_100,(uint *)0x0);
      FUN_004d92d0(4,&cStack_180,0x3f);
      FUN_004694f0(this,acStack_17f);
      FUN_004d92d0(1,(char *)abStack_1e0,0x3f);
      FUN_005a8c8f(abStack_1e0,abStack_208,abStack_140,local_200,abStack_21c);
      FUN_005a7df9(abStack_1e0,&DAT_005fd11c);
      FUN_004695a0(this,(char *)abStack_1e0);
      FUN_004d92d0(0,(char *)abStack_1e0,0x3f);
      FUN_005a8c8f(abStack_1e0,abStack_208,abStack_140,local_200,abStack_21c);
      FUN_005a7df9(abStack_1e0,&DAT_005fd124);
      FUN_00469650(this,(char *)abStack_1e0);
      piVar2 = (int *)*DAT_0076cfd8;
      piVar9 = (int *)piVar2[1];
      piVar4 = operator_new(0xc);
      piVar8 = piVar2;
      if (piVar2 == (int *)0x0) {
        piVar8 = piVar4;
      }
      *piVar4 = (int)piVar8;
      if (piVar9 == (int *)0x0) {
        piVar9 = piVar4;
      }
      piVar4[1] = (int)piVar9;
      piVar2[1] = (int)piVar4;
      *(int **)piVar4[1] = piVar4;
      if (piVar4 + 2 != (int *)0x0) {
        piVar4[2] = (int)this;
      }
      DAT_0076cfdc = DAT_0076cfdc + 1;
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_214);
  }
  return;
}



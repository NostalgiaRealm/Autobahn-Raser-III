
/* ==== rd_read_chunk_rmp @ 004b08b0 ==== 
 * signature: undefined __thiscall rd_read_chunk_rmp(void * this, int * param_1)
 * body: 004b08b0-004b0909;004b0911-004b0967;004b096f-004b09c5;004b09cd-004b0a20;004b0a28-004b0bf1;004b0bf5-004b0c37
 * note: ANALYST: One .rmp chunk: road, land, extra and rail planes. [confidence: confirmed] [evidence: error strings 'Too many road planes' and others; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004aba30 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004b090a-004b0910 004b0968-004b096e 004b09c6-004b09cc 004b0a21-004b0a27 004b0bf2-004b0bf4
 */

/* ANALYST: One .rmp chunk: road, land, extra and rail planes. [confidence: confirmed] [evidence:
   error strings 'Too many road planes' and others; string re-checked in Autobahn strings.csv
   references 2026-12-01; carried over from A2 Racer 4 0x004aba30 by function start, exact] */

void __thiscall rd_read_chunk_rmp(void *this,int *param_1)

{
  char cVar1;
  float fVar2;
  int iVar3;
  undefined1 *puVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  int *piStack_138;
  float *pfStack_134;
  int *piStack_130;
  int *local_12c;
  undefined4 uStack_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  int local_118;
  undefined4 local_114;
  int local_10c [12];
  int local_dc [12];
  float afStack_ac [16];
  float local_6c [24];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c07db;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_005a8215((char *)&local_12c,4,1,param_1);
  if (0x10 < (int)local_12c) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s__d____Too_many_road_planes____006059a8);
  }
  iVar7 = 0;
  if (0 < (int)local_12c) {
    pfVar5 = afStack_ac;
    do {
      fVar2 = (float)FUN_004bc3d0(param_1);
      *pfVar5 = fVar2;
      iVar7 = iVar7 + 1;
      pfVar5 = pfVar5 + 1;
    } while (iVar7 < (int)local_12c);
  }
  FUN_005a8215((char *)&pfStack_134,4,1,param_1);
  if (0x18 < (int)pfStack_134) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s__d____Too_many_land_planes____00605974);
  }
  iVar7 = 0;
  if (0 < (int)pfStack_134) {
    pfVar5 = local_6c;
    do {
      fVar2 = (float)FUN_004bc3d0(param_1);
      *pfVar5 = fVar2;
      iVar7 = iVar7 + 1;
      pfVar5 = pfVar5 + 1;
    } while (iVar7 < (int)pfStack_134);
  }
  FUN_005a8215((char *)&piStack_138,4,1,param_1);
  if (0xc < (int)piStack_138) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s__d____Too_many_extra_planes___00605940);
  }
  iVar7 = 0;
  if (0 < (int)piStack_138) {
    piVar6 = local_10c;
    do {
      iVar3 = FUN_004bc3d0(param_1);
      *piVar6 = iVar3;
      iVar7 = iVar7 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar7 < (int)piStack_138);
  }
  FUN_005a8215((char *)&piStack_130,4,1,param_1);
  if (0xc < (int)piStack_130) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s__d____Too_many_rail_planes____0060590c);
  }
  iVar7 = 0;
  if (0 < (int)piStack_130) {
    piVar6 = local_dc;
    do {
      iVar3 = FUN_004bc3d0(param_1);
      *piVar6 = iVar3;
      iVar7 = iVar7 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar7 < (int)piStack_130);
  }
  puVar4 = FUN_004a07d0((undefined1 *)&local_11c,(byte *)s_chunk__d_00605900);
  uStack_4 = 0;
  FUN_00409410(this,puVar4,0,0xffffffff);
  uStack_4 = 0xffffffff;
  if (local_118 != 0) {
    cVar1 = *(char *)(local_118 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(local_118 + -1));
    }
    else {
      *(char *)(local_118 + -1) = cVar1 + -1;
    }
  }
  uStack_128 = 0x3f800000;
  local_124 = 0x3f800000;
  local_120 = 0x3f800000;
  local_11c = 0x3f800000;
  local_118 = 0x3f800000;
  local_114 = 0x3f800000;
  puVar4 = FUN_004a6fd0(&DAT_00770d08,this,4);
  FUN_004a3be0((int)puVar4);
  FUN_004b0e40(puVar4,(int *)afStack_ac,local_12c);
  FUN_004b0e40(puVar4,(int *)local_6c,(int *)pfStack_134);
  FUN_004b0e40(puVar4,local_10c,piStack_138);
  FUN_004b0e40(puVar4,local_dc,piStack_130);
  FUN_004b0c40(this,puVar4);
  FUN_004b0f30((int)puVar4,this);
  FUN_004b1220(this,afStack_ac,local_12c,local_6c,pfStack_134,local_10c,(int)piStack_138,local_dc,
               (int)piStack_130);
  DAT_00770cf8 = DAT_00770cf8 + 1;
  if (DAT_00795dfc == 0) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s__d____T_ARRAY__free_all__s__d_006058c0);
  }
  iVar7 = 0;
  if (0 < DAT_00795df4) {
    do {
      iVar7 = iVar7 + 1;
      *(undefined1 *)(DAT_00795e00 + -1 + iVar7) = 0;
    } while (iVar7 < DAT_00795df4);
  }
  DAT_00795df8 = 0;
  ExceptionList = pvStack_c;
  return;
}



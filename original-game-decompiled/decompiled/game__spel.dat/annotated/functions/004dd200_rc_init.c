
/* ==== rc_init @ 004dd200 ==== 
 * signature: undefined4 __cdecl rc_init(LPCSTR param_1, LPCSTR param_2)
 * body: 004dd200-004dd27e;004dd28e-004dd2c4;004dd2d4-004dd396;004dd3a6-004dd3b6;004dd3c6-004dd4cb
 * note: ANALYST: Reads the resource index of rcs.img. [confidence: confirmed] [evidence: Fileio.cpp; caller passes rcs.img; carried over from A2 Racer 4 0x004c5e90 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004dd27f-004dd28d 004dd2c5-004dd2d3 004dd397-004dd3a5 004dd3b7-004dd3c5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* ANALYST: Reads the resource index of rcs.img. [confidence: confirmed] [evidence: Fileio.cpp;
   caller passes rcs.img; carried over from A2 Racer 4 0x004c5e90 by function start, exact] */

undefined4 __cdecl rc_init(LPCSTR param_1,LPCSTR param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int local_1c;
  undefined4 local_18;
  char local_14 [20];
  
  iVar4 = 0;
  if (DAT_0079b6c4 != 0) {
    FUN_004d9360((byte *)s__s__d____warning___double_call_t_0060ab80);
    return 0;
  }
  DAT_0079b6b0 = (FILE *)FUN_005a8084(param_1,&DAT_0060ab7c);
  if (DAT_0079b6b0 != (FILE *)0x0) {
    FUN_005a8215((char *)&param_1,2,1,(int *)DAT_0079b6b0);
    if ((short)param_1 < 1) {
                    /* WARNING: Subroutine does not return */
      Fatal((byte *)s__s__d____could_not_open_<_s>_0060ab5c);
    }
    _DAT_0079b6b8 = (int)(short)param_1;
    DAT_0079b6bc = LocalAlloc(0x40,_DAT_0079b6b8 * 0x1c);
    if (DAT_0079b6bc == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
      Fatal((byte *)s__s__d____error_not_enough_memory_0060ab20);
    }
    local_1c = 0;
    if (0 < _DAT_0079b6b8) {
      do {
        FUN_005a8215(local_14,0x14,1,(int *)DAT_0079b6b0);
        FUN_005a8215((char *)&local_18,1,4,(int *)DAT_0079b6b0);
        uVar2 = 0xffffffff;
        pcVar5 = local_14;
        do {
          pcVar7 = pcVar5;
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          pcVar7 = pcVar5 + 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar7;
        } while (cVar1 != '\0');
        uVar2 = ~uVar2;
        pcVar5 = pcVar7 + -uVar2;
        pcVar7 = (char *)((int)DAT_0079b6bc + iVar4);
        for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar5;
          pcVar5 = pcVar5 + 4;
          pcVar7 = pcVar7 + 4;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *pcVar7 = *pcVar5;
          pcVar5 = pcVar5 + 1;
          pcVar7 = pcVar7 + 1;
        }
        *(undefined4 *)((int)DAT_0079b6bc + iVar4 + 0x14) = local_18;
        if ((DAT_0079b6b0->_flag & 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
          Fatal((byte *)s__s__d____error_while_reading_fil_0060aaf4);
        }
        local_1c = local_1c + 1;
        iVar4 = iVar4 + 0x1c;
      } while (local_1c < _DAT_0079b6b8);
    }
    FUN_005a7fdc(DAT_0079b6b0);
    DAT_0079b6b4 = FUN_005a8084(param_2,&DAT_0060ab7c);
    if (DAT_0079b6b4 != 0) {
      uVar2 = FUN_005ba611(DAT_0079b6b4);
      DAT_0079b6ac = FUN_005ba599(uVar2);
      FUN_004d9360(&DAT_0060aaec);
      FUN_004d9360((byte *)s______s______s_0060aacc);
      FUN_004d9360((byte *)s______s_0060aa90);
      iVar4 = 0;
      if (_DAT_0079b6b8 != 1 && -1 < _DAT_0079b6b8 + -1) {
        iVar6 = 0;
        do {
          *(int *)(iVar6 + 0x18 + (int)DAT_0079b6bc) =
               *(int *)(iVar6 + 0x30 + (int)DAT_0079b6bc) -
               *(int *)(iVar6 + 0x14 + (int)DAT_0079b6bc);
          FUN_004d9360((byte *)s______s____d_0060aa80);
          iVar4 = iVar4 + 1;
          iVar6 = iVar6 + 0x1c;
        } while (iVar4 < _DAT_0079b6b8 + -1);
      }
      *(DWORD *)(iVar4 * 0x1c + 0x18 + (int)DAT_0079b6bc) =
           DAT_0079b6ac - *(int *)(iVar4 * 0x1c + 0x14 + (int)DAT_0079b6bc);
      FUN_004d9360((byte *)s______s____d_0060aa80);
      FUN_004d9360((byte *)s______s_0060aa90);
      DAT_0079b6c4 = 1;
      return 0;
    }
    DAT_0079b6b4 = 0;
  }
                    /* WARNING: Subroutine does not return */
  Fatal((byte *)s__s__d____could_not_open_<_s>_0060ab5c);
}



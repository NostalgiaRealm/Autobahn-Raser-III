
/* ==== FUN_004dd1f2 @ 004dd1f2 ==== 
 * signature: undefined4 __stdcall FUN_004dd1f2(LPCSTR param_1, LPCSTR param_2)
 * body: 004dd1f2-004dd1ff
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004dd1f2(LPCSTR param_1,LPCSTR param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int iStack_1c;
  undefined4 uStack_18;
  char acStack_14 [20];
  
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
      FUN_004d95e0((byte *)s__s__d____could_not_open_<_s>_0060ab5c);
    }
    _DAT_0079b6b8 = (int)(short)param_1;
    DAT_0079b6bc = LocalAlloc(0x40,_DAT_0079b6b8 * 0x1c);
    if (DAT_0079b6bc == (HLOCAL)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____error_not_enough_memory_0060ab20);
    }
    iStack_1c = 0;
    if (0 < _DAT_0079b6b8) {
      do {
        FUN_005a8215(acStack_14,0x14,1,(int *)DAT_0079b6b0);
        FUN_005a8215((char *)&uStack_18,1,4,(int *)DAT_0079b6b0);
        uVar2 = 0xffffffff;
        pcVar5 = acStack_14;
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
        *(undefined4 *)((int)DAT_0079b6bc + iVar4 + 0x14) = uStack_18;
        if ((DAT_0079b6b0->_flag & 0x20) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____error_while_reading_fil_0060aaf4);
        }
        iStack_1c = iStack_1c + 1;
        iVar4 = iVar4 + 0x1c;
      } while (iStack_1c < _DAT_0079b6b8);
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
  FUN_004d95e0((byte *)s__s__d____could_not_open_<_s>_0060ab5c);
}



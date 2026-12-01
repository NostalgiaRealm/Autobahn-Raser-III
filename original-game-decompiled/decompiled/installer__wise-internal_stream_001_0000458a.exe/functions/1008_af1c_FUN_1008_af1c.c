
/* ==== FUN_1008_af1c @ 1008:af1c ==== 
 * signature: undefined __cdecl16far FUN_1008_af1c(undefined2 param_1, char * param_2, byte * param_3)
 * body: 1008:af1c-1008:b049
 */

void __cdecl16far FUN_1008_af1c(undefined2 param_1,char *param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined2 unaff_CS;
  int unaff_SS;
  bool bVar7;
  undefined1 local_20a [256];
  char local_10a [256];
  uint local_a;
  int local_8;
  uint local_6;
  int local_4;
  
  iVar6 = (int)((ulong)param_2 >> 0x10);
  pcVar5 = (char *)param_2;
  if ((*param_2 == '\0') &&
     (iVar4 = iVar6 + (-(uint)((char *)0xfffb < pcVar5) & 0x8c), pcVar5[4] == '\0')) {
    local_8 = 0;
    local_a = 0;
    bVar1 = *param_3;
    if (bVar1 == 0) {
      param_3 = (byte *)CONCAT22((int)((ulong)param_3 >> 0x10) +
                                 (-(uint)((byte *)0xfffe < (byte *)param_3) & 0x8c),
                                 (byte *)param_3 + 1);
    }
    else {
      local_6 = thunk_FUN_1000_0f88(param_3);
      unaff_CS = 0x1008;
      local_4 = iVar4;
      pbVar2 = FUN_1008_b04a(param_3,(uint *)CONCAT22(unaff_SS,&local_a));
      param_3 = (byte *)CONCAT22(iVar4,pbVar2);
    }
    if (*param_3 == 0) {
      if (bVar1 == 0) {
        return;
      }
      bVar7 = local_a < local_6;
      local_a = local_a - local_6;
      local_8 = (local_8 - local_4) - (uint)bVar7;
    }
    else {
      FUN_1010_416a((char *)(byte *)param_3,(int)((ulong)param_3 >> 0x10),local_10a,unaff_SS);
      unaff_CS = 0x1010;
      uVar3 = FUN_1010_7c96(local_10a,unaff_SS);
      bVar7 = uVar3 < local_a;
      local_a = uVar3 - local_a;
      local_8 = (iVar4 - local_8) - (uint)bVar7;
    }
    _WSPRINTF(unaff_CS,local_10a);
    GETDLGITEM(0x1098,pcVar5[1]);
    GETWINDOWTEXT(0x1098,0x100,local_20a);
    iVar6 = LSTRCMP(0x1098,local_10a,unaff_SS,local_20a);
    if (iVar6 != 0) {
      SETWINDOWTEXT(0x1098,local_10a);
    }
  }
  return;
}



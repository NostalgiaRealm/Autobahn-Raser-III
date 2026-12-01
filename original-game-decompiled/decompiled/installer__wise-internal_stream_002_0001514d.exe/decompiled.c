/* Ghidra 12.1.4 generated C-like pseudocode for stream_002_0001514d.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== WEP @ 1000:0000 ==== 
 * signature: undefined2 __stdcall16far WEP(void)
 * body: 1000:0000-1000:0020
 * note: Title:  3d control dll Format: New Executable (NE) Windows CRC:    00000000  Program Entry Point (CS:IP):   0003:0dba Initial Stack Pointer (SS:SP): 0000:0000 Auto Data Segment Index:       0004 Initial Heap Size:             1fa0 Initial Stack Size:            0000 Minimum Code Swap Size:        0000  Linker Version:  5.60 Target OS:       Windows Windows Version: 3.0  Program Flags:     01         Single Data Application Flags: 83         Windows P.M. API         Library Module Other Flags:       08 
 */

/* Title:  3d control dll
   Format: New Executable (NE) Windows
   CRC:    00000000
   
   Program Entry Point (CS:IP):   0003:0dba
   Initial Stack Pointer (SS:SP): 0000:0000
   Auto Data Segment Index:       0004
   Initial Heap Size:             1fa0
   Initial Stack Size:            0000
   Minimum Code Swap Size:        0000
   
   Linker Version:  5.60
   Target OS:       Windows
   Windows Version: 3.0
   
   Program Flags:     01
           Single Data
   Application Flags: 83
           Windows P.M. API
           Library Module
   Other Flags:       08
    */

undefined2 __stdcall16far WEP(void)

{
                    /* Segment:    1
                       Offset:     00000440
                       Length:     0021
                       Min Alloc:  0021
                       Flags:      0c40
                           Code
                           Fixed
                           Preload
                           Impure (Non-shareable)
                        */
  return 1;
}



/* ==== FUN_1008_00c8 @ 1008:00c8 ==== 
 * signature: undefined4 __cdecl16near FUN_1008_00c8(int param_1)
 * body: 1008:00c8-1008:0127
 */

undefined4 __cdecl16near FUN_1008_00c8(int param_1)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    GETPROP(unaff_CS,DAT_1018_0176,0);
    uVar3 = FUN_1008_3ec4();
    uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
    uVar1 = GETPROP(0x1030,DAT_1018_0178,0);
    uVar1 = uVar1 | (uint)uVar3;
  }
  return CONCAT22(uVar2,uVar1);
}



/* ==== FUN_1008_0128 @ 1008:0128 ==== 
 * signature: ulong __cdecl16near FUN_1008_0128(int param_1, int param_2)
 * body: 1008:0128-1008:01ca
 */

ulong __cdecl16near FUN_1008_0128(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  ulong uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 local_8;
  undefined2 local_6;
  
  uVar2 = FUN_1008_00c8(param_1);
  if (uVar2 == 0) {
    if (param_2 == 6) {
      local_8 = DAT_1018_0402;
      local_6 = DAT_1018_0404;
    }
    else {
      local_8 = *(undefined2 *)(param_2 * 0x18 + 0x376);
      local_6 = *(undefined2 *)(param_2 * 0x18 + 0x378);
    }
    SETPROP(unaff_CS,local_8,DAT_1018_0178,0);
    uVar4 = 0;
    uVar3 = DAT_1018_0176;
    uVar1 = FUN_1008_3ed0();
    SETPROP(0x1030,uVar1,uVar3,uVar4);
    uVar2 = CONCAT22(local_6,local_8);
  }
  return uVar2;
}



/* ==== FUN_1008_01cc @ 1008:01cc ==== 
 * signature: undefined __cdecl16near FUN_1008_01cc(int param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:01cc-1008:027a
 */

void __cdecl16near FUN_1008_01cc(int param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  long lVar4;
  undefined2 uVar5;
  
  iVar1 = GETPROP(unaff_CS,DAT_1018_0174,0);
  if (((iVar1 == 0) && (iVar1 = GETPROP(0x1030,DAT_1018_0178,0), iVar1 == 0)) &&
     (lVar4 = FUN_1008_00c8(param_1), lVar4 == 0)) {
    uVar2 = SETWINDOWLONG(0x1030,param_2,param_3,0xfffc);
    SETPROP(0x1030,uVar2,DAT_1018_0178,0);
    uVar5 = 0;
    uVar2 = DAT_1018_0176;
    uVar3 = FUN_1008_3ed0();
    SETPROP(0x1030,uVar3,uVar2,uVar5);
  }
  return;
}



/* ==== CALLWNDPROCFILTERPROC @ 1008:027c ==== 
 * signature: undefined4 __stdcall16far CALLWNDPROCFILTERPROC(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1008:027c-1008:031e
 */

undefined4 __stdcall16far
CALLWNDPROCFILTERPROC(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar2 = DAT_1018_0168;
  uVar1 = CALLNEXTHOOKEX(unaff_CS,param_1,param_2,param_3,param_4,DAT_1018_0166);
  if (*(int *)(param_1 + 8) == DAT_1018_016e) {
    UNHOOKWINDOWSHOOKEX(0x1030,DAT_1018_0166,DAT_1018_0168,uVar2);
    FUN_1008_01cc(*(int *)(param_1 + 8),DAT_1018_016a,DAT_1018_016c);
    DAT_1018_0166 = 0;
    DAT_1018_0168 = 0;
    DAT_1018_016a = 0;
    DAT_1018_016c = 0;
    DAT_1018_016e = 0;
  }
  return uVar1;
}



/* ==== FUN_1008_0320 @ 1008:0320 ==== 
 * signature: undefined __cdecl16near FUN_1008_0320(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:0320-1008:0363
 */

void __cdecl16near FUN_1008_0320(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  DAT_1018_016a = param_2;
  DAT_1018_016c = param_3;
  DAT_1018_016e = param_1;
  uVar4 = 0x27c;
  uVar3 = DAT_1018_017e;
  uVar1 = GETCURRENTTASK();
  uVar2 = SETWINDOWSHOOKEX(0x1030,uVar1,unaff_CS,uVar3,uVar4);
  DAT_1018_0166 = (int)uVar2;
  DAT_1018_0168 = (int)((ulong)uVar2 >> 0x10);
  return;
}



/* ==== FUN_1008_0364 @ 1008:0364 ==== 
 * signature: undefined4 __cdecl16near FUN_1008_0364(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, int param_6)
 * body: 1008:0364-1008:03dd
 */

undefined4 __cdecl16near
FUN_1008_0364(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,int param_6)

{
  undefined2 unaff_CS;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_1008_0128(param_1,param_6);
  uVar2 = CALLWINDOWPROC(unaff_CS,param_4,param_5,param_3,param_2,param_1,(int)uVar1);
  REMOVEPROP(0x1030,DAT_1018_0178,0);
  REMOVEPROP(0x1030,DAT_1018_0176,0);
  REMOVEPROP(0x1030,DAT_1018_017a,0);
  return uVar2;
}



/* ==== FUN_1008_03de @ 1008:03de ==== 
 * signature: undefined __cdecl16near FUN_1008_03de(undefined2 param_1, int * param_2)
 * body: 1008:03de-1008:0426
 */

void __cdecl16near FUN_1008_03de(undefined2 param_1,int *param_2)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  piVar1 = (int *)param_2;
  PATBLT(unaff_CS,0x21,0xf0,piVar1[3] - piVar1[1],piVar1[2] - *param_2,piVar1[1],*param_2);
  return;
}



/* ==== FUN_1008_0428 @ 1008:0428 ==== 
 * signature: undefined __cdecl16near FUN_1008_0428(undefined2 param_1, int * param_2, int param_3, int param_4, uint param_5)
 * body: 1008:0428-1008:05e4
 */

void __cdecl16near
FUN_1008_0428(undefined2 param_1,int *param_2,int param_3,int param_4,uint param_5)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  undefined4 local_8;
  
  local_8 = SETBKCOLOR(unaff_CS,*(undefined2 *)(param_3 * 4 + 0x184),
                       *(undefined2 *)(param_3 * 4 + 0x186));
  local_10 = *param_2;
  local_e = ((int *)param_2)[1];
  local_c = ((int *)param_2)[2];
  local_a = local_e + 1;
  if ((param_5 & 2) != 0) {
    EXTTEXTOUT(0x1030,0,0,0,0,0,&local_10,unaff_SS,2,0,0);
  }
  local_a = ((int *)param_2)[3];
  local_c = local_10 + 1;
  if ((param_5 & 1) != 0) {
    EXTTEXTOUT(0x1030,0,0,0,0,0,&local_10,unaff_SS,2,0,0);
  }
  if (param_3 != param_4) {
    SETBKCOLOR(0x1030,*(undefined2 *)(param_4 * 4 + 0x184),*(undefined2 *)(param_4 * 4 + 0x186));
  }
  local_c = ((int *)param_2)[2];
  local_10 = local_c + -1;
  if ((param_5 & 4) != 0) {
    EXTTEXTOUT(0x1030,0,0,0,0,0,&local_10,unaff_SS,2,0,0);
  }
  if ((param_5 & 8) != 0) {
    local_10 = *param_2;
    local_e = local_a + -1;
    if ((param_5 & 0x1000) != 0) {
      local_c = local_c + -2;
    }
    EXTTEXTOUT(0x1030,0,0,0,0,0,&local_10,unaff_SS,2,0,0);
  }
  SETBKCOLOR(0x1030,local_8);
  return;
}



/* ==== FUN_1008_05e6 @ 1008:05e6 ==== 
 * signature: undefined __cdecl16near FUN_1008_05e6(undefined2 param_1, int * param_2, undefined2 param_3, uint param_4)
 * body: 1008:05e6-1008:0654
 */

void __cdecl16near FUN_1008_05e6(undefined2 param_1,int *param_2,undefined2 param_3,uint param_4)

{
  undefined2 unaff_SS;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  
  local_c = *param_2;
  local_a = param_2[1];
  local_8 = param_2[2];
  local_6 = param_2[3];
  FUN_1008_0428(param_1,(int *)CONCAT22(unaff_SS,&local_c),7,1,param_4 & 0xf);
  local_c = local_c + -1;
  local_a = local_a + -1;
  local_8 = local_8 + 1;
  local_6 = local_6 + 1;
  FUN_1008_0428(param_1,(int *)CONCAT22(unaff_SS,&local_c),2,0,param_4);
  return;
}



/* ==== FUN_1008_0656 @ 1008:0656 ==== 
 * signature: undefined __cdecl16near FUN_1008_0656(void)
 * body: 1008:0656-1008:0687
 */

void __cdecl16near FUN_1008_0656(void)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  GETCLIENTRECT(unaff_CS,&local_c,unaff_SS);
  INTERSECTCLIPRECT(0x1030,local_6,local_8,local_a,local_c);
  return;
}



/* ==== FUN_1008_0688 @ 1008:0688 ==== 
 * signature: undefined __cdecl16near FUN_1008_0688(undefined2 param_1, char * param_2, undefined2 * param_3, int * param_4)
 * body: 1008:0688-1008:0839
 */

void __cdecl16near FUN_1008_0688(undefined2 param_1,char *param_2,undefined2 *param_3,int *param_4)

{
  char *pcVar1;
  char cVar2;
  ulong uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char *local_108;
  char local_104 [258];
  
  _local_108 = (char *)CONCAT22(unaff_SS,local_104);
  while (pcVar5 = _local_108, *param_2 != '\0') {
    if (*param_2 == '&') {
      param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
      cVar2 = *param_2;
joined_r0x100806cb:
      if (cVar2 == '\0') break;
LAB_1008_075d:
      pcVar4 = param_2;
      param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
      uVar3 = (ulong)_local_108 >> 0x10;
      _local_108 = (char *)CONCAT22((int)uVar3,local_108 + 1);
      *pcVar5 = *pcVar4;
    }
    else {
      if (DAT_1018_041b == '\0') goto LAB_1008_075d;
      if (*param_2 == DAT_1018_041a) {
        param_2 = (char *)CONCAT22(param_2._2_2_,(char *)param_2 + 1);
        cVar2 = *param_2;
        goto joined_r0x100806cb;
      }
      if ((*param_2 != '\x1e') && (*param_2 != '\x1f')) goto LAB_1008_075d;
      pcVar1 = (char *)param_2 + 1;
      param_2 = (char *)CONCAT22(param_2._2_2_,pcVar1);
      if (*param_2 == '\0') break;
      param_2 = (char *)ANSINEXT(unaff_CS,pcVar1);
      unaff_CS = 0x1030;
    }
  }
  *_local_108 = '\0';
  uVar6 = GETTEXTEXTENT(unaff_CS,(int)local_108 - (int)local_104,local_104,unaff_SS);
  *param_3 = uVar6;
  if (((DAT_1018_0180 < 0x30a) || (iVar7 = GETSYSTEMMETRICS(0x1030,0x2a,param_1), iVar7 == 0)) &&
     ((iVar7 = ISDBCSLEADBYTE(0x1030,0xa1), iVar7 == 0 ||
      (iVar7 = ISDBCSLEADBYTE(0x1030,0xa0), iVar7 != 0)))) {
    iVar7 = FUN_1008_3ed0();
    *param_4 = iVar7;
  }
  else {
    iVar7 = FUN_1008_3ed0();
    *param_4 = iVar7 + 1;
  }
  return;
}



/* ==== CTL3DAUTOSUBCLASSEX @ 1008:083a ==== 
 * signature: undefined2 __stdcall16far CTL3DAUTOSUBCLASSEX(uint param_1, undefined2 param_2, int param_3)
 * body: 1008:083a-1008:09b0
 */

undefined2 __stdcall16far CTL3DAUTOSUBCLASSEX(uint param_1,undefined2 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int local_10;
  
  if ((0x309 < DAT_1018_0180) && (DAT_1018_0170 != 0)) {
    if ((param_1 & 2) != 0) {
      param_1 = param_1 & 0xfffc;
    }
    if (DAT_1018_01b0 != 0x20) {
      iVar2 = GETCURRENTTASK();
      for (local_10 = 0; local_10 < DAT_1018_01b0; local_10 = local_10 + 1) {
        if (*(int *)(local_10 * 0xe + 0x1b4) == iVar2) {
          piVar1 = (int *)(local_10 * 0xe + 0x1ba);
          *piVar1 = *piVar1 + 1;
          return 1;
        }
      }
      iVar3 = iVar2;
      if (param_3 == 0) {
        iVar3 = 0;
      }
      lVar4 = (*DAT_1018_040e)(0x1030,iVar3,DAT_1018_017e,0x184c,0x1008,5);
      if (lVar4 != 0) {
        *(int *)(DAT_1018_01b0 * 0xe + 0x1b2) = param_3;
        *(int *)(DAT_1018_01b0 * 0xe + 0x1b4) = iVar2;
        iVar3 = DAT_1018_01b0 * 0xe;
        *(undefined2 *)(iVar3 + 0x1b6) = (int)lVar4;
        *(undefined2 *)(iVar3 + 0x1b8) = (int)((ulong)lVar4 >> 0x10);
        *(undefined2 *)(DAT_1018_01b0 * 0xe + 0x1ba) = 1;
        iVar3 = DAT_1018_01b0 * 0xe;
        *(uint *)(iVar3 + 0x1bc) = param_1;
        *(undefined2 *)(iVar3 + 0x1be) = param_2;
        DAT_1018_01ac = iVar2;
        DAT_1018_01ae = DAT_1018_01b0;
        DAT_1018_01b0 = DAT_1018_01b0 + 1;
        return 1;
      }
    }
  }
  return 0;
}



/* ==== CTL3DISAUTOSUBCLASS @ 1008:09b2 ==== 
 * signature: undefined2 __cdecl16far CTL3DISAUTOSUBCLASS(void)
 * body: 1008:09b2-1008:0a0e
 */

undefined2 __cdecl16far CTL3DISAUTOSUBCLASS(void)

{
  int iVar1;
  int local_c;
  
  iVar1 = GETCURRENTTASK();
  local_c = 0;
  while( true ) {
    if (DAT_1018_01b0 <= local_c) {
      return 0;
    }
    if (*(int *)(local_c * 0xe + 0x1b4) == iVar1) break;
    local_c = local_c + 1;
  }
  return 1;
}



/* ==== CTL3DUNAUTOSUBCLASS @ 1008:0a10 ==== 
 * signature: undefined2 __cdecl16far CTL3DUNAUTOSUBCLASS(void)
 * body: 1008:0a10-1008:0ae8
 */

undefined2 __cdecl16far CTL3DUNAUTOSUBCLASS(void)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int local_c;
  
  iVar4 = GETCURRENTTASK();
  for (local_c = 0; local_c < DAT_1018_01b0; local_c = local_c + 1) {
    if ((*(int *)(local_c * 0xe + 0x1b4) == iVar4) &&
       (piVar1 = (int *)(local_c * 0xe + 0x1ba), *piVar1 = *piVar1 + -1,
       *(int *)(local_c * 0xe + 0x1ba) == 0)) {
      (*DAT_1018_0416)(0x1030,*(undefined2 *)(local_c * 0xe + 0x1b6),
                       *(undefined2 *)(local_c * 0xe + 0x1b8));
      DAT_1018_01b0 = DAT_1018_01b0 + -1;
      for (; local_c < DAT_1018_01b0; local_c = local_c + 1) {
        puVar6 = (undefined2 *)((local_c + 1) * 0xe + 0x1b2);
        puVar7 = (undefined2 *)(local_c * 0xe + 0x1b2);
        for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
          puVar3 = puVar7;
          puVar7 = puVar7 + 1;
          puVar2 = puVar6;
          puVar6 = puVar6 + 1;
          *puVar3 = *puVar2;
        }
      }
    }
  }
  return 1;
}



/* ==== CTL3DSUBCLASSCTL @ 1008:0aea ==== 
 * signature: bool __stdcall16far CTL3DSUBCLASSCTL(int param_1)
 * body: 1008:0aea-1008:0b2c
 */

bool __stdcall16far CTL3DSUBCLASSCTL(int param_1)

{
  bool bVar1;
  
  if (DAT_1018_0170 == 0) {
    bVar1 = false;
  }
  else {
    bVar1 = FUN_1008_1d98(param_1,0xffff,0,0);
  }
  return bVar1;
}



/* ==== CTL3DUNSUBCLASSCTL @ 1008:0b2e ==== 
 * signature: undefined2 __stdcall16far CTL3DUNSUBCLASSCTL(int param_1)
 * body: 1008:0b2e-1008:0cb3
 */

undefined2 __stdcall16far CTL3DUNSUBCLASSCTL(int param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  code *pcVar2;
  ulong uVar3;
  int local_c;
  int local_a;
  
  if (DAT_1018_0170 == 0) {
    uVar1 = 0;
  }
  else {
    pcVar2 = (code *)GETWINDOWLONG(unaff_CS,0xfffc);
    for (local_c = 0; local_c < 6; local_c = local_c + 1) {
      if (pcVar2 == (code *)CONCAT22(*(undefined2 *)(local_c * 0x18 + 0x374),
                                     (code *)*(undefined2 *)(local_c * 0x18 + 0x372))) {
        uVar3 = FUN_1008_0128(param_1,local_c);
        REMOVEPROP(0x1030,DAT_1018_0178,0);
        REMOVEPROP(0x1030,DAT_1018_0176,0);
        SETWINDOWLONG(0x1030,uVar3,0xfffc);
        pcVar2 = (code *)0x0;
        local_c = 0x10;
      }
    }
    if (local_c == 6) {
      if (pcVar2 == CTL3DDLGPROC) {
        uVar3 = FUN_1008_0128(param_1,6);
        REMOVEPROP(0x1030,DAT_1018_0178,0);
        REMOVEPROP(0x1030,DAT_1018_0176,0);
        SETWINDOWLONG(0x1030,uVar3,0xfffc);
      }
      else {
        SETPROP(0x1030,1,DAT_1018_017a,0);
      }
    }
    local_a = GETWINDOW(0x1030,5);
    while (local_a != 0) {
      CTL3DUNSUBCLASSCTL(local_a);
      local_a = GETWINDOW(0x1008,2);
    }
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== CTL3DSUBCLASSCTLEX @ 1008:0cb4 ==== 
 * signature: undefined2 __stdcall16far CTL3DSUBCLASSCTLEX(int param_1, int param_2)
 * body: 1008:0cb4-1008:0d82
 */

undefined2 __stdcall16far CTL3DSUBCLASSCTLEX(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_CS;
  long lVar3;
  undefined4 uVar4;
  
  if (DAT_1018_0170 == 0) {
    uVar1 = 0;
  }
  else if ((param_1 < 0) || (6 < param_1)) {
    uVar1 = 0;
  }
  else {
    lVar3 = FUN_1008_00c8(param_2);
    if (lVar3 == 0) {
      iVar2 = param_2;
      uVar4 = GETWINDOWLONG(unaff_CS,0xfff0);
      uVar1 = GETPARENT(0x1030,param_2,iVar2);
      iVar2 = (*(code *)*(undefined2 *)(param_1 * 0x1c + 0x28))(param_2,uVar4,0xffff,0,uVar1);
      if (iVar2 == 1) {
        FUN_1008_01cc(param_2,*(undefined2 *)(param_1 * 0x18 + 0x372),
                      *(undefined2 *)(param_1 * 0x18 + 0x374));
      }
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}



/* ==== CTL3DSUBCLASSDLG @ 1008:0d84 ==== 
 * signature: undefined2 __stdcall16far CTL3DSUBCLASSDLG(uint param_1)
 * body: 1008:0d84-1008:0df5
 */

undefined2 __stdcall16far CTL3DSUBCLASSDLG(uint param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 local_a;
  
  if (DAT_1018_0170 == 0) {
    uVar1 = 0;
  }
  else {
    local_a = GETWINDOW(unaff_CS,5);
    while (local_a != 0) {
      FUN_1008_1d98(local_a,param_1,0,0);
      local_a = GETWINDOW(0x1030,2);
    }
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_1008_0df6 @ 1008:0df6 ==== 
 * signature: undefined __cdecl16near FUN_1008_0df6(int param_1, uint param_2, undefined2 param_3)
 * body: 1008:0df6-1008:0ea7
 */

void __cdecl16near FUN_1008_0df6(int param_1,uint param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar2;
  int local_6 [2];
  
  lVar2 = FUN_1008_00c8(param_1);
  if (lVar2 == 0) {
    FUN_1008_1d98(param_1,param_2,0,param_3);
  }
  else {
    iVar1 = GETPROP(unaff_CS,DAT_1018_017a,0);
    if (iVar1 == 0) {
      local_6[0] = 0x29a;
      SENDMESSAGE(0x1030,local_6,unaff_SS,0,0x1943);
      if (local_6[0] == 0x29a) {
        REMOVEPROP(0x1030,DAT_1018_0178,0);
        REMOVEPROP(0x1030,DAT_1018_0176,0);
        FUN_1008_1d98(param_1,param_2,0,param_3);
      }
    }
  }
  return;
}



/* ==== FUN_1008_0ea8 @ 1008:0ea8 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_0ea8(uint param_1)
 * body: 1008:0ea8-1008:0f51
 */

undefined2 __stdcall16far FUN_1008_0ea8(uint param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 local_c;
  undefined2 local_a;
  
  if (DAT_1018_0170 == 0) {
    uVar1 = 0;
  }
  else {
    local_a = GETWINDOW(unaff_CS,5);
    while (local_a != 0) {
      FUN_1008_0df6(local_a,param_1,0);
      local_c = GETWINDOW(0x1030,5);
      while (local_c != 0) {
        FUN_1008_0df6(local_c,param_1,local_a);
        local_c = GETWINDOW(0x1030,2);
      }
      local_a = GETWINDOW(0x1030,2);
    }
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== CTL3DSUBCLASSDLGEX @ 1008:0f52 ==== 
 * signature: undefined2 __stdcall16far CTL3DSUBCLASSDLGEX(uint param_1, undefined2 param_2, int param_3)
 * body: 1008:0f52-1008:0fd8
 */

undefined2 __stdcall16far CTL3DSUBCLASSDLGEX(uint param_1,undefined2 param_2,int param_3)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 local_a;
  
  if (DAT_1018_0170 == 0) {
    uVar1 = 0;
  }
  else {
    local_a = GETWINDOW(unaff_CS,5);
    while (local_a != 0) {
      FUN_1008_1d98(local_a,param_1,0,0);
      local_a = GETWINDOW(0x1030,2);
    }
    FUN_1008_01cc(param_3,0x144a,0x1008);
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== CTL3DCTLCOLOR @ 1008:0fda ==== 
 * signature: undefined2 __stdcall16far CTL3DCTLCOLOR(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:0fda-1008:10da
 */

/* WARNING: Removing unreachable block (ram,0x1008106e) */

undefined2 __stdcall16far CTL3DCTLCOLOR(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  if ((DAT_1018_0170 != 0) && (uVar1 = FUN_1008_3ed0(), 1 < uVar1)) {
    iVar2 = FUN_1008_3ed0();
    if (iVar2 != 2) {
LAB_1008_1074:
      SETTEXTCOLOR(unaff_CS,DAT_1018_0190,DAT_1018_0192);
      SETBKCOLOR(0x1030,DAT_1018_0188,DAT_1018_018a);
      return DAT_1018_01a6;
    }
    if (DAT_1018_0180 < 0x35f) {
      iVar2 = GETWINDOW(unaff_CS,5);
      unaff_CS = 0x1030;
      if (iVar2 != 0) {
        unaff_CS = 0x1030;
        uVar1 = GETWINDOWLONG(0x1030,0xfff0);
        if ((uVar1 & 3) != 3) goto LAB_1008_1074;
      }
    }
  }
  iVar2 = GETPARENT(unaff_CS,param_1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = DEFWINDOWPROC(0x1030,param_1,param_2,param_3,0x19);
  }
  return uVar3;
}



/* ==== CTL3DCTLCOLOREX @ 1008:10dc ==== 
 * signature: undefined __stdcall16far CTL3DCTLCOLOREX(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1008:10dc-1008:1107
 */

void __stdcall16far CTL3DCTLCOLOREX(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  CTL3DCTLCOLOR(param_1,param_2,param_3);
  return;
}



/* ==== CTL3DDLGFRAMEPAINT @ 1008:1108 ==== 
 * signature: undefined4 __stdcall16far CTL3DDLGFRAMEPAINT(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1008:1108-1008:113d
 */

undefined4 __stdcall16far
CTL3DDLGFRAMEPAINT(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
                  int param_5)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1008_113e(1,param_1,param_2,param_3,param_4,param_5);
  return uVar1;
}



/* ==== FUN_1008_113e @ 1008:113e ==== 
 * signature: undefined4 __stdcall16far FUN_1008_113e(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, int param_6)
 * body: 1008:113e-1008:1449
 */

/* WARNING: Removing unreachable block (ram,0x10081253) */

undefined4 __stdcall16far
FUN_1008_113e(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int iVar3;
  int local_36;
  int local_34;
  int iStack_32;
  int local_30;
  int local_2e;
  int local_2c;
  int local_2a;
  int local_28;
  int local_26;
  undefined2 local_24;
  uint local_22;
  undefined2 local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  ulong local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1018;
  if (param_1 == 0) {
    local_14 = FUN_1008_0128(param_6,6);
  }
  else {
    local_14 = 0;
  }
  iVar1 = (int)(local_14 >> 0x10);
  if (local_14 == 0) {
    iVar1 = param_6;
    local_10 = DEFWINDOWPROC(unaff_CS,param_2,param_3,param_4,param_5);
  }
  else {
    local_10 = CALLWINDOWPROC(unaff_CS,param_2,param_3,param_4,param_5,param_6,(int)local_14);
  }
  if (DAT_1018_0170 != 0) {
    iVar1 = ISICONIC(0x1030,param_6,iVar1);
    if (iVar1 == 0) {
      local_16 = 1;
      iVar3 = param_6;
      SENDMESSAGE(0x1030,&local_16,unaff_SS,0,0x11ef);
      iVar1 = param_6;
      local_c = GETWINDOWLONG(0x1030,0xfff0);
      uVar2 = (uint)((ulong)local_c >> 0x10);
      if (((local_16 != 0) && (((uint)local_c & 0x80) == 0x80)) && ((uVar2 & 0x1040) == 0x1040)) {
        local_22 = (uint)((uVar2 & 0xc0) == 0xc0);
        local_2e = DAT_1018_0408 - (uint)(local_22 != 0);
        local_24 = GETWINDOWDC(0x1030,param_6,iVar1,iVar3);
        GETWINDOWRECT(0x1030,&local_2c,unaff_SS);
        local_28 = local_28 - local_2c;
        local_26 = local_26 - local_2a;
        local_2a = 0;
        local_2c = 0;
        FUN_1008_0428(local_24,(int *)CONCAT22(unaff_SS,&local_2c),2,7,0xf);
        INFLATERECT(0x1030,0xffff,0xffff,&local_2c);
        FUN_1008_0428(local_24,(int *)CONCAT22(unaff_SS,&local_2c),0,2,0xf);
        INFLATERECT(0x1030,0xffff,0xffff,&local_2c);
        local_20 = SELECTOBJECT(0x1030,DAT_1018_01a6);
        local_1e = local_2c;
        local_1c = local_2a;
        local_18 = local_26;
        local_1a = local_2c + DAT_1018_0406;
        FUN_1008_03de(local_24,(int *)CONCAT22(unaff_SS,&local_1e));
        OFFSETRECT();
        FUN_1008_03de(local_24,(int *)CONCAT22(unaff_SS,&local_1e));
        local_1e = local_2c + DAT_1018_0406;
        local_1a = local_28 - DAT_1018_0406;
        local_18 = local_1c + local_2e;
        FUN_1008_03de(local_24,(int *)CONCAT22(unaff_SS,&local_1e));
        if (local_22 != 0) {
          local_36 = local_1e;
          iStack_32 = local_1a;
          local_34 = local_1c + local_2e;
          local_30 = local_34 + DAT_1018_040a;
          FUN_1008_0428(local_24,(int *)CONCAT22(unaff_SS,&local_36),2,0,0xf);
        }
        local_1c = local_1c + ((local_26 - local_2a) - DAT_1018_0406);
        local_18 = local_1c + DAT_1018_0408;
        FUN_1008_03de(local_24,(int *)CONCAT22(unaff_SS,&local_1e));
        SELECTOBJECT(0x1030,local_20);
        RELEASEDC();
      }
    }
  }
  return local_10;
}



/* ==== CTL3DDLGPROC @ 1008:144a ==== 
 * signature: int __stdcall16far CTL3DDLGPROC(undefined2 * param_1, undefined2 param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1008:144a-1008:1613
 */

/* WARNING: Removing unreachable block (ram,0x100815bb) */

int __stdcall16far
CTL3DDLGPROC(undefined2 *param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 unaff_SS;
  ulong uVar5;
  undefined4 uVar6;
  undefined2 local_28;
  int local_20;
  int local_1e;
  undefined1 local_1c [16];
  undefined4 local_c;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1018;
  if (param_4 == 0x82) {
    uVar6 = FUN_1008_0364(param_5,0x82,param_3,param_1,param_2,6);
    return (int)uVar6;
  }
  uVar4 = 0x1030;
  iVar3 = param_5;
  iVar1 = GETPROP(unaff_CS,DAT_1018_017a,0);
  if (iVar1 != 0) {
    uVar5 = FUN_1008_0128(param_5,6);
    iVar3 = CALLWINDOWPROC(0x1030,param_1,param_2,param_3,param_4,param_5,(int)uVar5);
    return iVar3;
  }
  if (param_4 == 0xc) {
LAB_1008_15d3:
    if ((DAT_1018_0180 < 0x35f) && (iVar3 = ISICONIC(0x1030,param_5,iVar3), iVar3 == 0)) {
      uVar6 = FUN_1008_113e(0,param_1,param_2,param_3,param_4,param_5);
      iVar3 = (int)uVar6;
    }
    else {
      uVar5 = FUN_1008_0128(param_5,6);
      iVar3 = CALLWINDOWPROC(0x1030,param_1,param_2,param_3,param_4,param_5,(int)uVar5);
    }
  }
  else {
    if (param_4 == 0x19) {
      GETCLASSNAME(0x1030,0x10,local_1c,unaff_SS);
      iVar3 = LSTRCMP(0x1030,local_1c,unaff_SS,0x10);
      if (iVar3 == 0) {
        local_c = GETWINDOWLONG(0x1030,4);
        if (local_c == 0) {
          uVar4 = 0x1008;
          local_1e = CTL3DCTLCOLOREX(param_1,param_2,param_3);
        }
        else {
          uVar4 = 0x1030;
          local_1e = CALLWINDOWPROC(0x1030,param_1,param_2,param_3,0x19,param_5,(int)local_c);
          if ((local_1e == 0) || (local_1e == 1)) {
            uVar5 = FUN_1008_0128(param_5,6);
            uVar4 = 0x1030;
            local_1e = CALLWINDOWPROC(0x1030,param_1,param_2,param_3,0x11f1,param_5,(int)uVar5);
            if ((local_1e == 0) || (local_1e == 1)) {
              uVar4 = 0x1008;
              local_1e = CTL3DCTLCOLOREX(param_1,param_2,param_3);
            }
          }
        }
      }
      else {
        uVar5 = FUN_1008_0128(param_5,6);
        uVar4 = 0x1030;
        local_1e = CALLWINDOWPROC(0x1030,param_1,param_2,param_3,0x11f1,param_5,(int)uVar5);
        if ((local_1e == 0) || (local_1e == 1)) {
          uVar4 = 0x1008;
          local_1e = CTL3DCTLCOLOREX(param_1,param_2,param_3);
        }
      }
      if (local_1e != 0) {
        return local_1e;
      }
    }
    else {
      if ((param_4 == 0x85) || (param_4 == 0x86)) goto LAB_1008_15d3;
      if (param_4 == 0x110) {
        uVar5 = FUN_1008_0128(param_5,6);
        if ((DAT_1018_0180 < 0x35f) || (uVar2 = GETWINDOWLONG(0x1030,0xfff0), (uVar2 & 4) == 0)) {
          local_20 = 1;
        }
        else {
          local_20 = 0;
        }
        SENDMESSAGE(0x1030,&local_20,unaff_SS,0,0x11f0);
        local_28 = (undefined2)uVar5;
        if (local_20 != 0) {
          iVar3 = CALLWINDOWPROC(0x1030,param_1,param_2,param_3,0x110,param_5,local_28);
          if ((0x35e < DAT_1018_0180) && (uVar2 = GETWINDOWLONG(0x1030,0xfff0), (uVar2 & 4) != 0)) {
            return iVar3;
          }
          FUN_1008_0ea8(0xffff);
          return iVar3;
        }
        CTL3DUNSUBCLASSCTL(param_5);
        iVar3 = CALLWINDOWPROC(0x1008,param_1,param_2,param_3,0x110,param_5,local_28);
        return iVar3;
      }
      if (param_4 == 0x1943) {
        *param_1 = 1;
        return 0x3ee;
      }
    }
    uVar5 = FUN_1008_0128(param_5,6);
    iVar3 = CALLWINDOWPROC(uVar4,param_1,param_2,param_3,param_4,param_5,(int)uVar5);
  }
  return iVar3;
}



/* ==== thunk_FUN_1008_1632 @ 1008:1614 ==== 
 * signature: undefined thunk_FUN_1008_1632(void)
 * body: 1008:1614-1008:1616
 * thunk to: FUN_1008_1632
 */

undefined2 thunk_FUN_1008_1632(void)

{
  int iVar1;
  undefined2 uVar2;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  ulong uVar5;
  
  GETCLASSNAME(unaff_CS,0x10,unaff_BP + -0x1a,unaff_SS);
  iVar1 = LSTRCMP(0x1030,unaff_BP + -0x1a,unaff_SS,0x10);
  if (iVar1 == 0) {
    uVar4 = GETWINDOWLONG(0x1030,4);
    *(undefined2 *)(unaff_BP + -10) = (int)uVar4;
    *(undefined2 *)(unaff_BP + -8) = (int)((ulong)uVar4 >> 0x10);
    if ((*(int *)(unaff_BP + -10) == 0) && (*(int *)(unaff_BP + -8) == 0)) {
      uVar3 = 0x1008;
      uVar2 = CTL3DCTLCOLOREX(*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                              *(undefined2 *)(unaff_BP + 10));
      *(undefined2 *)(unaff_BP + -0x1c) = uVar2;
    }
    else {
      uVar3 = 0x1030;
      uVar2 = CALLWINDOWPROC(0x1030,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                             *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                             *(undefined2 *)(unaff_BP + 0xe),*(undefined2 *)(unaff_BP + -10));
      *(undefined2 *)(unaff_BP + -0x1c) = uVar2;
      if ((*(int *)(unaff_BP + -0x1c) == 0) || (*(int *)(unaff_BP + -0x1c) == 1)) {
        uVar5 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),6);
        uVar3 = 0x1030;
        uVar2 = CALLWINDOWPROC(0x1030,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                               *(undefined2 *)(unaff_BP + 10),0x11f1,*(undefined2 *)(unaff_BP + 0xe)
                               ,(int)uVar5);
        *(undefined2 *)(unaff_BP + -0x1c) = uVar2;
        if ((*(int *)(unaff_BP + -0x1c) == 0) || (*(int *)(unaff_BP + -0x1c) == 1)) {
          uVar3 = 0x1008;
          uVar2 = CTL3DCTLCOLOREX(*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                                  *(undefined2 *)(unaff_BP + 10));
          *(undefined2 *)(unaff_BP + -0x1c) = uVar2;
        }
      }
    }
  }
  else {
    uVar5 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),6);
    uVar3 = 0x1030;
    uVar2 = CALLWINDOWPROC(0x1030,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                           *(undefined2 *)(unaff_BP + 10),0x11f1,*(undefined2 *)(unaff_BP + 0xe),
                           (int)uVar5);
    *(undefined2 *)(unaff_BP + -0x1c) = uVar2;
    if ((*(int *)(unaff_BP + -0x1c) == 0) || (*(int *)(unaff_BP + -0x1c) == 1)) {
      uVar3 = 0x1008;
      uVar2 = CTL3DCTLCOLOREX(*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                              *(undefined2 *)(unaff_BP + 10));
      *(undefined2 *)(unaff_BP + -0x1c) = uVar2;
    }
  }
  if (*(int *)(unaff_BP + -0x1c) == 0) {
    uVar5 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),6);
    uVar2 = CALLWINDOWPROC(uVar3,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                           *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                           *(undefined2 *)(unaff_BP + 0xe),(int)uVar5);
  }
  else {
    uVar2 = *(undefined2 *)(unaff_BP + -0x1c);
  }
  return uVar2;
}



/* ==== FUN_1008_1617 @ 1008:1617 ==== 
 * signature: undefined FUN_1008_1617(void)
 * body: 1008:1617-1008:1631
 */

undefined4 FUN_1008_1617(void)

{
  int unaff_BP;
  undefined2 unaff_SS;
  undefined4 uVar1;
  
  uVar1 = FUN_1008_113e(0,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                        *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                        *(int *)(unaff_BP + 0xe));
  return uVar1;
}



/* ==== FUN_1008_1632 @ 1008:1632 ==== 
 * signature: undefined FUN_1008_1632(void)
 * body: 1008:1632-1008:177b
 */

undefined2 FUN_1008_1632(void)

{
  int iVar1;
  undefined2 uVar2;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  ulong uVar5;
  
  GETCLASSNAME(unaff_CS,0x10,unaff_BP + -0x1a,unaff_SS);
  iVar1 = LSTRCMP(0x1030,unaff_BP + -0x1a,unaff_SS,0x10);
  if (iVar1 == 0) {
    uVar4 = GETWINDOWLONG(0x1030,4);
    *(undefined2 *)(unaff_BP + -10) = (int)uVar4;
    *(undefined2 *)(unaff_BP + -8) = (int)((ulong)uVar4 >> 0x10);
    if ((*(int *)(unaff_BP + -10) == 0) && (*(int *)(unaff_BP + -8) == 0)) {
      uVar3 = 0x1008;
      uVar2 = CTL3DCTLCOLOREX(*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                              *(undefined2 *)(unaff_BP + 10));
      *(undefined2 *)(unaff_BP + -0x1c) = uVar2;
    }
    else {
      uVar3 = 0x1030;
      uVar2 = CALLWINDOWPROC(0x1030,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                             *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                             *(undefined2 *)(unaff_BP + 0xe),*(undefined2 *)(unaff_BP + -10));
      *(undefined2 *)(unaff_BP + -0x1c) = uVar2;
      if ((*(int *)(unaff_BP + -0x1c) == 0) || (*(int *)(unaff_BP + -0x1c) == 1)) {
        uVar5 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),6);
        uVar3 = 0x1030;
        uVar2 = CALLWINDOWPROC(0x1030,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                               *(undefined2 *)(unaff_BP + 10),0x11f1,*(undefined2 *)(unaff_BP + 0xe)
                               ,(int)uVar5);
        *(undefined2 *)(unaff_BP + -0x1c) = uVar2;
        if ((*(int *)(unaff_BP + -0x1c) == 0) || (*(int *)(unaff_BP + -0x1c) == 1)) {
          uVar3 = 0x1008;
          uVar2 = CTL3DCTLCOLOREX(*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                                  *(undefined2 *)(unaff_BP + 10));
          *(undefined2 *)(unaff_BP + -0x1c) = uVar2;
        }
      }
    }
  }
  else {
    uVar5 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),6);
    uVar3 = 0x1030;
    uVar2 = CALLWINDOWPROC(0x1030,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                           *(undefined2 *)(unaff_BP + 10),0x11f1,*(undefined2 *)(unaff_BP + 0xe),
                           (int)uVar5);
    *(undefined2 *)(unaff_BP + -0x1c) = uVar2;
    if ((*(int *)(unaff_BP + -0x1c) == 0) || (*(int *)(unaff_BP + -0x1c) == 1)) {
      uVar3 = 0x1008;
      uVar2 = CTL3DCTLCOLOREX(*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                              *(undefined2 *)(unaff_BP + 10));
      *(undefined2 *)(unaff_BP + -0x1c) = uVar2;
    }
  }
  if (*(int *)(unaff_BP + -0x1c) == 0) {
    uVar5 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),6);
    uVar2 = CALLWINDOWPROC(uVar3,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                           *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                           *(undefined2 *)(unaff_BP + 0xe),(int)uVar5);
  }
  else {
    uVar2 = *(undefined2 *)(unaff_BP + -0x1c);
  }
  return uVar2;
}



/* ==== thunk_FUN_1008_17b2 @ 1008:177c ==== 
 * signature: undefined thunk_FUN_1008_17b2(void)
 * body: 1008:177c-1008:177e
 * thunk to: FUN_1008_17b2
 */

void thunk_FUN_1008_17b2(void)

{
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar1;
  
  uVar1 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),6);
  CALLWINDOWPROC(unaff_CS,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                 *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                 *(undefined2 *)(unaff_BP + 0xe),(int)uVar1);
  return;
}



/* ==== FUN_1008_177f @ 1008:177f ==== 
 * signature: undefined FUN_1008_177f(void)
 * body: 1008:177f-1008:17b1
 */

/* WARNING: Removing unreachable block (ram,0x100815bb) */

undefined2 FUN_1008_177f(void)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  int in_AX;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar4;
  undefined4 uVar5;
  
  if (in_AX == 0xc) {
LAB_1008_15d3:
    if (DAT_1018_0180 < 0x35f) {
      unaff_CS = 0x1030;
      iVar2 = ISICONIC();
      if (iVar2 == 0) {
        uVar5 = FUN_1008_113e(0,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                              *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                              *(int *)(unaff_BP + 0xe));
        return (int)uVar5;
      }
    }
    uVar4 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),6);
    uVar3 = CALLWINDOWPROC(unaff_CS,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                           *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                           *(undefined2 *)(unaff_BP + 0xe),(int)uVar4);
    return uVar3;
  }
  if (in_AX == 0x19) {
    GETCLASSNAME(unaff_CS,0x10,unaff_BP + -0x1a,unaff_SS);
    iVar2 = LSTRCMP(0x1030,unaff_BP + -0x1a,unaff_SS,0x10);
    if (iVar2 == 0) {
      uVar5 = GETWINDOWLONG(0x1030,4);
      *(undefined2 *)(unaff_BP + -10) = (int)uVar5;
      *(undefined2 *)(unaff_BP + -8) = (int)((ulong)uVar5 >> 0x10);
      if ((*(int *)(unaff_BP + -10) == 0) && (*(int *)(unaff_BP + -8) == 0)) {
        unaff_CS = 0x1008;
        uVar3 = CTL3DCTLCOLOREX(*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                                *(undefined2 *)(unaff_BP + 10));
        *(undefined2 *)(unaff_BP + -0x1c) = uVar3;
      }
      else {
        unaff_CS = 0x1030;
        uVar3 = CALLWINDOWPROC(0x1030,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                               *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                               *(undefined2 *)(unaff_BP + 0xe),*(undefined2 *)(unaff_BP + -10));
        *(undefined2 *)(unaff_BP + -0x1c) = uVar3;
        if ((*(int *)(unaff_BP + -0x1c) == 0) || (*(int *)(unaff_BP + -0x1c) == 1)) {
          uVar4 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),6);
          unaff_CS = 0x1030;
          uVar3 = CALLWINDOWPROC(0x1030,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                                 *(undefined2 *)(unaff_BP + 10),0x11f1,
                                 *(undefined2 *)(unaff_BP + 0xe),(int)uVar4);
          *(undefined2 *)(unaff_BP + -0x1c) = uVar3;
          if ((*(int *)(unaff_BP + -0x1c) == 0) || (*(int *)(unaff_BP + -0x1c) == 1)) {
            unaff_CS = 0x1008;
            uVar3 = CTL3DCTLCOLOREX(*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                                    *(undefined2 *)(unaff_BP + 10));
            *(undefined2 *)(unaff_BP + -0x1c) = uVar3;
          }
        }
      }
    }
    else {
      uVar4 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),6);
      unaff_CS = 0x1030;
      uVar3 = CALLWINDOWPROC(0x1030,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                             *(undefined2 *)(unaff_BP + 10),0x11f1,*(undefined2 *)(unaff_BP + 0xe),
                             (int)uVar4);
      *(undefined2 *)(unaff_BP + -0x1c) = uVar3;
      if ((*(int *)(unaff_BP + -0x1c) == 0) || (*(int *)(unaff_BP + -0x1c) == 1)) {
        unaff_CS = 0x1008;
        uVar3 = CTL3DCTLCOLOREX(*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                                *(undefined2 *)(unaff_BP + 10));
        *(undefined2 *)(unaff_BP + -0x1c) = uVar3;
      }
    }
    if (*(int *)(unaff_BP + -0x1c) != 0) {
      return *(undefined2 *)(unaff_BP + -0x1c);
    }
FUN_1008_17b2:
    uVar4 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),6);
    uVar3 = CALLWINDOWPROC(unaff_CS,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                           *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                           *(undefined2 *)(unaff_BP + 0xe),(int)uVar4);
    return uVar3;
  }
  if ((in_AX == 0x85) || (in_AX == 0x86)) goto LAB_1008_15d3;
  if (in_AX != 0x110) {
    if (in_AX == 0x1943) {
      *(undefined2 *)*(undefined2 *)(unaff_BP + 6) = 1;
      return 0x3ee;
    }
    goto FUN_1008_17b2;
  }
  uVar4 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),6);
  *(undefined2 *)(unaff_BP + -0x26) = (int)uVar4;
  *(undefined2 *)(unaff_BP + -0x24) = (int)(uVar4 >> 0x10);
  if (0x35e < DAT_1018_0180) {
    uVar3 = 0x1030;
    uVar1 = GETWINDOWLONG(unaff_CS,0xfff0);
    unaff_CS = uVar3;
    if ((uVar1 & 4) != 0) {
      *(undefined2 *)(unaff_BP + -0x1e) = 0;
      goto LAB_1008_152c;
    }
  }
  *(undefined2 *)(unaff_BP + -0x1e) = 1;
  uVar3 = unaff_CS;
LAB_1008_152c:
  SENDMESSAGE(uVar3,unaff_BP + -0x1e,unaff_SS,0,0x11f0);
  if (*(int *)(unaff_BP + -0x1e) == 0) {
    CTL3DUNSUBCLASSCTL(*(int *)(unaff_BP + 0xe));
    uVar3 = CALLWINDOWPROC(0x1008,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                           *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                           *(undefined2 *)(unaff_BP + 0xe),*(undefined2 *)(unaff_BP + -0x26));
  }
  else {
    uVar5 = CALLWINDOWPROC(0x1030,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                           *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                           *(undefined2 *)(unaff_BP + 0xe),*(undefined2 *)(unaff_BP + -0x26));
    *(undefined2 *)(unaff_BP + -0x22) = (int)uVar5;
    *(undefined2 *)(unaff_BP + -0x20) = (int)((ulong)uVar5 >> 0x10);
    if ((DAT_1018_0180 < 0x35f) || (uVar1 = GETWINDOWLONG(0x1030,0xfff0), (uVar1 & 4) == 0)) {
      FUN_1008_0ea8(0xffff);
    }
    uVar3 = *(undefined2 *)(unaff_BP + -0x22);
  }
  return uVar3;
}



/* ==== FUN_1008_17b2 @ 1008:17b2 ==== 
 * signature: undefined FUN_1008_17b2(void)
 * body: 1008:17b2-1008:17e2
 */

void FUN_1008_17b2(void)

{
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar1;
  
  uVar1 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),6);
  CALLWINDOWPROC(unaff_CS,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                 *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                 *(undefined2 *)(unaff_BP + 0xe),(int)uVar1);
  return;
}



/* ==== FUN_1008_17e4 @ 1008:17e4 ==== 
 * signature: undefined2 __cdecl16near FUN_1008_17e4(int param_1)
 * body: 1008:17e4-1008:184a
 */

undefined2 __cdecl16near FUN_1008_17e4(int param_1)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  long lVar3;
  
  lVar3 = FUN_1008_00c8(param_1);
  if (lVar3 == 0) {
    uVar2 = 0;
  }
  else if ((DAT_1018_0180 < 0x35f) || (uVar1 = GETWINDOWLONG(unaff_CS,0xfff0), (uVar1 & 4) == 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== CTL3DHOOK @ 1008:184c ==== 
 * signature: undefined __stdcall16far CTL3DHOOK(int * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1008:184c-1008:19ff
 */

/* WARNING: Removing unreachable block (ram,0x1008196c) */

void __stdcall16far CTL3DHOOK(int *param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_c;
  
  iVar5 = 0x1866;
  iVar3 = GETCURRENTTASK();
  if (iVar3 != DAT_1018_01ac) {
    for (local_c = 0; local_c < DAT_1018_01b0; local_c = local_c + 1) {
      if (*(int *)(local_c * 0xe + 0x1b4) == iVar3) {
        DAT_1018_01ae = local_c;
        DAT_1018_01ac = iVar3;
        break;
      }
    }
    if (local_c == DAT_1018_01b0) {
      CALLNEXTHOOKEX(0x1030,param_1,param_2,param_3,param_4,0);
      return;
    }
  }
  iVar3 = DAT_1018_01ae;
  if (param_4 == 3) {
    iVar1 = *param_1;
    iVar2 = param_1[1];
    if ((*(int *)(iVar1 + 0x1a) == -0x7ffe) && (*(int *)(iVar1 + 0x1c) == 0)) {
      if (DAT_1018_0182 == 0x20) {
        iVar5 = 0x1008;
        FUN_1008_01cc(param_3,0x144a,0x1008);
      }
      else {
        iVar5 = 0x1008;
        FUN_1008_0320(param_3,0x144a,0x1008);
      }
    }
    else if ((*(uint *)(DAT_1018_01ae * 0xe + 0x1bc) & 1) != 0) {
      iVar5 = *(int *)(iVar1 + 8);
      iVar4 = FUN_1008_17e4(iVar5);
      if (iVar4 == 0) {
        if ((*(int *)(iVar1 + 8) == 0) || (DAT_1018_0182 == 0x18)) goto LAB_1008_19d1;
        iVar5 = *(int *)(iVar1 + 8);
        iVar4 = GETPARENT(0x1030,iVar5);
        iVar4 = FUN_1008_17e4(iVar4);
        if (iVar4 == 0) goto LAB_1008_19d1;
      }
      FUN_1008_1d98(param_3,0xffff,1,*(undefined2 *)(iVar1 + 8));
    }
  }
LAB_1008_19d1:
  (*DAT_1018_0412)(0x1030,param_1,param_2,param_3,param_4,*(undefined2 *)(iVar3 * 0xe + 0x1b6),
                   *(undefined2 *)(iVar3 * 0xe + 0x1b8),iVar5);
  return;
}



/* ==== FUN_1008_1a00 @ 1008:1a00 ==== 
 * signature: undefined2 __cdecl16near FUN_1008_1a00(undefined2 param_1, uint param_2)
 * body: 1008:1a00-1008:1a6f
 */

/* WARNING: Removing unreachable block (ram,0x10081a53) */
/* WARNING: Removing unreachable block (ram,0x10081a35) */
/* WARNING: Removing unreachable block (ram,0x10081a4e) */
/* WARNING: Removing unreachable block (ram,0x10081a3d) */
/* WARNING: Removing unreachable block (ram,0x10081a30) */

uint __cdecl16near FUN_1008_1a00(undefined2 param_1,uint param_2)

{
  uint uVar1;
  
  if (DAT_1018_0180 < 0x35f) {
    uVar1 = (uint)((param_2 & 0xffdf) < 10);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== FUN_1008_1a70 @ 1008:1a70 ==== 
 * signature: undefined2 __cdecl16near FUN_1008_1a70(void)
 * body: 1008:1a70-1008:1ac0;1008:1ac4-1008:1ac9
 */

undefined2 __cdecl16near FUN_1008_1a70(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int in_stack_0000000c;
  undefined1 local_14 [18];
  
  if ((DAT_1018_0180 < 0x35f) || (in_stack_0000000c == 0)) {
    uVar2 = 1;
  }
  else {
    GETCLASSNAME(unaff_CS,0x10,local_14,unaff_SS);
    iVar1 = LSTRCMP(0x1030,100,0x1030,local_14);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* ==== FUN_1008_1ac1 @ 1008:1ac1 ==== 
 * signature: undefined FUN_1008_1ac1(void)
 * body: 1008:1ac1-1008:1ac3
 */

void FUN_1008_1ac1(void)

{
  return;
}



/* ==== thunk_FUN_1008_1ad3 @ 1008:1aca ==== 
 * signature: undefined thunk_FUN_1008_1ad3(void)
 * body: 1008:1aca-1008:1acc
 * thunk to: FUN_1008_1ad3
 */

void thunk_FUN_1008_1ad3(void)

{
  return;
}



/* ==== FUN_1008_1acd @ 1008:1acd ==== 
 * signature: undefined FUN_1008_1acd(void)
 * body: 1008:1acd-1008:1ad2
 */

undefined2 FUN_1008_1acd(void)

{
  return 1;
}



/* ==== FUN_1008_1ad3 @ 1008:1ad3 ==== 
 * signature: undefined FUN_1008_1ad3(void)
 * body: 1008:1ad3-1008:1ad8
 */

void FUN_1008_1ad3(void)

{
  return;
}



/* ==== FUN_1008_1ada @ 1008:1ada ==== 
 * signature: undefined2 __cdecl16near FUN_1008_1ada(void)
 * body: 1008:1ada-1008:1b2a;1008:1b2e-1008:1b33
 */

undefined2 __cdecl16near FUN_1008_1ada(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int in_stack_0000000c;
  undefined1 local_14 [18];
  
  if ((DAT_1018_0180 < 0x35f) || (in_stack_0000000c == 0)) {
    uVar2 = 1;
  }
  else {
    GETCLASSNAME(unaff_CS,0x10,local_14,unaff_SS);
    iVar1 = LSTRCMP(0x1030,100,0x1030,local_14);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}



/* ==== FUN_1008_1b2b @ 1008:1b2b ==== 
 * signature: undefined FUN_1008_1b2b(void)
 * body: 1008:1b2b-1008:1b2d
 */

void FUN_1008_1b2b(void)

{
  return;
}



/* ==== thunk_FUN_1008_1b3d @ 1008:1b34 ==== 
 * signature: undefined thunk_FUN_1008_1b3d(void)
 * body: 1008:1b34-1008:1b36
 * thunk to: FUN_1008_1b3d
 */

void thunk_FUN_1008_1b3d(void)

{
  return;
}



/* ==== FUN_1008_1b37 @ 1008:1b37 ==== 
 * signature: undefined FUN_1008_1b37(void)
 * body: 1008:1b37-1008:1b3c
 */

undefined2 FUN_1008_1b37(void)

{
  return 1;
}



/* ==== FUN_1008_1b3d @ 1008:1b3d ==== 
 * signature: undefined FUN_1008_1b3d(void)
 * body: 1008:1b3d-1008:1b42
 */

void FUN_1008_1b3d(void)

{
  return;
}



/* ==== FUN_1008_1b44 @ 1008:1b44 ==== 
 * signature: undefined2 __cdecl16near FUN_1008_1b44(void)
 * body: 1008:1b44-1008:1bb6
 */

undefined2 __cdecl16near FUN_1008_1b44(void)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  int in_stack_0000000a;
  
  if (DAT_1018_0180 < 0x35f) {
    if (in_stack_0000000a == 1) {
      uVar1 = GETWINDOWLONG(unaff_CS,0xfff0);
      if (((uVar1 & 3) == 2) || ((uVar1 & 3) == 3)) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== thunk_FUN_1008_1bc0 @ 1008:1bb7 ==== 
 * signature: undefined thunk_FUN_1008_1bc0(void)
 * body: 1008:1bb7-1008:1bb9
 * thunk to: FUN_1008_1bc0
 */

undefined2 thunk_FUN_1008_1bc0(void)

{
  return 1;
}



/* ==== FUN_1008_1bba @ 1008:1bba ==== 
 * signature: undefined FUN_1008_1bba(void)
 * body: 1008:1bba-1008:1bbf
 */

undefined2 FUN_1008_1bba(void)

{
  return 0;
}



/* ==== FUN_1008_1bc0 @ 1008:1bc0 ==== 
 * signature: undefined FUN_1008_1bc0(void)
 * body: 1008:1bc0-1008:1bcb
 */

undefined2 FUN_1008_1bc0(void)

{
  return 1;
}



/* ==== FUN_1008_1bcc @ 1008:1bcc ==== 
 * signature: undefined2 __cdecl16near FUN_1008_1bcc(undefined2 param_1, uint param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1008:1bcc-1008:1c41
 */

/* WARNING: Removing unreachable block (ram,0x10081bff) */
/* WARNING: Removing unreachable block (ram,0x10081c5e) */

undefined2 __cdecl16near
FUN_1008_1bcc(undefined2 param_1,uint param_2,undefined2 param_3,undefined2 param_4,int param_5)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  if (DAT_1018_0180 < 0x35f) {
    if ((param_2 & 3) == 2) {
      if (param_5 == 1) {
        uVar2 = 0;
      }
      else {
        iVar1 = GETWINDOW(unaff_CS,5);
        if (iVar1 != 0) {
          FUN_1008_1d98(iVar1,4,param_5,param_1);
        }
        uVar2 = 1;
      }
    }
    else if ((param_2 & 3) == 3) {
      uVar2 = 1;
    }
    else if (param_5 == 1) {
      uVar2 = 1;
    }
    else {
      iVar1 = GETWINDOW(unaff_CS,5);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        FUN_1008_1d98(iVar1,2,param_5,param_1);
        iVar1 = GETWINDOW(0x1030,2);
        if (iVar1 != 0) {
          FUN_1008_1d98(iVar1,4,param_5,param_1);
        }
        uVar2 = 1;
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== thunk_FUN_1008_1cdb @ 1008:1c42 ==== 
 * signature: undefined thunk_FUN_1008_1cdb(void)
 * body: 1008:1c42-1008:1c44
 * thunk to: FUN_1008_1cdb
 */

void thunk_FUN_1008_1cdb(void)

{
  return;
}



/* ==== FUN_1008_1c45 @ 1008:1c45 ==== 
 * signature: undefined FUN_1008_1c45(void)
 * body: 1008:1c45-1008:1c66;1008:1c6a-1008:1cda
 */

/* WARNING: Removing unreachable block (ram,0x10081c5e) */

undefined2 FUN_1008_1c45(void)

{
  undefined2 uVar1;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  if ((*(uint *)(unaff_BP + 6) & 3) == 3) {
    uVar1 = 1;
  }
  else if (*(int *)(unaff_BP + 0xc) == 1) {
    uVar1 = 1;
  }
  else {
    uVar1 = GETWINDOW(unaff_CS,5);
    *(undefined2 *)(unaff_BP + -4) = uVar1;
    if (*(int *)(unaff_BP + -4) == 0) {
      uVar1 = 0;
    }
    else {
      FUN_1008_1d98(*(int *)(unaff_BP + -4),2,*(int *)(unaff_BP + 0xc),*(undefined2 *)(unaff_BP + 4)
                   );
      uVar1 = GETWINDOW(0x1030,2);
      *(undefined2 *)(unaff_BP + -6) = uVar1;
      if (*(int *)(unaff_BP + -6) != 0) {
        FUN_1008_1d98(*(int *)(unaff_BP + -6),4,*(int *)(unaff_BP + 0xc),
                      *(undefined2 *)(unaff_BP + 4));
      }
      uVar1 = 1;
    }
  }
  return uVar1;
}



/* ==== thunk_FUN_1008_1cdb @ 1008:1c67 ==== 
 * signature: undefined thunk_FUN_1008_1cdb(void)
 * body: 1008:1c67-1008:1c69
 * thunk to: FUN_1008_1cdb
 */

void thunk_FUN_1008_1cdb(void)

{
  return;
}



/* ==== FUN_1008_1cdb @ 1008:1cdb ==== 
 * signature: undefined FUN_1008_1cdb(void)
 * body: 1008:1cdb-1008:1ce0
 */

void FUN_1008_1cdb(void)

{
  return;
}



/* ==== FUN_1008_1ce2 @ 1008:1ce2 ==== 
 * signature: undefined2 __cdecl16near FUN_1008_1ce2(undefined2 param_1, uint param_2, undefined2 param_3, uint param_4)
 * body: 1008:1ce2-1008:1d97
 */

/* WARNING: Removing unreachable block (ram,0x10081d5d) */
/* WARNING: Removing unreachable block (ram,0x10081d7b) */
/* WARNING: Removing unreachable block (ram,0x10081d22) */

undefined2 __cdecl16near
FUN_1008_1ce2(undefined2 param_1,uint param_2,undefined2 param_3,uint param_4)

{
  uint uVar1;
  undefined2 uVar2;
  
  uVar1 = param_2 & 0xf;
  if ((uVar1 == 3) ||
     ((((param_4 & 0x10) == 0 || ((2 < uVar1 && (uVar1 != 0xc)))) &&
      (((param_4 & 0x20) == 0 || (((-1 < (int)uVar1 && (uVar1 < 4)) || (9 < uVar1)))))))) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_1008_1d98 @ 1008:1d98 ==== 
 * signature: bool __cdecl16near FUN_1008_1d98(int param_1, uint param_2, int param_3, undefined2 param_4)
 * body: 1008:1d98-1008:1ed7
 */

bool __cdecl16near FUN_1008_1d98(int param_1,uint param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined1 local_18 [16];
  int local_8;
  int local_6;
  
  lVar2 = FUN_1008_00c8(param_1);
  if (lVar2 == 0) {
    iVar5 = param_1;
    GETCLASSNAME(unaff_CS,0x10,local_18,unaff_SS);
    for (local_8 = 0; local_8 < 6; local_8 = local_8 + 1) {
      if ((*(uint *)(local_8 * 0x1c + 0x2a) & param_2) != 0) {
        uVar4 = 0x1030;
        iVar1 = LSTRCMP(0x1030,local_18,unaff_SS,local_8 * 0x1c + 0x10);
        if (iVar1 == 0) {
          iVar1 = param_1;
          uVar3 = GETWINDOWLONG(0x1030,0xfff0);
          local_6 = (*(code *)*(undefined2 *)(local_8 * 0x1c + 0x28))
                              (param_1,uVar3,param_2,param_3,param_4,iVar1,uVar4,iVar5);
          if (local_6 == 1) {
            if ((param_3 == 1) && (DAT_1018_0182 == 0x10)) {
              FUN_1008_0320(param_1,*(undefined2 *)(local_8 * 0x18 + 0x372),
                            *(undefined2 *)(local_8 * 0x18 + 0x374));
            }
            else {
              FUN_1008_01cc(param_1,*(undefined2 *)(local_8 * 0x18 + 0x372),
                            *(undefined2 *)(local_8 * 0x18 + 0x374));
            }
          }
          return local_6 != 0;
        }
      }
    }
  }
  return false;
}



/* ==== FUN_1008_1ed8 @ 1008:1ed8 ==== 
 * signature: undefined __cdecl16near FUN_1008_1ed8(undefined2 param_1, undefined4 param_2)
 * body: 1008:1ed8-1008:2032
 */

/* WARNING: Removing unreachable block (ram,0x10081f14) */
/* WARNING: Removing unreachable block (ram,0x1008200b) */

void __cdecl16near FUN_1008_1ed8(undefined2 param_1,long param_2)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  undefined2 local_c;
  uint local_a;
  ulong local_8;
  
  GETWINDOWRECT(unaff_CS,&local_14,unaff_SS);
  local_8 = GETWINDOWLONG(0x1030,0xfff0);
  if ((local_8 & 0x10000000) != 0) {
    if (param_2 != 0) {
      local_a = *(uint *)((int)param_2 + 0xc);
      if (((((local_a & 0x80) == 0) && ((local_a & 0x40) == 0)) && ((local_a & 2) != 0)) &&
         ((local_a & 1) != 0)) {
        return;
      }
      if ((((local_a & 3) == 2) && (*(int *)((int)param_2 + 8) == local_10 - local_14)) &&
         (*(int *)((int)param_2 + 10) <= local_e - local_12)) {
        local_12 = local_12 + *(int *)((int)param_2 + 10) + 1;
      }
    }
    INFLATERECT(0x1030,1,1,&local_14);
    local_c = GETPARENT(0x1030,param_1);
    SCREENTOCLIENT(0x1030,&local_14,unaff_SS);
    SCREENTOCLIENT(0x1030,&local_10,unaff_SS);
    if ((local_8 & 0x200000) != 0) {
      local_10 = local_10 + 1;
    }
    INVALIDATERECT(0x1030,0,&local_14,unaff_SS,local_c);
  }
  return;
}



/* ==== FUN_1008_2034 @ 1008:2034 ==== 
 * signature: undefined __cdecl16near FUN_1008_2034(undefined2 param_1)
 * body: 1008:2034-1008:20d4
 */

/* WARNING: Removing unreachable block (ram,0x100820b1) */

void __cdecl16near FUN_1008_2034(undefined2 param_1)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar1;
  undefined1 local_12 [4];
  int local_e [2];
  undefined2 local_a;
  ulong local_8;
  
  local_8 = GETWINDOWLONG(unaff_CS,0xfff0);
  GETWINDOWRECT(0x1030,local_12,unaff_SS);
  INFLATERECT(0x1030,1,1,local_12);
  local_a = GETPARENT(0x1030,param_1);
  SCREENTOCLIENT(0x1030,local_12,unaff_SS);
  uVar1 = local_a;
  SCREENTOCLIENT(0x1030,local_e,unaff_SS);
  if ((local_8 & 0x200000) != 0) {
    local_e[0] = local_e[0] + 1;
  }
  VALIDATERECT(0x1030,local_12,unaff_SS,local_a,uVar1);
  return;
}



/* ==== FUN_1008_20d6 @ 1008:20d6 ==== 
 * signature: undefined __cdecl16near FUN_1008_20d6(int param_1, int param_2, int * param_3, char * param_4, undefined2 param_5, undefined2 param_6, int param_7, int param_8)
 * body: 1008:20d6-1008:2500
 */

/* WARNING: Removing unreachable block (ram,0x100822a7) */

void __cdecl16near
FUN_1008_20d6(int param_1,int param_2,int *param_3,char *param_4,undefined2 param_5,
             undefined2 param_6,int param_7,int param_8)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  
  local_c = *param_3;
  local_a = ((int *)param_3)[1];
  local_8 = ((int *)param_3)[2];
  local_6 = ((int *)param_3)[3];
  FUN_1008_0428(param_2,param_3,7,7,0xf);
  INFLATERECT(unaff_CS,0xffff,0xffff,&local_c);
  if ((param_7 == 1) && (iVar1 = ISWINDOWENABLED(0x1030,param_1), iVar1 != 0)) {
    FUN_1008_0428(param_2,(int *)CONCAT22(unaff_SS,&local_c),7,7,0xf);
    INFLATERECT(0x1030,0xffff,0xffff,&local_c);
  }
  PATBLT(0x1030,0x21,0xf0,1,1,((int *)param_3)[1],*param_3);
  PATBLT(0x1030,0x21,0xf0,1,1,((int *)param_3)[1],((int *)param_3)[2] + -1);
  PATBLT(0x1030,0x21,0xf0,1,1,((int *)param_3)[3] + -1,*param_3);
  PATBLT(0x1030,0x21,0xf0,1,1,((int *)param_3)[3] + -1,((int *)param_3)[2] + -1);
  local_10 = (param_8 == 0) + 1;
  if (param_8 == 0) {
    local_e = SELECTOBJECT(0x1030,DAT_1018_01a4);
  }
  else {
    local_e = SELECTOBJECT(0x1030,DAT_1018_01a8);
  }
  PATBLT(0x1030,0x21,0xf0,local_6 - local_a,local_10,local_a,local_c);
  iVar1 = local_c;
  iVar4 = param_2;
  PATBLT();
  if (param_8 == 0) {
    iVar1 = param_2;
    SELECTOBJECT(0x1030,DAT_1018_01a8);
    local_6 = local_6 + -1;
    local_8 = local_8 + -1;
    for (local_12 = 0; local_12 < local_10; local_12 = local_12 + 1) {
      PATBLT();
      PATBLT(0x1030,0x21,0xf0,local_6 - local_a,1,local_a,local_8);
      if (local_12 < local_10 + -1) {
        INFLATERECT(0x1030,0xffff,0xffff,&local_c);
      }
    }
  }
  local_c = local_c + 1;
  local_a = local_a + 1;
  iVar3 = param_2;
  SELECTOBJECT(0x1030,DAT_1018_01a6);
  iVar2 = param_2;
  PATBLT(0x1030,0x21,0xf0,local_6 - local_a,local_8 - local_c,local_a,local_c);
  iVar1 = ISWINDOWENABLED(0x1030,param_1,iVar2,iVar3,iVar1,iVar4);
  if (iVar1 == 0) {
    SETTEXTCOLOR();
  }
  FUN_1008_0688(param_2,(char *)CONCAT22(param_5,param_4),(int *)CONCAT22(unaff_SS,&local_12),
                (int *)CONCAT22(unaff_SS,&local_14));
  local_a = local_a + ((local_6 - local_a) - local_14) / 2;
  local_c = local_c + ((local_8 - local_c) - local_12) / 2;
  if (local_a + local_14 < local_6) {
    local_6 = local_a + local_14;
  }
  if (local_c + local_12 < local_8) {
    local_8 = local_c + local_12;
  }
  if (param_8 != 0) {
    OFFSETRECT();
    if (((int *)param_3)[2] + -3 <= local_8) {
      local_8 = ((int *)param_3)[2] + -3;
    }
    if (((int *)param_3)[3] + -3 <= local_6) {
      local_6 = ((int *)param_3)[3] + -3;
    }
  }
  DRAWTEXT(0x1030,0x20,&local_c,unaff_SS,param_6,param_4,param_5);
  iVar1 = GETFOCUS(0x1030);
  if (param_1 == iVar1) {
    INFLATERECT(0x1030,1,1,&local_c);
    INTERSECTRECT(0x1030,param_3,&local_c,unaff_SS,&local_c);
    DRAWFOCUSRECT(0x1030,&local_c,unaff_SS);
  }
  if (local_e != 0) {
    SELECTOBJECT(0x1030,local_e);
  }
  return;
}



/* ==== FUN_1008_2502 @ 1008:2502 ==== 
 * signature: undefined __cdecl16near FUN_1008_2502(int param_1, int param_2, uint param_3)
 * body: 1008:2502-1008:2b31
 */

/* WARNING: Removing unreachable block (ram,0x1008270e) */

void __cdecl16near FUN_1008_2502(int param_1,int param_2,uint param_3)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_138;
  int iStack_136;
  int local_134;
  int local_132;
  int local_130;
  uint local_12e;
  int local_12c;
  undefined2 local_12a;
  int local_128;
  int local_126;
  int local_124;
  int local_122;
  undefined2 local_120;
  uint local_11e;
  undefined2 local_11c;
  int local_11a;
  int local_118;
  char local_116 [256];
  uint local_16;
  undefined2 local_14;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  uint local_6;
  
  iVar6 = param_1;
  local_16 = GETWINDOWLONG(unaff_CS,0xfff0);
  local_6 = local_16 & 0x20;
  local_16 = local_16 & 0x1f;
  local_11c = GETPARENT(0x1030,param_1,iVar6);
  iVar7 = param_2;
  SETBKMODE(0x1030,2);
  iVar5 = param_1;
  GETCLIENTRECT(0x1030,&local_12,unaff_SS);
  local_128 = local_12;
  local_126 = local_10;
  local_124 = local_e;
  local_122 = local_c;
  iVar6 = 0x31;
  iVar4 = param_1;
  local_8 = SENDMESSAGE(0x1030,0,0,0,0x31);
  if (local_8 == 0) {
    local_8 = 0;
  }
  else {
    iVar6 = param_2;
    local_8 = SELECTOBJECT(0x1030,local_8);
  }
  uVar3 = GETSYSCOLOR(0x1030,0xf,param_2,iVar6,iVar4,iVar5,iVar7);
  SETBKCOLOR(0x1030,uVar3);
  uVar3 = GETSYSCOLOR(0x1030,0x12,param_2);
  SETTEXTCOLOR(0x1030,uVar3);
  uVar2 = local_11c;
  local_14 = SENDMESSAGE(0x1030,param_1,3,param_2,0x19);
  iVar5 = param_2;
  local_14 = SELECTOBJECT(0x1030,local_14);
  iVar6 = local_128;
  iVar4 = param_2;
  INTERSECTCLIPRECT(0x1030,local_122,local_124,local_126,local_128);
  if (((param_3 & 0x10) != 0) && (local_16 != 7)) {
    iVar6 = param_2;
    PATBLT(0x1030,0x21,0xf0,local_122 - local_126,local_124 - local_128,local_126,local_128);
  }
  local_a = ISWINDOWENABLED(0x1030,param_1,iVar6,iVar4,iVar5,uVar2);
  local_11e = SENDMESSAGE(0x1030,0,0,0,0x402);
  local_120 = 0;
  local_12e = (int)(local_11e & 4) >> 1;
  local_12c = ((local_11e & 3) != 0 | local_12e) * 0xe;
  if (local_a == 0) {
    local_12c = local_12c + (((local_11e & 3) != 0) + 2) * 0xe;
  }
  if ((((param_3 & 10) != 0) || (local_16 == 0)) || (local_16 == 1)) {
    local_12a = GETWINDOWTEXT(0x1030,0x100,local_116);
  }
  uVar2 = 0x1008;
  switch(local_16) {
  case 0:
  case 1:
    FUN_1008_20d6(param_1,param_2,(int *)CONCAT22(unaff_SS,&local_12),local_116,unaff_SS,local_12a,
                  local_16,local_11e & 4);
    goto switchD_1008_2b41_caseD_8;
  case 2:
  case 3:
    break;
  case 4:
  case 9:
    local_120 = 0xd;
    break;
  case 5:
  case 6:
    if ((local_11e & 3) == 2) {
      local_120 = 0x1a;
    }
    break;
  case 7:
    if ((param_3 & 6) != 0) {
      FUN_1008_0688(param_2,(char *)CONCAT22(unaff_SS,local_116),
                    (uint *)CONCAT22(unaff_SS,&local_12e),(int *)CONCAT22(unaff_SS,&local_130));
      if (local_130 == 0) {
        FUN_1008_0688(param_2,(char *)0x10180017,(int *)CONCAT22(unaff_SS,&local_132),
                      (int *)CONCAT22(unaff_SS,&local_130));
      }
      local_138 = local_128 + 4;
      local_124 = local_138 + local_12e + 4;
      local_132 = local_126 + local_130;
      local_128 = local_138;
      local_122 = local_132;
      if ((param_3 & 0x20) != 0) {
        iStack_136 = local_126;
        local_134 = local_e;
        CLIENTTOSCREEN(0x1008,&local_138,unaff_SS);
        CLIENTTOSCREEN(0x1030,&local_134,unaff_SS);
        SCREENTOCLIENT(0x1030,&local_138,unaff_SS);
        SCREENTOCLIENT(0x1030,&local_134,unaff_SS);
        INVALIDATERECT(0x1030,1,&local_138,unaff_SS,local_11c);
        return;
      }
      local_10 = local_10 + local_130 / 2;
      local_e = local_e + -1;
      local_c = local_c + -1;
      FUN_1008_0428(param_2,(int *)CONCAT22(unaff_SS,&local_12),2,2,0xf);
      OFFSETRECT(0x1008,1,1,&local_12);
      FUN_1008_0428(param_2,(int *)CONCAT22(unaff_SS,&local_12),0,0,0xf);
      if (local_a == 0) {
        SETTEXTCOLOR(0x1030,DAT_1018_019c,DAT_1018_019e);
      }
      uVar2 = 0x1030;
      DRAWTEXT(0x1030,0x20,&local_128,unaff_SS,local_12a,local_116,unaff_SS);
    }
  default:
    goto switchD_1008_2b41_caseD_8;
  }
  if ((param_3 & 4) != 0) {
    uVar2 = 0x1030;
    local_118 = CREATECOMPATIBLEDC(0x1008);
    if (local_118 != 0) {
      local_11a = SELECTOBJECT(0x1030,DAT_1018_01aa);
      if (local_11a != 0) {
        if (local_6 == 0) {
          BITBLT(0x1030,0x20,0xcc,local_120,local_12c,local_118,0xd,0xe,
                 ((local_122 - local_126) + -0xd) / 2 + local_126,local_128);
        }
        else {
          BITBLT(0x1030,0x20,0xcc,local_120,local_12c,local_118,0xd,0xe,
                 ((local_122 - local_126) + -0xd) / 2 + local_126,local_124 + -0xe);
        }
        SELECTOBJECT(0x1030,local_11a);
      }
      uVar2 = 0x1030;
      DELETEDC();
    }
  }
  if ((param_3 & 2) != 0) {
    if (local_6 == 0) {
      local_128 = local_12 + 0x12;
    }
    else {
      local_124 = local_e + -0x12;
    }
    uVar1 = uVar2;
    if (local_a == 0) {
      SETTEXTCOLOR(uVar2,DAT_1018_019c,DAT_1018_019e);
      uVar1 = 0x1030;
    }
    uVar2 = 0x1030;
    DRAWTEXT(uVar1,0x24,&local_128,unaff_SS,local_12a,local_116,unaff_SS);
  }
  if ((param_3 & 8) != 0) {
    FUN_1008_0688(param_2,(char *)CONCAT22(unaff_SS,local_116),(uint *)CONCAT22(unaff_SS,&local_12e)
                  ,(int *)CONCAT22(unaff_SS,&local_130));
    local_126 = ((local_122 - local_126) - local_130) / 2;
    local_122 = local_126 + local_130;
    if (local_6 == 0) {
      local_128 = local_12 + 0x12;
    }
    else {
      local_128 = local_12;
      local_e = local_e + -0x12;
    }
    local_124 = local_128 + local_12e;
    INFLATERECT(uVar2,1,1,&local_128);
    INTERSECTRECT(0x1030,&local_12,unaff_SS,&local_128,unaff_SS,&local_128);
    uVar2 = 0x1030;
    DRAWFOCUSRECT(0x1030,&local_128,unaff_SS);
  }
switchD_1008_2b41_caseD_8:
  SELECTOBJECT(uVar2,local_14);
  if (local_8 != 0) {
    SELECTOBJECT(0x1030,local_8);
  }
  return;
}



/* ==== switchD_1008:2b41::caseD_8 @ 1008:2b32 ==== 
 * signature: undefined caseD_8(void)
 * body: 1008:2b32-1008:2b34
 * thunk to: switchD_1008:2b41::caseD_8
 */

void switchD_1008:2b41::caseD_8(void)

{
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  SELECTOBJECT(unaff_CS,*(undefined2 *)(unaff_BP + -0x12));
  if (*(int *)(unaff_BP + -6) != 0) {
    SELECTOBJECT(0x1030,*(undefined2 *)(unaff_BP + -6));
  }
  return;
}



/* ==== FUN_1008_2b35 @ 1008:2b35 ==== 
 * signature: undefined FUN_1008_2b35(void)
 * body: 1008:2b35-1008:2b45
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

void FUN_1008_2b35(void)

{
  undefined2 uVar1;
  undefined2 in_AX;
  int unaff_BP;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  uVar2 = 0x1008;
  switch(in_AX) {
  case 0:
  case 1:
    FUN_1008_20d6(*(int *)(unaff_BP + 4),*(int *)(unaff_BP + 6),
                  (int *)CONCAT22(unaff_SS,(int *)(unaff_BP + -0x10)),(char *)(unaff_BP + -0x114),
                  unaff_SS,*(undefined2 *)(unaff_BP + -0x128),*(int *)(unaff_BP + -0x14),
                  *(uint *)(unaff_BP + -0x11c) & 4);
    goto switchD_1008_2b41_caseD_8;
  case 2:
  case 3:
    break;
  case 4:
  case 9:
    *(undefined2 *)(unaff_BP + -0x11e) = 0xd;
    break;
  case 5:
  case 6:
    if ((*(uint *)(unaff_BP + -0x11c) & 3) == 2) {
      *(undefined2 *)(unaff_BP + -0x11e) = 0x1a;
    }
    break;
  case 7:
    if ((*(uint *)(unaff_BP + 8) & 6) != 0) {
      FUN_1008_0688(*(undefined2 *)(unaff_BP + 6),
                    (char *)CONCAT22(unaff_SS,(char *)(unaff_BP + -0x114)),
                    (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)(unaff_BP + -300)),
                    (int *)CONCAT22(unaff_SS,(int *)(unaff_BP + -0x12e)));
      if (*(int *)(unaff_BP + -0x12e) == 0) {
        FUN_1008_0688(*(undefined2 *)(unaff_BP + 6),(char *)0x10180017,
                      (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)(unaff_BP + -0x130)),
                      (int *)CONCAT22(unaff_SS,(int *)(unaff_BP + -0x12e)));
      }
      *(int *)(unaff_BP + -0x126) = *(int *)(unaff_BP + -0x126) + 4;
      *(int *)(unaff_BP + -0x122) = *(int *)(unaff_BP + -0x126) + *(int *)(unaff_BP + -300) + 4;
      *(int *)(unaff_BP + -0x120) = *(int *)(unaff_BP + -0x124) + *(int *)(unaff_BP + -0x12e);
      if ((*(uint *)(unaff_BP + 8) & 0x20) != 0) {
        *(undefined2 *)(unaff_BP + -0x136) = *(undefined2 *)(unaff_BP + -0x126);
        *(undefined2 *)(unaff_BP + -0x134) = *(undefined2 *)(unaff_BP + -0x124);
        *(undefined2 *)(unaff_BP + -0x132) = *(undefined2 *)(unaff_BP + -0x122);
        *(undefined2 *)(unaff_BP + -0x130) = *(undefined2 *)(unaff_BP + -0x120);
        *(undefined2 *)(unaff_BP + -0x132) = *(undefined2 *)(unaff_BP + -0xc);
        CLIENTTOSCREEN(0x1008,unaff_BP + -0x136,unaff_SS);
        CLIENTTOSCREEN(0x1030,unaff_BP + -0x132,unaff_SS);
        SCREENTOCLIENT(0x1030,unaff_BP + -0x136,unaff_SS);
        SCREENTOCLIENT(0x1030,unaff_BP + -0x132,unaff_SS);
        INVALIDATERECT(0x1030,1,unaff_BP + -0x136,unaff_SS,*(undefined2 *)(unaff_BP + -0x11a));
        return;
      }
      *(int *)(unaff_BP + -0xe) = *(int *)(unaff_BP + -0xe) + *(int *)(unaff_BP + -0x12e) / 2;
      *(int *)(unaff_BP + -0xc) = *(int *)(unaff_BP + -0xc) + -1;
      *(int *)(unaff_BP + -10) = *(int *)(unaff_BP + -10) + -1;
      FUN_1008_0428(*(undefined2 *)(unaff_BP + 6),
                    (int *)CONCAT22(unaff_SS,(int *)(unaff_BP + -0x10)),2,2,0xf);
      OFFSETRECT(0x1008,1,1,unaff_BP + -0x10);
      FUN_1008_0428(*(undefined2 *)(unaff_BP + 6),
                    (int *)CONCAT22(unaff_SS,(int *)(unaff_BP + -0x10)),0,0,0xf);
      if (*(int *)(unaff_BP + -8) == 0) {
        SETTEXTCOLOR(0x1030,DAT_1018_019c,DAT_1018_019e);
      }
      uVar2 = 0x1030;
      DRAWTEXT(0x1030,0x20,unaff_BP + -0x126,unaff_SS,*(undefined2 *)(unaff_BP + -0x128),
               unaff_BP + -0x114,unaff_SS);
    }
  default:
    goto switchD_1008_2b41_caseD_8;
  }
  if ((*(uint *)(unaff_BP + 8) & 4) != 0) {
    uVar2 = 0x1030;
    uVar1 = CREATECOMPATIBLEDC(0x1008);
    *(undefined2 *)(unaff_BP + -0x116) = uVar1;
    if (*(int *)(unaff_BP + -0x116) != 0) {
      uVar2 = SELECTOBJECT(0x1030,DAT_1018_01aa);
      *(undefined2 *)(unaff_BP + -0x118) = uVar2;
      if (*(int *)(unaff_BP + -0x118) != 0) {
        if (*(int *)(unaff_BP + -4) == 0) {
          BITBLT(0x1030,0x20,0xcc,*(undefined2 *)(unaff_BP + -0x11e),
                 *(undefined2 *)(unaff_BP + -0x12a),*(undefined2 *)(unaff_BP + -0x116),0xd,0xe,
                 ((*(int *)(unaff_BP + -0x120) - *(int *)(unaff_BP + -0x124)) + -0xd) / 2 +
                 *(int *)(unaff_BP + -0x124),*(undefined2 *)(unaff_BP + -0x126));
        }
        else {
          BITBLT(0x1030,0x20,0xcc,*(undefined2 *)(unaff_BP + -0x11e),
                 *(undefined2 *)(unaff_BP + -0x12a),*(undefined2 *)(unaff_BP + -0x116),0xd,0xe,
                 ((*(int *)(unaff_BP + -0x120) - *(int *)(unaff_BP + -0x124)) + -0xd) / 2 +
                 *(int *)(unaff_BP + -0x124),*(int *)(unaff_BP + -0x122) + -0xe);
        }
        SELECTOBJECT(0x1030,*(undefined2 *)(unaff_BP + -0x118));
      }
      uVar2 = 0x1030;
      DELETEDC();
    }
  }
  if ((*(uint *)(unaff_BP + 8) & 2) != 0) {
    if (*(int *)(unaff_BP + -4) == 0) {
      *(int *)(unaff_BP + -0x126) = *(int *)(unaff_BP + -0x10) + 0x12;
    }
    else {
      *(int *)(unaff_BP + -0x122) = *(int *)(unaff_BP + -0xc) + -0x12;
    }
    uVar1 = uVar2;
    if (*(int *)(unaff_BP + -8) == 0) {
      SETTEXTCOLOR(uVar2,DAT_1018_019c,DAT_1018_019e);
      uVar1 = 0x1030;
    }
    uVar2 = 0x1030;
    DRAWTEXT(uVar1,0x24,unaff_BP + -0x126,unaff_SS,*(undefined2 *)(unaff_BP + -0x128),
             unaff_BP + -0x114,unaff_SS);
  }
  if ((*(uint *)(unaff_BP + 8) & 8) != 0) {
    FUN_1008_0688(*(undefined2 *)(unaff_BP + 6),
                  (char *)CONCAT22(unaff_SS,(char *)(unaff_BP + -0x114)),
                  (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)(unaff_BP + -300)),
                  (int *)CONCAT22(unaff_SS,(int *)(unaff_BP + -0x12e)));
    *(int *)(unaff_BP + -0x124) =
         ((*(int *)(unaff_BP + -0x120) - *(int *)(unaff_BP + -0x124)) - *(int *)(unaff_BP + -0x12e))
         / 2;
    *(int *)(unaff_BP + -0x120) = *(int *)(unaff_BP + -0x124) + *(int *)(unaff_BP + -0x12e);
    *(undefined2 *)(unaff_BP + -0x126) = *(undefined2 *)(unaff_BP + -0x10);
    if (*(int *)(unaff_BP + -4) == 0) {
      *(int *)(unaff_BP + -0x126) = *(int *)(unaff_BP + -0x10) + 0x12;
    }
    else {
      *(undefined2 *)(unaff_BP + -0x126) = *(undefined2 *)(unaff_BP + -0x10);
      *(int *)(unaff_BP + -0xc) = *(int *)(unaff_BP + -0xc) + -0x12;
    }
    *(int *)(unaff_BP + -0x122) = *(int *)(unaff_BP + -0x126) + *(int *)(unaff_BP + -300);
    INFLATERECT(uVar2,1,1,unaff_BP + -0x126);
    INTERSECTRECT(0x1030,unaff_BP + -0x10,unaff_SS,unaff_BP + -0x126,unaff_SS,unaff_BP + -0x126);
    uVar2 = 0x1030;
    DRAWFOCUSRECT(0x1030,unaff_BP + -0x126,unaff_SS);
  }
switchD_1008_2b41_caseD_8:
  SELECTOBJECT(uVar2,*(undefined2 *)(unaff_BP + -0x12));
  if (*(int *)(unaff_BP + -6) != 0) {
    SELECTOBJECT(0x1030,*(undefined2 *)(unaff_BP + -6));
  }
  return;
}



/* ==== switchD_1008:2b41::caseD_8 @ 1008:2b5a ==== 
 * signature: undefined caseD_8(void)
 * body: 1008:2b5a-1008:2b7e
 */

void switchD_1008:2b41::caseD_8(void)

{
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  SELECTOBJECT(unaff_CS,*(undefined2 *)(unaff_BP + -0x12));
  if (*(int *)(unaff_BP + -6) != 0) {
    SELECTOBJECT(0x1030,*(undefined2 *)(unaff_BP + -6));
  }
  return;
}



/* ==== BTNWNDPROC3D @ 1008:2b80 ==== 
 * signature: undefined2 __stdcall16far BTNWNDPROC3D(undefined2 * param_1, undefined2 param_2, int param_3, int param_4, int param_5)
 * body: 1008:2b80-1008:2eb6
 */

/* WARNING: Removing unreachable block (ram,0x10082d00) */
/* WARNING: Removing unreachable block (ram,0x10082c5d) */
/* WARNING: Removing unreachable block (ram,0x10082e75) */
/* WARNING: Removing unreachable block (ram,0x10082c39) */
/* WARNING: Removing unreachable block (ram,0x10082c97) */

undefined2 __stdcall16far
BTNWNDPROC3D(undefined2 *param_1,undefined2 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  uint extraout_DX;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 local_38 [32];
  uint local_18;
  undefined4 local_16;
  int local_12;
  uint local_10;
  uint local_e;
  undefined4 local_c;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1018;
  if (param_4 == 0x82) {
    uVar5 = FUN_1008_0364(param_5,0x82,param_3,param_1,param_2,0);
    return (int)uVar5;
  }
  iVar1 = GETPROP(unaff_CS,DAT_1018_017a,0);
  if (iVar1 != 0) {
    uVar4 = FUN_1008_0128(param_5,0);
    uVar3 = CALLWINDOWPROC(0x1030,param_1,param_2,param_3,param_4,param_5,(int)uVar4);
    return uVar3;
  }
  if (param_4 == 7) {
    local_10 = 0x16;
    local_c = CONCAT22(local_c._2_2_,(undefined2)local_c);
  }
  else if (param_4 == 8) {
    uVar2 = GETWINDOWLONG(0x1030,0xfff0);
    if ((uVar2 & 0x1f) == 9) {
      SENDMESSAGE(0x1030,0,0,0,0x403);
    }
    local_10 = 0;
    local_c = CONCAT22(local_c._2_2_,(undefined2)local_c);
  }
  else if (param_4 == 10) {
    local_10 = 6;
    local_c = CONCAT22(local_c._2_2_,(undefined2)local_c);
  }
  else if (param_4 == 0xc) {
    local_c = GETWINDOWLONG(0x1030,0xfff0);
    if (((local_c & 0x10000000) == 0) || (((uint)local_c & 0x1f) != 7)) {
      local_10 = 0x16;
    }
    else {
      local_10 = 0x22;
    }
  }
  else {
    if (param_4 == 0xf) {
      local_18 = SENDMESSAGE(0x1030,0,0,0,0x402);
      local_12 = param_3;
      if (param_3 == 0) {
        local_12 = BEGINPAINT(0x1030,local_38,unaff_SS,param_5);
      }
      GETWINDOWLONG(0x1030,0xfff0);
      if ((extraout_DX & 0x1000) != 0) {
        FUN_1008_2502(param_5,local_12,local_18 & 8 | 6);
      }
      if (param_3 == 0) {
        ENDPAINT(0x1030,local_38,unaff_SS);
      }
      return 0;
    }
    if ((param_4 != 0x401) && (param_4 != 0x403)) {
      uVar4 = local_c;
      if (param_4 == 0x1943) {
        *param_1 = 1;
        return 1000;
      }
      goto FUN_1008_2efd;
    }
    local_10 = 4;
  }
  local_18 = SENDMESSAGE(0x1030,0,0,0,0x402);
  uVar4 = GETWINDOWLONG(0x1030,0xfff0);
  if ((uVar4 & 0x10000000) != 0) {
    if (param_4 != 7) {
      local_c = uVar4;
      SETWINDOWLONG(0x1030,(int)uVar4,(uint)(uVar4 >> 0x10) & 0xefff,0xfff0);
      uVar4 = local_c;
    }
    local_c = uVar4;
    uVar4 = FUN_1008_0128(param_5,0);
    iVar1 = param_5;
    local_16 = CALLWINDOWPROC(0x1030,param_1,param_2,param_3,param_4,param_5,(int)uVar4);
    uVar3 = (undefined2)(uVar4 >> 0x10);
    if (param_4 != 7) {
      iVar1 = -0x10;
      iVar6 = param_5;
      iVar7 = param_5;
      uVar5 = GETWINDOWLONG(0x1030,0xfff0);
      SETWINDOWLONG(0x1030,(int)uVar5,(uint)((ulong)uVar5 >> 0x10) | 0x1000,iVar6);
      uVar4 = CONCAT22(uVar3,iVar7);
    }
    iVar6 = param_5;
    local_e = SENDMESSAGE(0x1030,0,0,0,0x402);
    if (((param_4 == 0x403) || (param_4 == 0x401)) && (local_18 == local_e)) {
      return (undefined2)local_16;
    }
    local_12 = GETDC(0x1030,param_5,iVar6,iVar1,uVar4);
    if (local_12 == 0) {
      return (undefined2)local_16;
    }
    if ((local_18 & 3) != (local_e & 3)) {
      local_10 = local_10 | 4;
    }
    EXCLUDEUPDATERGN(0x1030,param_5);
    FUN_1008_2502(param_5,local_12,(local_18 ^ local_e) & 8 | local_10);
    RELEASEDC(0x1030,local_12);
    return (undefined2)local_16;
  }
FUN_1008_2efd:
  local_c = uVar4;
  uVar4 = FUN_1008_0128(param_5,0);
  uVar3 = CALLWINDOWPROC(0x1030,param_1,param_2,param_3,param_4,param_5,(int)uVar4);
  return uVar3;
}



/* ==== thunk_FUN_1008_2efd @ 1008:2eb7 ==== 
 * signature: undefined thunk_FUN_1008_2efd(void)
 * body: 1008:2eb7-1008:2eb9
 * thunk to: FUN_1008_2efd
 */

void thunk_FUN_1008_2efd(void)

{
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar1;
  
  uVar1 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),0);
  CALLWINDOWPROC(unaff_CS,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                 *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                 *(undefined2 *)(unaff_BP + 0xe),(int)uVar1);
  return;
}



/* ==== FUN_1008_2eba @ 1008:2eba ==== 
 * signature: undefined FUN_1008_2eba(void)
 * body: 1008:2eba-1008:2efc
 */

/* WARNING: Removing unreachable block (ram,0x10082d00) */
/* WARNING: Removing unreachable block (ram,0x10082c5d) */
/* WARNING: Removing unreachable block (ram,0x10082e75) */
/* WARNING: Removing unreachable block (ram,0x10082c39) */
/* WARNING: Removing unreachable block (ram,0x10082c97) */

undefined2 FUN_1008_2eba(void)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int in_AX;
  uint extraout_DX;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar3 = unaff_CS;
  if (in_AX == 7) {
    *(undefined2 *)(unaff_BP + -0xe) = 0x16;
  }
  else if (in_AX == 8) {
    uVar2 = GETWINDOWLONG(unaff_CS,0xfff0);
    if ((uVar2 & 0x1f) == 9) {
      SENDMESSAGE(0x1030,0,0,0,0x403);
    }
    *(undefined2 *)(unaff_BP + -0xe) = 0;
    uVar3 = 0x1030;
  }
  else if (in_AX == 10) {
    *(undefined2 *)(unaff_BP + -0xe) = 6;
  }
  else if (in_AX == 0xc) {
    uVar3 = 0x1030;
    uVar6 = GETWINDOWLONG(unaff_CS,0xfff0);
    *(undefined2 *)(unaff_BP + -10) = (int)uVar6;
    *(undefined2 *)(unaff_BP + -8) = (int)((ulong)uVar6 >> 0x10);
    if (((*(uint *)(unaff_BP + -8) & 0x1000) == 0) || ((*(uint *)(unaff_BP + -10) & 0x1f) != 7)) {
      *(undefined2 *)(unaff_BP + -0xe) = 0x16;
    }
    else {
      *(undefined2 *)(unaff_BP + -0xe) = 0x22;
    }
  }
  else {
    if (in_AX == 0xf) {
      uVar3 = SENDMESSAGE(unaff_CS,0,0,0,0x402);
      *(undefined2 *)(unaff_BP + -0x16) = uVar3;
      iVar1 = *(int *)(unaff_BP + 10);
      *(int *)(unaff_BP + -0x10) = iVar1;
      if (iVar1 == 0) {
        uVar3 = BEGINPAINT(0x1030,unaff_BP + -0x36,unaff_SS,*(undefined2 *)(unaff_BP + 0xe));
        *(undefined2 *)(unaff_BP + -0x10) = uVar3;
      }
      GETWINDOWLONG(0x1030,0xfff0);
      if ((extraout_DX & 0x1000) != 0) {
        FUN_1008_2502(*(int *)(unaff_BP + 0xe),*(int *)(unaff_BP + -0x10),
                      *(uint *)(unaff_BP + -0x16) & 8 | 6);
      }
      if (*(int *)(unaff_BP + 10) == 0) {
        ENDPAINT(0x1030,unaff_BP + -0x36,unaff_SS);
      }
      return 0;
    }
    if ((in_AX != 0x401) && (in_AX != 0x403)) {
      if (in_AX == 0x1943) {
        *(undefined2 *)*(undefined2 *)(unaff_BP + 6) = 1;
        return 1000;
      }
      goto FUN_1008_2efd;
    }
    *(undefined2 *)(unaff_BP + -0xe) = 4;
  }
  uVar3 = SENDMESSAGE(uVar3,0,0,0,0x402);
  *(undefined2 *)(unaff_BP + -0x16) = uVar3;
  unaff_CS = 0x1030;
  uVar5 = GETWINDOWLONG(0x1030,0xfff0);
  *(undefined2 *)(unaff_BP + -10) = (int)uVar5;
  *(undefined2 *)(unaff_BP + -8) = (int)(uVar5 >> 0x10);
  if ((uVar5 & 0x10000000) != 0) {
    if (*(int *)(unaff_BP + 0xc) != 7) {
      SETWINDOWLONG(0x1030,*(undefined2 *)(unaff_BP + -10),*(uint *)(unaff_BP + -8) & 0xefff,0xfff0)
      ;
    }
    uVar5 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),0);
    uVar3 = *(undefined2 *)(unaff_BP + 0xe);
    uVar6 = CALLWINDOWPROC(0x1030,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                           *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),uVar3,
                           (int)uVar5);
    uVar8 = (undefined2)(uVar5 >> 0x10);
    *(undefined2 *)(unaff_BP + -0x14) = (int)uVar6;
    *(undefined2 *)(unaff_BP + -0x12) = (int)((ulong)uVar6 >> 0x10);
    if (*(int *)(unaff_BP + 0xc) != 7) {
      uVar4 = *(undefined2 *)(unaff_BP + 0xe);
      uVar3 = 0xfff0;
      uVar7 = *(undefined2 *)(unaff_BP + 0xe);
      uVar6 = GETWINDOWLONG(0x1030,0xfff0);
      SETWINDOWLONG(0x1030,(int)uVar6,(uint)((ulong)uVar6 >> 0x10) | 0x1000,uVar7);
      uVar5 = CONCAT22(uVar8,uVar4);
    }
    uVar8 = *(undefined2 *)(unaff_BP + 0xe);
    uVar4 = SENDMESSAGE(0x1030,0,0,0,0x402);
    *(undefined2 *)(unaff_BP + -0xc) = uVar4;
    if (((*(int *)(unaff_BP + 0xc) != 0x403) && (*(int *)(unaff_BP + 0xc) != 0x401)) ||
       (*(int *)(unaff_BP + -0x16) != *(int *)(unaff_BP + -0xc))) {
      uVar3 = GETDC(0x1030,*(undefined2 *)(unaff_BP + 0xe),uVar8,uVar3,uVar5);
      *(undefined2 *)(unaff_BP + -0x10) = uVar3;
      if (*(int *)(unaff_BP + -0x10) != 0) {
        if ((*(uint *)(unaff_BP + -0x16) & 3) != (*(uint *)(unaff_BP + -0xc) & 3)) {
          *(uint *)(unaff_BP + -0xe) = *(uint *)(unaff_BP + -0xe) | 4;
        }
        EXCLUDEUPDATERGN(0x1030,*(undefined2 *)(unaff_BP + 0xe));
        FUN_1008_2502(*(int *)(unaff_BP + 0xe),*(int *)(unaff_BP + -0x10),
                      (*(uint *)(unaff_BP + -0x16) ^ *(uint *)(unaff_BP + -0xc)) & 8 |
                      *(uint *)(unaff_BP + -0xe));
        RELEASEDC(0x1030,*(undefined2 *)(unaff_BP + -0x10));
      }
    }
    return *(undefined2 *)(unaff_BP + -0x14);
  }
FUN_1008_2efd:
  uVar5 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),0);
  uVar3 = CALLWINDOWPROC(unaff_CS,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                         *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                         *(undefined2 *)(unaff_BP + 0xe),(int)uVar5);
  return uVar3;
}



/* ==== FUN_1008_2efd @ 1008:2efd ==== 
 * signature: undefined FUN_1008_2efd(void)
 * body: 1008:2efd-1008:2f2d
 */

void FUN_1008_2efd(void)

{
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar1;
  
  uVar1 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),0);
  CALLWINDOWPROC(unaff_CS,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                 *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                 *(undefined2 *)(unaff_BP + 0xe),(int)uVar1);
  return;
}



/* ==== FUN_1008_2f2e @ 1008:2f2e ==== 
 * signature: undefined __cdecl16near FUN_1008_2f2e(undefined2 param_1, int param_2, int param_3)
 * body: 1008:2f2e-1008:3393
 */

/* WARNING: Removing unreachable block (ram,0x1008329d) */
/* WARNING: Removing unreachable block (ram,0x10083045) */
/* WARNING: Removing unreachable block (ram,0x10082f85) */
/* WARNING: Removing unreachable block (ram,0x10082f55) */
/* WARNING: Removing unreachable block (ram,0x10083020) */
/* WARNING: Removing unreachable block (ram,0x10083250) */
/* WARNING: Removing unreachable block (ram,0x10083316) */

void __cdecl16near FUN_1008_2f2e(undefined2 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int local_38;
  int local_34;
  undefined1 local_2c [16];
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  undefined2 local_e;
  undefined2 local_c;
  uint local_a;
  ulong local_8;
  
  uVar8 = 0xfff0;
  uVar1 = param_1;
  local_8 = GETWINDOWLONG(unaff_CS,0xfff0);
  if ((local_8 & 0x10000000) != 0) {
    if ((param_3 == 3) && (((uint)local_8 & 3) == 3)) {
      uVar8 = param_1;
      lVar4 = SENDMESSAGE(0x1030,0,0,0,0x417);
      if (lVar4 != 0) {
        return;
      }
    }
    if (param_2 != 0) {
      HIDECARET(0x1030,param_1,uVar8,uVar1);
    }
    uVar8 = param_1;
    GETWINDOWRECT(0x1030,&local_18,unaff_SS);
    uVar1 = GETPARENT(0x1030,param_1,uVar8);
    local_c = uVar1;
    SCREENTOCLIENT(0x1030,&local_18,unaff_SS);
    uVar8 = local_c;
    SCREENTOCLIENT(0x1030,&local_14,unaff_SS);
    local_e = GETDC(0x1030,local_c,uVar8,uVar1);
    local_a = 0xf;
    if ((local_8 & 0x100000) != 0) {
      local_a = 7;
    }
    if ((local_8 & 0x200000) != 0) {
      local_a = local_a & 0xfffb;
    }
    local_10 = GETWINDOWWORD(0x1030,0xfff4);
    uVar8 = local_c;
    if (local_10 == param_2 + 1000) {
      local_1a = 0x29a;
      local_1c = SENDMESSAGE(0x1030,&local_1a,unaff_SS,0,0x1943);
      GETCLASSNAME(0x1030,0x10,local_2c,unaff_SS);
      iVar2 = LSTRCMP(0x1030,100,0x1030,local_2c);
      if ((iVar2 == 0) || ((uVar8 = local_c, local_1a == 1 && (local_1c == 0x3eb)))) {
        uVar8 = GETPARENT(0x1030,local_c);
        uVar7 = param_1;
        GETWINDOWRECT(0x1030,&local_18,unaff_SS);
        uVar6 = uVar8;
        SCREENTOCLIENT(0x1030,&local_18,unaff_SS);
        uVar5 = uVar8;
        SCREENTOCLIENT(0x1030,&local_14,unaff_SS);
        uVar1 = local_c;
        RELEASEDC(0x1030,local_e);
        local_e = GETDC(0x1030,uVar8,uVar1,uVar5,uVar6,uVar7);
        if (param_2 == 0) {
          local_16 = local_16 + 1;
          local_a = local_a & 0xfffd;
        }
        else {
          uVar1 = local_c;
          uVar3 = GETWINDOWLONG(0x1030,0xfff0);
          if (((uVar3 & 3) == 2) || ((uVar3 & 3) == 3)) {
            uVar5 = local_c;
            lVar4 = SENDMESSAGE(0x1030,0,0,0,0x417);
            if (lVar4 != 0) {
              RELEASEDC(0x1030,local_e);
              SHOWCARET(0x1030,param_1,uVar8,uVar5,uVar1);
              return;
            }
          }
          else {
            local_a = local_a & 0xfff7;
            GETWINDOW(0x1030,5);
            GETWINDOWRECT();
            local_14 = local_14 - (local_34 - local_38);
            FUN_1008_05e6(local_e,&local_18,unaff_SS,0x1008);
            local_14 = local_14 + (local_34 - local_38);
          }
        }
      }
    }
    local_c = uVar8;
    FUN_1008_05e6(local_e,&local_18,unaff_SS,local_a);
    if ((param_3 == 3) && (((uint)local_8 & 3) == 3)) {
      local_18 = GETSYSTEMMETRICS(0x1030,2);
      local_18 = local_14 - local_18;
      FUN_1008_0428(local_e,(int *)CONCAT22(unaff_SS,&local_18),7,7,0xc);
      FUN_1008_2034(param_1);
    }
    else {
      if ((local_8 & 0x200000) != 0) {
        local_14 = local_14 + 1;
        FUN_1008_0428(local_e,(int *)CONCAT22(unaff_SS,&local_18),0,0,4);
        local_14 = local_14 + -1;
        local_1a = local_18;
        local_18 = GETSYSTEMMETRICS(0x1030,2);
        local_18 = local_14 - local_18;
        FUN_1008_0428(local_e,(int *)CONCAT22(unaff_SS,&local_18),7,7,8);
        local_18 = local_1a;
      }
      if ((local_8 & 0x100000) != 0) {
        local_12 = local_12 + 1;
        FUN_1008_0428(local_e,(int *)CONCAT22(unaff_SS,&local_18),0,0,8);
        local_12 = local_12 + -1;
        local_16 = GETSYSTEMMETRICS(0x1030,0x15);
        local_16 = local_12 - local_16;
        FUN_1008_0428(local_e,(int *)CONCAT22(unaff_SS,&local_18),7,7,4);
      }
    }
    uVar8 = local_c;
    RELEASEDC(0x1030,local_e);
    if (param_2 != 0) {
      SHOWCARET(0x1030,param_1,uVar8);
    }
  }
  return;
}



/* ==== FUN_1008_3394 @ 1008:3394 ==== 
 * signature: undefined2 __cdecl16near FUN_1008_3394(int param_1, int param_2, int param_3, undefined2 * param_4, undefined2 param_5, int param_6)
 * body: 1008:3394-1008:351d
 */

/* WARNING: Removing unreachable block (ram,0x1008345b) */
/* WARNING: Removing unreachable block (ram,0x10083508) */

undefined2 __cdecl16near
FUN_1008_3394(int param_1,int param_2,int param_3,undefined2 *param_4,undefined2 param_5,int param_6
             )

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  ulong uVar4;
  uint local_c;
  
  if (param_2 == 0x82) {
    uVar3 = FUN_1008_0364(param_1,0x82,param_3,param_4,param_5,param_6);
    uVar2 = (undefined2)uVar3;
  }
  else {
    iVar1 = GETPROP();
    if (iVar1 == 0) {
      uVar4 = FUN_1008_0128(param_1,param_6);
      uVar2 = CALLWINDOWPROC(0x1030,param_4,param_5,param_3,param_2,param_1,(int)uVar4);
      if ((param_6 != 3) || (local_c = GETWINDOWLONG(0x1030,0xfff0), (local_c & 3) != 2)) {
        if (param_2 == 0xf) {
          if (((param_6 != 3) || ((local_c & 3) == 2)) || ((local_c & 3) == 3)) {
            FUN_1008_2f2e(param_1,1,param_6);
          }
        }
        else if (param_2 == 0x18) {
          if ((DAT_1018_0180 < 0x30a) && (param_3 == 0)) {
            FUN_1008_1ed8(param_1,0);
          }
        }
        else if (param_2 == 0x46) {
          if (0x309 < DAT_1018_0180) {
            FUN_1008_1ed8(param_1,(undefined2 *)CONCAT22(param_5,param_4));
          }
        }
        else if (param_2 == 0x1943) {
          *param_4 = 1;
          uVar2 = 0x3ea;
        }
      }
    }
    else {
      uVar4 = FUN_1008_0128(param_1,param_6);
      uVar2 = CALLWINDOWPROC(0x1030,param_4,param_5,param_3,param_2,param_1,(int)uVar4);
    }
  }
  return uVar2;
}



/* ==== thunk_FUN_1008_3544 @ 1008:351e ==== 
 * signature: undefined thunk_FUN_1008_3544(void)
 * body: 1008:351e-1008:3520
 * thunk to: FUN_1008_3544
 */

undefined4 thunk_FUN_1008_3544(void)

{
  int unaff_BP;
  undefined2 unaff_SS;
  
  return CONCAT22(*(undefined2 *)(unaff_BP + -4),*(undefined2 *)(unaff_BP + -6));
}



/* ==== FUN_1008_3521 @ 1008:3521 ==== 
 * signature: undefined FUN_1008_3521(void)
 * body: 1008:3521-1008:3543
 */

/* WARNING: Removing unreachable block (ram,0x10083508) */

undefined4 FUN_1008_3521(void)

{
  undefined2 uVar1;
  int in_AX;
  undefined2 uVar2;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if (in_AX == 0xf) {
    if (((*(int *)(unaff_BP + 0xe) != 3) || ((*(uint *)(unaff_BP + -10) & 3) == 2)) ||
       ((*(uint *)(unaff_BP + -10) & 3) == 3)) {
      FUN_1008_2f2e(*(undefined2 *)(unaff_BP + 4),1,*(int *)(unaff_BP + 0xe));
    }
  }
  else if (in_AX == 0x18) {
    if ((DAT_1018_0180 < 0x30a) && (*(int *)(unaff_BP + 8) == 0)) {
      FUN_1008_1ed8(*(undefined2 *)(unaff_BP + 4),0);
    }
  }
  else if (in_AX == 0x46) {
    if (0x309 < DAT_1018_0180) {
      FUN_1008_1ed8(*(undefined2 *)(unaff_BP + 4),
                    CONCAT22(*(undefined2 *)(unaff_BP + 0xc),*(undefined2 *)(unaff_BP + 10)));
    }
  }
  else if (in_AX == 0x1943) {
    *(undefined2 *)*(undefined2 *)(unaff_BP + 10) = 1;
    uVar1 = 0x3ea;
    uVar2 = 0;
    goto LAB_1008_354d;
  }
  uVar1 = *(undefined2 *)(unaff_BP + -6);
  uVar2 = *(undefined2 *)(unaff_BP + -4);
LAB_1008_354d:
  return CONCAT22(uVar2,uVar1);
}



/* ==== FUN_1008_3544 @ 1008:3544 ==== 
 * signature: undefined FUN_1008_3544(void)
 * body: 1008:3544-1008:3552
 */

undefined4 FUN_1008_3544(void)

{
  int unaff_BP;
  undefined2 unaff_SS;
  
  return CONCAT22(*(undefined2 *)(unaff_BP + -4),*(undefined2 *)(unaff_BP + -6));
}



/* ==== EDITWNDPROC3D @ 1008:3554 ==== 
 * signature: undefined __stdcall16far EDITWNDPROC3D(undefined2 * param_1, undefined2 param_2, int param_3, int param_4, int param_5)
 * body: 1008:3554-1008:358f
 */

void __stdcall16far
EDITWNDPROC3D(undefined2 *param_1,undefined2 param_2,int param_3,int param_4,int param_5)

{
  FUN_1008_3394(param_5,param_4,param_3,param_1,param_2,2);
  return;
}



/* ==== FUN_1008_3590 @ 1008:3590 ==== 
 * signature: undefined2 __cdecl16near FUN_1008_3590(int param_1, int param_2, int param_3, undefined2 * param_4, undefined2 param_5, int param_6)
 * body: 1008:3590-1008:377b
 */

undefined2 __cdecl16near
FUN_1008_3590(int param_1,int param_2,int param_3,undefined2 *param_4,undefined2 param_5,int param_6
             )

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar2;
  ulong uVar3;
  undefined1 local_1a [6];
  int local_14;
  undefined2 local_12;
  undefined2 local_10;
  int local_e;
  undefined2 uStack_c;
  int local_a;
  undefined4 local_8;
  
  if (param_2 == 0x82) {
    uVar2 = FUN_1008_0364(param_1,0x82,param_3,param_4,param_5,param_6);
    local_8._0_2_ = (undefined2)uVar2;
  }
  else {
    iVar1 = GETPROP(unaff_CS,DAT_1018_017a,0);
    if (iVar1 == 0) {
      if (param_2 == 0xf) {
        uVar3 = FUN_1008_0128(param_1,param_6);
        local_8 = CALLWINDOWPROC(0x1030,param_4,param_5,param_3,0xf,param_1,(int)uVar3);
        FUN_1008_2f2e(param_1,0,param_6);
      }
      else {
        if (param_2 == 0x18) {
          if ((DAT_1018_0180 < 0x30a) && (param_3 == 0)) {
            FUN_1008_1ed8(param_1,0);
          }
        }
        else if (param_2 == 0x46) {
          if (0x309 < DAT_1018_0180) {
            FUN_1008_1ed8(param_1,(undefined2 *)CONCAT22(param_5,param_4));
          }
        }
        else if (param_2 == 0x83) {
          if (DAT_1018_0180 < 0x30a) {
            GETWINDOWRECT(0x1030,local_1a,unaff_SS);
            uVar3 = FUN_1008_0128(param_1,param_6);
            local_8 = CALLWINDOWPROC(0x1030,param_4,param_5,param_3,0x83,param_1,(int)uVar3);
            local_10 = *param_4;
            local_e = param_4[1];
            uStack_c = param_4[2];
            local_a = param_4[3];
            INFLATERECT(0x1030,1,2,&local_10);
            if (local_14 <= local_a) {
              return (undefined2)local_8;
            }
            local_e = local_a + 1;
            local_a = local_14 + 1;
            local_12 = GETPARENT(0x1030,param_1);
            SCREENTOCLIENT(0x1030,&local_10,unaff_SS);
            SCREENTOCLIENT(0x1030,&uStack_c,unaff_SS);
            INVALIDATERECT(0x1030,1,&local_10,unaff_SS,local_12);
            return (undefined2)local_8;
          }
        }
        else if (param_2 == 0x1943) {
          *param_4 = 1;
          return 0x3e9;
        }
        uVar3 = FUN_1008_0128(param_1,param_6);
        local_8._0_2_ = CALLWINDOWPROC(0x1030,param_4,param_5,param_3,param_2,param_1,(int)uVar3);
      }
    }
    else {
      uVar3 = FUN_1008_0128(param_1,param_6);
      local_8._0_2_ = CALLWINDOWPROC(0x1030,param_4,param_5,param_3,param_2,param_1,(int)uVar3);
    }
  }
  return (undefined2)local_8;
}



/* ==== thunk_FUN_1008_37aa @ 1008:377c ==== 
 * signature: undefined thunk_FUN_1008_37aa(void)
 * body: 1008:377c-1008:377e
 * thunk to: FUN_1008_37aa
 */

void thunk_FUN_1008_37aa(void)

{
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar1;
  
  uVar1 = FUN_1008_0128(*(int *)(unaff_BP + 4),*(int *)(unaff_BP + 0xe));
  CALLWINDOWPROC(unaff_CS,*(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                 *(undefined2 *)(unaff_BP + 8),*(undefined2 *)(unaff_BP + 6),
                 *(undefined2 *)(unaff_BP + 4),(int)uVar1);
  return;
}



/* ==== FUN_1008_377f @ 1008:377f ==== 
 * signature: undefined FUN_1008_377f(void)
 * body: 1008:377f-1008:37a9
 */

undefined2 FUN_1008_377f(void)

{
  undefined2 *puVar1;
  int in_AX;
  undefined2 uVar2;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar3;
  undefined4 uVar4;
  
  if (in_AX == 0xf) {
    uVar3 = FUN_1008_0128(*(int *)(unaff_BP + 4),*(int *)(unaff_BP + 0xe));
    uVar4 = CALLWINDOWPROC(unaff_CS,*(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                           *(undefined2 *)(unaff_BP + 8),*(undefined2 *)(unaff_BP + 6),
                           *(undefined2 *)(unaff_BP + 4),(int)uVar3);
    *(undefined2 *)(unaff_BP + -6) = (int)uVar4;
    *(undefined2 *)(unaff_BP + -4) = (int)((ulong)uVar4 >> 0x10);
    FUN_1008_2f2e(*(undefined2 *)(unaff_BP + 4),0,*(int *)(unaff_BP + 0xe));
    return *(undefined2 *)(unaff_BP + -6);
  }
  if (in_AX == 0x18) {
    if ((DAT_1018_0180 < 0x30a) && (*(int *)(unaff_BP + 8) == 0)) {
      FUN_1008_1ed8(*(undefined2 *)(unaff_BP + 4),0);
    }
  }
  else if (in_AX == 0x46) {
    if (0x309 < DAT_1018_0180) {
      FUN_1008_1ed8(*(undefined2 *)(unaff_BP + 4),
                    CONCAT22(*(undefined2 *)(unaff_BP + 0xc),*(undefined2 *)(unaff_BP + 10)));
    }
  }
  else if (in_AX == 0x83) {
    if (DAT_1018_0180 < 0x30a) {
      GETWINDOWRECT(unaff_CS,unaff_BP + -0x18,unaff_SS);
      uVar3 = FUN_1008_0128(*(int *)(unaff_BP + 4),*(int *)(unaff_BP + 0xe));
      uVar4 = CALLWINDOWPROC(0x1030,*(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                             *(undefined2 *)(unaff_BP + 8),*(undefined2 *)(unaff_BP + 6),
                             *(undefined2 *)(unaff_BP + 4),(int)uVar3);
      *(undefined2 *)(unaff_BP + -6) = (int)uVar4;
      *(undefined2 *)(unaff_BP + -4) = (int)((ulong)uVar4 >> 0x10);
      puVar1 = (undefined2 *)*(undefined2 *)(unaff_BP + 10);
      uVar2 = *(undefined2 *)(unaff_BP + 0xc);
      *(undefined2 *)(unaff_BP + -0xe) = *puVar1;
      *(undefined2 *)(unaff_BP + -0xc) = puVar1[1];
      *(undefined2 *)(unaff_BP + -10) = puVar1[2];
      *(undefined2 *)(unaff_BP + -8) = puVar1[3];
      INFLATERECT(0x1030,1,2,unaff_BP + -0xe);
      if (*(int *)(unaff_BP + -8) < *(int *)(unaff_BP + -0x12)) {
        *(int *)(unaff_BP + -0xc) = *(int *)(unaff_BP + -8) + 1;
        *(int *)(unaff_BP + -8) = *(int *)(unaff_BP + -0x12) + 1;
        uVar2 = GETPARENT(0x1030,*(undefined2 *)(unaff_BP + 4));
        *(undefined2 *)(unaff_BP + -0x10) = uVar2;
        SCREENTOCLIENT(0x1030,unaff_BP + -0xe,unaff_SS);
        SCREENTOCLIENT(0x1030,unaff_BP + -10,unaff_SS);
        INVALIDATERECT(0x1030,1,unaff_BP + -0xe,unaff_SS,*(undefined2 *)(unaff_BP + -0x10));
      }
      return *(undefined2 *)(unaff_BP + -6);
    }
  }
  else if (in_AX == 0x1943) {
    *(undefined2 *)*(undefined2 *)(unaff_BP + 10) = 1;
    return 0x3e9;
  }
  uVar3 = FUN_1008_0128(*(int *)(unaff_BP + 4),*(int *)(unaff_BP + 0xe));
  uVar2 = CALLWINDOWPROC(unaff_CS,*(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                         *(undefined2 *)(unaff_BP + 8),*(undefined2 *)(unaff_BP + 6),
                         *(undefined2 *)(unaff_BP + 4),(int)uVar3);
  return uVar2;
}



/* ==== FUN_1008_37aa @ 1008:37aa ==== 
 * signature: undefined FUN_1008_37aa(void)
 * body: 1008:37aa-1008:37d5
 */

void FUN_1008_37aa(void)

{
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar1;
  
  uVar1 = FUN_1008_0128(*(int *)(unaff_BP + 4),*(int *)(unaff_BP + 0xe));
  CALLWINDOWPROC(unaff_CS,*(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                 *(undefined2 *)(unaff_BP + 8),*(undefined2 *)(unaff_BP + 6),
                 *(undefined2 *)(unaff_BP + 4),(int)uVar1);
  return;
}



/* ==== LISTWNDPROC3D @ 1008:37d6 ==== 
 * signature: undefined __stdcall16far LISTWNDPROC3D(undefined2 * param_1, undefined2 param_2, int param_3, int param_4, int param_5)
 * body: 1008:37d6-1008:3811
 */

void __stdcall16far
LISTWNDPROC3D(undefined2 *param_1,undefined2 param_2,int param_3,int param_4,int param_5)

{
  FUN_1008_3590(param_5,param_4,param_3,param_1,param_2,1);
  return;
}



/* ==== COMBOWNDPROC3D @ 1008:3812 ==== 
 * signature: undefined2 __stdcall16far COMBOWNDPROC3D(undefined2 * param_1, undefined2 param_2, int param_3, int param_4, int param_5)
 * body: 1008:3812-1008:3842
 */

undefined2 __stdcall16far
COMBOWNDPROC3D(undefined2 *param_1,undefined2 param_2,int param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  
  if (param_4 == 0x1943) {
    *param_1 = 1;
    uVar1 = 0x3eb;
  }
  else {
    uVar1 = FUN_1008_3394(param_5,param_4,param_3,param_1,param_2,3);
  }
  return uVar1;
}



/* ==== thunk_FUN_1008_3851 @ 1008:3843 ==== 
 * signature: undefined thunk_FUN_1008_3851(void)
 * body: 1008:3843-1008:3845
 * thunk to: FUN_1008_3851
 */

void thunk_FUN_1008_3851(void)

{
  int unaff_BP;
  undefined2 unaff_SS;
  
  FUN_1008_3394(*(int *)(unaff_BP + 0xe),*(int *)(unaff_BP + 0xc),*(int *)(unaff_BP + 10),
                (undefined2 *)*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),3);
  return;
}



/* ==== FUN_1008_3846 @ 1008:3846 ==== 
 * signature: undefined FUN_1008_3846(void)
 * body: 1008:3846-1008:3850
 */

undefined2 FUN_1008_3846(void)

{
  undefined2 uVar1;
  int in_AX;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if (in_AX == 0x1943) {
    *(undefined2 *)*(undefined2 *)(unaff_BP + 6) = 1;
    uVar1 = 0x3eb;
  }
  else {
    uVar1 = FUN_1008_3394(*(int *)(unaff_BP + 0xe),*(int *)(unaff_BP + 0xc),*(int *)(unaff_BP + 10),
                          (undefined2 *)*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                          3);
  }
  return uVar1;
}



/* ==== FUN_1008_3851 @ 1008:3851 ==== 
 * signature: undefined FUN_1008_3851(void)
 * body: 1008:3851-1008:3877
 */

void FUN_1008_3851(void)

{
  int unaff_BP;
  undefined2 unaff_SS;
  
  FUN_1008_3394(*(int *)(unaff_BP + 0xe),*(int *)(unaff_BP + 0xc),*(int *)(unaff_BP + 10),
                (undefined2 *)*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),3);
  return;
}



/* ==== FUN_1008_3878 @ 1008:3878 ==== 
 * signature: undefined __cdecl16near FUN_1008_3878(undefined2 param_1, undefined2 param_2, int * param_3, uint param_4, uint param_5)
 * body: 1008:3878-1008:39f7
 */

/* WARNING: Removing unreachable block (ram,0x1008397a) */
/* WARNING: Removing unreachable block (ram,0x10083927) */
/* WARNING: Removing unreachable block (ram,0x100839d1) */

void __cdecl16near
FUN_1008_3878(undefined2 param_1,undefined2 param_2,int *param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined4 uVar5;
  undefined2 uVar6;
  uint local_e;
  undefined2 local_8;
  undefined2 local_6;
  
  uVar5 = CONCAT22(local_6,local_8);
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  piVar3 = (int *)param_3;
  uVar6 = param_2;
  PATBLT(unaff_CS,0x21,0xf0,piVar3[3] - piVar3[1],piVar3[2] - *param_3,piVar3[1],*param_3);
  iVar1 = GETWINDOWTEXTLENGTH(0x1030,param_1,uVar6);
  uVar6 = 0x60;
  iVar2 = LOCALALLOC(0x1030,iVar1 + 5);
  if (iVar2 != 0) {
    uVar4 = 0x38fb;
    iVar1 = GETWINDOWTEXT(0x1030,iVar1 + 2,iVar2,0x1018,param_1,uVar6);
    if (iVar1 == 0) {
      LOCALFREE(0x1030,iVar2);
    }
    else {
      if ((param_4 & 0xf) == 0xc) {
        local_e = 0x140;
      }
      else {
        local_e = param_4 & 0xf | 0x150;
      }
      if ((param_4 & 0x80) != 0) {
        local_e = local_e | 0x800;
      }
      if ((param_5 & 0x800) != 0) {
        uVar4 = param_2;
        uVar5 = SETTEXTCOLOR(0x1030,DAT_1018_019c,DAT_1018_019e);
      }
      DRAWTEXT(0x1030,local_e,param_3,0xffff,iVar2,0x1018);
      LOCALFREE(0x1030,iVar2,param_2,uVar4);
      if ((param_5 & 0x800) != 0) {
        SETTEXTCOLOR(0x1030,uVar5);
      }
    }
  }
  return;
}



/* ==== FUN_1008_39f8 @ 1008:39f8 ==== 
 * signature: undefined __cdecl16near FUN_1008_39f8(undefined2 param_1, undefined2 param_2)
 * body: 1008:39f8-1008:3ba2
 */

/* WARNING: Removing unreachable block (ram,0x10083a25) */

void __cdecl16near FUN_1008_39f8(undefined2 param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int local_14;
  int local_12;
  int local_c;
  int local_a;
  
  uVar3 = GETWINDOWLONG(unaff_CS,0xfff0);
  if ((uVar3 & 0x10000000) == 0) {
    return;
  }
  uVar7 = param_1;
  GETCLIENTRECT(0x1030,&local_c,unaff_SS);
  uVar1 = (uint)uVar3 & 0xf;
  if ((((uVar3 & 0xf) == 0) || (uVar1 == 1)) || (uVar1 == 2)) {
LAB_1008_3ae6:
    uVar5 = 0x31;
    uVar6 = param_1;
    iVar2 = SENDMESSAGE(0x1030,0,0,0,0x31);
    if (iVar2 == 0) {
      local_12 = 0;
    }
    else {
      uVar5 = param_2;
      local_12 = SELECTOBJECT(0x1030,iVar2);
    }
    uVar4 = param_2;
    SETBKMODE(0x1030,2);
    GETPARENT(0x1030,param_1,uVar4,uVar5,uVar6,uVar7);
    iVar2 = SENDMESSAGE(0x1030,param_1,6,param_2,0x19);
    if (iVar2 == 0) {
      local_14 = 0;
    }
    else {
      local_14 = SELECTOBJECT(0x1030,iVar2);
    }
    FUN_1008_3878(param_1,param_2,(int *)CONCAT22(unaff_SS,&local_c),(uint)uVar3,
                  (uint)(uVar3 >> 0x10));
    if (local_12 != 0) {
      SELECTOBJECT();
    }
    if (local_14 == 0) {
      return;
    }
    SELECTOBJECT();
    return;
  }
  if (uVar1 == 4) {
LAB_1008_3a51:
    FUN_1008_0428(param_2,(int *)CONCAT22(unaff_SS,&local_c),2,0,0xf);
  }
  else {
    if (uVar1 == 5) {
LAB_1008_3a70:
      local_c = local_c + 1;
      local_a = local_a + 1;
      FUN_1008_0428(param_2,(int *)CONCAT22(unaff_SS,&local_c),0,0,0xf);
      OFFSETRECT(0x1030,0xffff,0xffff,&local_c);
      FUN_1008_0428(param_2,(int *)CONCAT22(unaff_SS,&local_c),2,2,0xf);
      return;
    }
    if (uVar1 != 6) {
      if (uVar1 == 7) goto LAB_1008_3a51;
      if (uVar1 == 8) goto LAB_1008_3a70;
      if (uVar1 != 9) {
        if (uVar1 != 0xc) {
          return;
        }
        goto LAB_1008_3ae6;
      }
    }
    FUN_1008_0428(param_2,(int *)CONCAT22(unaff_SS,&local_c),0,2,0xf);
  }
  return;
}



/* ==== thunk_FUN_1008_3c49 @ 1008:3ba3 ==== 
 * signature: undefined thunk_FUN_1008_3c49(void)
 * body: 1008:3ba3-1008:3ba5
 * thunk to: FUN_1008_3c49
 */

void thunk_FUN_1008_3c49(void)

{
  return;
}



/* ==== FUN_1008_3ba6 @ 1008:3ba6 ==== 
 * signature: undefined FUN_1008_3ba6(void)
 * body: 1008:3ba6-1008:3c48
 */

void FUN_1008_3ba6(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int in_AX;
  int in_DX;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar4;
  
  if ((((in_AX == 0) && (in_DX == 0)) || ((in_AX == 1 && (in_DX == 0)))) ||
     ((in_AX == 2 && (in_DX == 0)))) {
LAB_1008_3ae6:
    uVar3 = *(undefined2 *)(unaff_BP + 4);
    uVar4 = 0x31;
    iVar1 = SENDMESSAGE(unaff_CS,0,0,0,0x31);
    *(int *)(unaff_BP + -0x10) = iVar1;
    if (iVar1 != 0) {
      uVar4 = *(undefined2 *)(unaff_BP + 6);
      uVar2 = SELECTOBJECT(0x1030,*(undefined2 *)(unaff_BP + -0x10));
      *(undefined2 *)(unaff_BP + -0x10) = uVar2;
    }
    uVar2 = *(undefined2 *)(unaff_BP + 6);
    SETBKMODE(0x1030,2);
    GETPARENT(0x1030,*(undefined2 *)(unaff_BP + 4),uVar2,uVar4,uVar3);
    iVar1 = SENDMESSAGE(0x1030,*(undefined2 *)(unaff_BP + 4),6,*(undefined2 *)(unaff_BP + 6),0x19);
    *(int *)(unaff_BP + -0x12) = iVar1;
    if (iVar1 != 0) {
      uVar3 = SELECTOBJECT(0x1030,*(undefined2 *)(unaff_BP + -0x12));
      *(undefined2 *)(unaff_BP + -0x12) = uVar3;
    }
    FUN_1008_3878(*(undefined2 *)(unaff_BP + 4),*(undefined2 *)(unaff_BP + 6),
                  (int *)CONCAT22(unaff_SS,(int *)(unaff_BP + -10)),*(uint *)(unaff_BP + -0xe),
                  *(uint *)(unaff_BP + -0xc));
    if (*(int *)(unaff_BP + -0x10) != 0) {
      SELECTOBJECT();
    }
    if (*(int *)(unaff_BP + -0x12) == 0) {
      return;
    }
    SELECTOBJECT();
    return;
  }
  if ((in_AX == 4) && (in_DX == 0)) {
LAB_1008_3a51:
    FUN_1008_0428(*(undefined2 *)(unaff_BP + 6),(int *)CONCAT22(unaff_SS,(int *)(unaff_BP + -10)),2,
                  0,0xf);
  }
  else {
    if ((in_AX == 5) && (in_DX == 0)) {
LAB_1008_3a70:
      *(int *)(unaff_BP + -10) = *(int *)(unaff_BP + -10) + 1;
      *(int *)(unaff_BP + -8) = *(int *)(unaff_BP + -8) + 1;
      FUN_1008_0428(*(undefined2 *)(unaff_BP + 6),(int *)CONCAT22(unaff_SS,(int *)(unaff_BP + -10)),
                    0,0,0xf);
      OFFSETRECT(unaff_CS,0xffff,0xffff,unaff_BP + -10);
      FUN_1008_0428(*(undefined2 *)(unaff_BP + 6),(int *)CONCAT22(unaff_SS,(int *)(unaff_BP + -10)),
                    2,2,0xf);
      return;
    }
    if ((in_AX != 6) || (in_DX != 0)) {
      if ((in_AX == 7) && (in_DX == 0)) goto LAB_1008_3a51;
      if ((in_AX == 8) && (in_DX == 0)) goto LAB_1008_3a70;
      if ((in_AX != 9) || (in_DX != 0)) {
        if (in_AX != 0xc) {
          return;
        }
        if (in_DX != 0) {
          return;
        }
        goto LAB_1008_3ae6;
      }
    }
    FUN_1008_0428(*(undefined2 *)(unaff_BP + 6),(int *)CONCAT22(unaff_SS,(int *)(unaff_BP + -10)),0,
                  2,0xf);
  }
  return;
}



/* ==== FUN_1008_3c49 @ 1008:3c49 ==== 
 * signature: undefined FUN_1008_3c49(void)
 * body: 1008:3c49-1008:3c4e
 */

void FUN_1008_3c49(void)

{
  return;
}



/* ==== STATICWNDPROC3D @ 1008:3c50 ==== 
 * signature: undefined2 __stdcall16far STATICWNDPROC3D(undefined2 * param_1, undefined2 param_2, int param_3, int param_4, int param_5)
 * body: 1008:3c50-1008:3d74
 */

undefined2 __stdcall16far
STATICWNDPROC3D(undefined2 *param_1,undefined2 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined2 uVar2;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar3;
  ulong uVar4;
  int iVar5;
  undefined1 local_2a [32];
  int local_a;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1018;
  if (param_4 == 0x82) {
    uVar3 = FUN_1008_0364(param_5,0x82,param_3,param_1,param_2,4);
    uVar2 = (undefined2)uVar3;
  }
  else {
    iVar5 = param_5;
    iVar1 = GETPROP(unaff_CS,DAT_1018_017a,0);
    if (iVar1 == 0) {
      if (param_4 == 10) {
        local_a = GETDC(0x1030,param_5,iVar5);
        FUN_1008_0656();
        FUN_1008_39f8(param_5,local_a);
        RELEASEDC(0x1030,local_a);
        uVar2 = 0;
      }
      else if (param_4 == 0xf) {
        local_a = param_3;
        if (param_3 == 0) {
          local_a = BEGINPAINT(0x1030,local_2a,unaff_SS,param_5);
          FUN_1008_0656();
        }
        FUN_1008_39f8(param_5,local_a);
        if (param_3 == 0) {
          ENDPAINT(0x1030,local_2a,unaff_SS);
        }
        uVar2 = 0;
      }
      else if (param_4 == 0x1943) {
        *param_1 = 1;
        uVar2 = 0x3ec;
      }
      else {
        uVar4 = FUN_1008_0128(param_5,4);
        uVar2 = CALLWINDOWPROC(0x1030,param_1,param_2,param_3,param_4,param_5,(int)uVar4);
      }
    }
    else {
      uVar4 = FUN_1008_0128(param_5,4);
      uVar2 = CALLWINDOWPROC(0x1030,param_1,param_2,param_3,param_4,param_5,(int)uVar4);
    }
  }
  return uVar2;
}



/* ==== thunk_FUN_1008_3d93 @ 1008:3d75 ==== 
 * signature: undefined thunk_FUN_1008_3d93(void)
 * body: 1008:3d75-1008:3d77
 * thunk to: FUN_1008_3d93
 */

void thunk_FUN_1008_3d93(void)

{
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar1;
  
  uVar1 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),4);
  CALLWINDOWPROC(unaff_CS,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                 *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                 *(undefined2 *)(unaff_BP + 0xe),(int)uVar1);
  return;
}



/* ==== FUN_1008_3d78 @ 1008:3d78 ==== 
 * signature: undefined FUN_1008_3d78(void)
 * body: 1008:3d78-1008:3d92
 */

undefined2 FUN_1008_3d78(void)

{
  int iVar1;
  undefined2 uVar2;
  int in_AX;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar3;
  
  if (in_AX == 10) {
    uVar2 = GETDC();
    *(undefined2 *)(unaff_BP + -8) = uVar2;
    FUN_1008_0656();
    FUN_1008_39f8(*(undefined2 *)(unaff_BP + 0xe),*(undefined2 *)(unaff_BP + -8));
    RELEASEDC(0x1030,*(undefined2 *)(unaff_BP + -8));
    uVar2 = 0;
  }
  else if (in_AX == 0xf) {
    iVar1 = *(int *)(unaff_BP + 10);
    *(int *)(unaff_BP + -8) = iVar1;
    if (iVar1 == 0) {
      uVar2 = BEGINPAINT(unaff_CS,unaff_BP + -0x28,unaff_SS,*(undefined2 *)(unaff_BP + 0xe));
      *(undefined2 *)(unaff_BP + -8) = uVar2;
      FUN_1008_0656();
      unaff_CS = 0x1030;
    }
    FUN_1008_39f8(*(undefined2 *)(unaff_BP + 0xe),*(undefined2 *)(unaff_BP + -8));
    if (*(int *)(unaff_BP + 10) == 0) {
      ENDPAINT(unaff_CS,unaff_BP + -0x28,unaff_SS);
    }
    uVar2 = 0;
  }
  else if (in_AX == 0x1943) {
    *(undefined2 *)*(undefined2 *)(unaff_BP + 6) = 1;
    uVar2 = 0x3ec;
  }
  else {
    uVar3 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),4);
    uVar2 = CALLWINDOWPROC(unaff_CS,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                           *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                           *(undefined2 *)(unaff_BP + 0xe),(int)uVar3);
  }
  return uVar2;
}



/* ==== FUN_1008_3d93 @ 1008:3d93 ==== 
 * signature: undefined FUN_1008_3d93(void)
 * body: 1008:3d93-1008:3dc3
 */

void FUN_1008_3d93(void)

{
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar1;
  
  uVar1 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),4);
  CALLWINDOWPROC(unaff_CS,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                 *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                 *(undefined2 *)(unaff_BP + 0xe),(int)uVar1);
  return;
}



/* ==== FUN_1008_3e93 @ 1008:3e93 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_3e93(void)
 * body: 1008:3e93-1008:3eaa
 */

undefined2 __stdcall16far FUN_1008_3e93(void)

{
  return 1;
}



/* ==== FUN_1008_3eac @ 1008:3eac ==== 
 * signature: undefined __cdecl16far FUN_1008_3eac(void)
 * body: 1008:3eac-1008:3eb6
 */

void __cdecl16far FUN_1008_3eac(void)

{
  uint in_CX;
  uint uVar1;
  
  for (uVar1 = in_CX & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  return;
}



/* ==== FUN_1008_3eb8 @ 1008:3eb8 ==== 
 * signature: undefined __cdecl16far FUN_1008_3eb8(void)
 * body: 1008:3eb8-1008:3ec2
 */

void __cdecl16far FUN_1008_3eb8(void)

{
  uint in_CX;
  uint uVar1;
  
  for (uVar1 = in_CX & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  return;
}



/* ==== FUN_1008_3ec4 @ 1008:3ec4 ==== 
 * signature: undefined __cdecl16near FUN_1008_3ec4(void)
 * body: 1008:3ec4-1008:3ece
 */

void __cdecl16near FUN_1008_3ec4(void)

{
  uint in_CX;
  uint uVar1;
  
  for (uVar1 = in_CX & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  return;
}



/* ==== FUN_1008_3ed0 @ 1008:3ed0 ==== 
 * signature: undefined __cdecl16near FUN_1008_3ed0(void)
 * body: 1008:3ed0-1008:3eda
 */

void __cdecl16near FUN_1008_3ed0(void)

{
  uint in_CX;
  uint uVar1;
  
  for (uVar1 = in_CX & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  return;
}



/* ==== FUN_1008_3edc @ 1008:3edc ==== 
 * signature: uint __cdecl16far FUN_1008_3edc(byte * param_1, byte * param_2, uint param_3)
 * body: 1008:3edc-1008:3f36
 */

uint __cdecl16far FUN_1008_3edc(byte *param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  
  if (param_3 == 0) {
    return 0;
  }
  do {
    iVar8 = (int)((ulong)param_2 >> 0x10);
    pbVar7 = (byte *)param_2;
    iVar3 = (int)((ulong)param_1 >> 0x10);
    pbVar6 = (byte *)param_1;
    uVar4 = ~(uint)pbVar7;
    uVar4 = ((param_3 - 1) - uVar4 & -(uint)(param_3 - 1 < uVar4)) + uVar4;
    uVar5 = ~(uint)pbVar6;
    uVar4 = (uVar4 - uVar5 & -(uint)(uVar4 < uVar5)) + uVar5 + 1;
    bVar9 = param_3 < uVar4;
    param_3 = param_3 - uVar4;
    bVar10 = param_3 == 0;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pbVar2 = pbVar7;
      pbVar7 = pbVar7 + 1;
      pbVar1 = pbVar6;
      pbVar6 = pbVar6 + 1;
      bVar9 = *pbVar1 < *pbVar2;
      bVar10 = *pbVar1 == *pbVar2;
    } while (bVar10);
    param_2 = (byte *)CONCAT22(iVar8,pbVar7);
    if (!bVar10) {
      return (1 - (uint)bVar9) - (uint)(bVar9 != 0);
    }
    if (param_3 == 0) {
      return uVar4;
    }
    if (pbVar6 == (byte *)0x0) {
      iVar3 = iVar3 + 0x68;
    }
    param_1 = (byte *)CONCAT22(iVar3,pbVar6);
    if (pbVar7 == (byte *)0x0) {
      param_2 = (byte *)((ulong)(iVar8 + 0x68) << 0x10);
      param_1 = (byte *)CONCAT22(iVar3,pbVar6);
    }
  } while( true );
}



/* ==== FUN_1008_3f8c @ 1008:3f8c ==== 
 * signature: undefined2 __cdecl16near FUN_1008_3f8c(void)
 * body: 1008:3f8c-1008:3f95
 */

undefined2 __cdecl16near FUN_1008_3f8c(void)

{
  DAT_1018_006f = 1;
  FUN_1008_4008();
  FUN_1008_4017();
  FUN_1008_4008();
  FUN_1008_4008();
  FUN_1008_4017();
  FUN_1008_4112();
  FUN_1008_4112();
  return 0x100;
}



/* ==== FUN_1008_3f96 @ 1008:3f96 ==== 
 * signature: undefined FUN_1008_3f96(void)
 * body: 1008:3f96-1008:3fde
 */

/* WARNING: Removing unreachable block (ram,0x10083fa7) */

undefined2 FUN_1008_3f96(void)

{
  DAT_1018_006f = 1;
  FUN_1008_4008();
  FUN_1008_4017();
  FUN_1008_4112();
  FUN_1008_4112();
  return 0x101;
}



/* ==== FUN_1008_4008 @ 1008:4008 ==== 
 * signature: undefined __cdecl16near FUN_1008_4008(void)
 * body: 1008:4008-1008:4016
 */

void __cdecl16near FUN_1008_4008(void)

{
  int *unaff_SI;
  int *unaff_DI;
  
  while (unaff_SI < unaff_DI) {
    unaff_DI = unaff_DI + -1;
    if ((code *)*unaff_DI != (code *)0x0) {
      (*(code *)*unaff_DI)();
    }
  }
  return;
}



/* ==== FUN_1008_4017 @ 1008:4017 ==== 
 * signature: undefined __cdecl16near FUN_1008_4017(void)
 * body: 1008:4017-1008:4029
 */

void __cdecl16near FUN_1008_4017(void)

{
  int *piVar1;
  int *unaff_SI;
  int *unaff_DI;
  int *piVar2;
  
  while (unaff_SI < unaff_DI) {
    piVar2 = unaff_DI + -2;
    piVar1 = unaff_DI + -1;
    unaff_DI = piVar2;
    if (*piVar2 != 0 || *piVar1 != 0) {
      (*(code *)*piVar2)();
    }
  }
  return;
}



/* ==== FUN_1008_402a @ 1008:402a ==== 
 * signature: undefined __cdecl16near FUN_1008_402a(void)
 * body: 1008:402a-1008:403e
 */

void __cdecl16near FUN_1008_402a(void)

{
  FUN_1008_40d5();
  FUN_1008_40d5();
  return;
}



/* ==== FUN_1008_40d5 @ 1008:40d5 ==== 
 * signature: undefined __stdcall16near FUN_1008_40d5(void)
 * body: 1008:40d5-1008:40df
 */

void FUN_1008_40d5(void)

{
  return;
}



/* ==== FUN_1008_4112 @ 1008:4112 ==== 
 * signature: undefined __cdecl16near FUN_1008_4112(void)
 * body: 1008:4112-1008:4112
 */

void __cdecl16near FUN_1008_4112(void)

{
  return;
}



/* ==== FUN_1008_4282 @ 1008:4282 ==== 
 * signature: int __cdecl16near FUN_1008_4282(int param_1)
 * body: 1008:4282-1008:42d5
 */

int __cdecl16near FUN_1008_4282(int param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  while( true ) {
    LOCKSEGMENT(unaff_CS,0xffff);
    uVar2 = 0x20;
    iVar1 = LOCALALLOC(0x1030,param_1);
    UNLOCKSEGMENT(0x1030,0xffff,uVar2);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (DAT_1018_0074 == (code *)0x0) break;
    unaff_CS = 0x1008;
    iVar1 = (*DAT_1018_0074)(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_1008_42d6 @ 1008:42d6 ==== 
 * signature: undefined __cdecl16near FUN_1008_42d6(int param_1)
 * body: 1008:42d6-1008:42ea
 */

void __cdecl16near FUN_1008_42d6(int param_1)

{
  if (param_1 != 0) {
    LOCALFREE();
  }
  return;
}



/* ==== FUN_1008_42ec @ 1008:42ec ==== 
 * signature: int __cdecl16near FUN_1008_42ec(int param_1, int param_2)
 * body: 1008:42ec-1008:4302;1008:4304-1008:4316;1008:4318-1008:432e;1008:4330-1008:434f
 */

int __cdecl16near FUN_1008_42ec(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_1 == 0) {
    iVar1 = FUN_1008_4282(param_2);
  }
  else if (param_2 == 0) {
    FUN_1008_42d6(param_1);
    iVar1 = 0;
  }
  else {
    uVar2 = 0xffff;
    LOCKSEGMENT();
    if (param_2 == 0) {
      param_2 = 1;
    }
    iVar1 = LOCALREALLOC(0x1030,0x62,param_2);
    UNLOCKSEGMENT(0x1030,0xffff,param_1,uVar2);
  }
  return iVar1;
}



/* ==== FUN_1008_4350 @ 1008:4350 ==== 
 * signature: undefined __cdecl16near FUN_1008_4350(void)
 * body: 1008:4350-1008:435e
 */

void __cdecl16near FUN_1008_4350(void)

{
  LOCALSIZE();
  return;
}



/* ==== ___EXPORTEDSTUB @ 1008:4360 ==== 
 * signature: undefined2 __cdecl16far ___EXPORTEDSTUB(void)
 * body: 1008:4360-1008:4372
 */

undefined2 __cdecl16far ___EXPORTEDSTUB(void)

{
  return 0;
}



/* ==== FUN_1010_0000 @ 1010:0000 ==== 
 * signature: undefined __cdecl16near FUN_1010_0000(int * param_1)
 * body: 1010:0000-1010:002d
 */

void __cdecl16near FUN_1010_0000(int *param_1)

{
                    /* Segment:    3
                       Offset:     00004a80
                       Length:     0dec
                       Min Alloc:  0dec
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  if (*param_1 != 0) {
    DELETEOBJECT();
    *param_1 = 0;
  }
  return;
}



/* ==== FUN_1010_002e @ 1010:002e ==== 
 * signature: undefined __cdecl16near FUN_1010_002e(void)
 * body: 1010:002e-1010:0072
 */

void __cdecl16near FUN_1010_002e(void)

{
  int local_6;
  
  for (local_6 = 0; local_6 < 3; local_6 = local_6 + 1) {
    FUN_1010_0000((int *)CONCAT22(0x1018,(int *)(local_6 * 2 + 0x1a4)));
  }
  FUN_1010_0000(&DAT_1018_01aa);
  return;
}



/* ==== CTL3DREGISTER @ 1010:0074 ==== 
 * signature: undefined2 __stdcall16far CTL3DREGISTER(int param_1)
 * body: 1010:0074-1010:00bd
 */

undefined2 __stdcall16far CTL3DREGISTER(int param_1)

{
  int iVar1;
  
  DAT_1018_0172 = DAT_1018_0172 + 1;
  if (DAT_1018_0172 == 1) {
    FUN_1010_03c6();
  }
  iVar1 = CTL3DISAUTOSUBCLASS();
  if (iVar1 != 0) {
    CTL3DAUTOSUBCLASS(param_1);
  }
  return DAT_1018_0170;
}



/* ==== CTL3DUNREGISTER @ 1010:00be ==== 
 * signature: undefined2 __stdcall16far CTL3DUNREGISTER(int param_1)
 * body: 1010:00be-1010:01bf
 */

undefined2 __stdcall16far CTL3DUNREGISTER(int param_1)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int local_c;
  
  iVar4 = GETCURRENTTASK();
  for (local_c = 0; local_c < DAT_1018_01b0; local_c = local_c + 1) {
    if ((*(int *)(local_c * 0xe + 0x1b4) == iVar4) &&
       ((piVar1 = (int *)(local_c * 0xe + 0x1ba), *piVar1 = *piVar1 + -1,
        *(int *)(local_c * 0xe + 0x1ba) == 0 || (param_1 == *(int *)(local_c * 0xe + 0x1b2))))) {
      (*DAT_1018_0416)(0x1030,*(undefined2 *)(local_c * 0xe + 0x1b6),
                       *(undefined2 *)(local_c * 0xe + 0x1b8));
      DAT_1018_01b0 = DAT_1018_01b0 + -1;
      for (; local_c < DAT_1018_01b0; local_c = local_c + 1) {
        puVar6 = (undefined2 *)((local_c + 1) * 0xe + 0x1b2);
        puVar7 = (undefined2 *)(local_c * 0xe + 0x1b2);
        for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
          puVar3 = puVar7;
          puVar7 = puVar7 + 1;
          puVar2 = puVar6;
          puVar6 = puVar6 + 1;
          *puVar3 = *puVar2;
        }
      }
    }
  }
  DAT_1018_0172 = DAT_1018_0172 + -1;
  if (DAT_1018_0172 == 0) {
    FUN_1010_05f4();
  }
  return 1;
}



/* ==== CTL3DAUTOSUBCLASS @ 1010:01c0 ==== 
 * signature: undefined __stdcall16far CTL3DAUTOSUBCLASS(int param_1)
 * body: 1010:01c0-1010:01ed
 */

void __stdcall16far CTL3DAUTOSUBCLASS(int param_1)

{
  CTL3DAUTOSUBCLASSEX(0,0,param_1);
  return;
}



/* ==== CTL3DSETSTYLE @ 1010:01ee ==== 
 * signature: undefined2 __stdcall16far CTL3DSETSTYLE(void)
 * body: 1010:01ee-1010:0213
 */

undefined2 __stdcall16far CTL3DSETSTYLE(void)

{
  return 0;
}



/* ==== CTL3DGETVER @ 1010:0214 ==== 
 * signature: undefined2 __cdecl16far CTL3DGETVER(void)
 * body: 1010:0214-1010:0232
 */

undefined2 __cdecl16far CTL3DGETVER(void)

{
  return 0x226;
}



/* ==== CTL3DENABLED @ 1010:0234 ==== 
 * signature: undefined2 __cdecl16far CTL3DENABLED(void)
 * body: 1010:0234-1010:0252
 */

undefined2 __cdecl16far CTL3DENABLED(void)

{
  return DAT_1018_0170;
}



/* ==== CTL3DCOLORCHANGE @ 1010:0254 ==== 
 * signature: undefined2 __cdecl16far CTL3DCOLORCHANGE(void)
 * body: 1010:0254-1010:027f
 */

undefined2 __cdecl16far CTL3DCOLORCHANGE(void)

{
  undefined2 uVar1;
  
  uVar1 = FUN_1010_06b2(0);
  return uVar1;
}



/* ==== CTL3DWININICHANGE @ 1010:02ba ==== 
 * signature: undefined __cdecl16far CTL3DWININICHANGE(void)
 * body: 1010:02ba-1010:03ae
 */

void __cdecl16far CTL3DWININICHANGE(void)

{
  int iVar1;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_22 [10];
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1018;
  local_10 = 0x288;
  local_e = 0x1010;
  local_14 = 0x29e;
  local_12 = 0x1010;
  local_c = 0x2ac;
  local_a = 0x1010;
  local_18 = 0x2b2;
  local_16 = 0x1010;
  if (DAT_1018_041b != '\0') {
    DAT_1018_041a = 0x1e;
    GETPROFILESTRING(unaff_CS,9,local_22,unaff_SS,0x29e,0x1010,0x288,0x1010,0x280);
    iVar1 = LSTRCMPI(0x1030,local_c,local_a,local_22);
    if (iVar1 == 0) {
      DAT_1018_041a = 0x1f;
    }
    GETPROFILESTRING(0x1030,9,local_22,unaff_SS,0x2a4,0x1010,0x292,0x1010,0x280);
    iVar1 = LSTRCMPI(0x1030,local_18,local_16,local_22);
    if (iVar1 == 0) {
      DAT_1018_041a = 0x1f;
    }
  }
  return;
}



/* ==== FUN_1010_03c6 @ 1010:03c6 ==== 
 * signature: uint __cdecl16far FUN_1010_03c6(void)
 * body: 1010:03c6-1010:05f2
 */

uint __cdecl16far FUN_1010_03c6(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int unaff_BP;
  undefined2 unaff_SS;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int local_2a;
  undefined1 local_24 [2];
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_a;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1018;
  uVar6 = 0;
  uVar1 = GETDC();
  local_a = uVar1;
  iVar2 = GETDEVICECAPS(0x1030,0xc);
  uVar5 = local_a;
  iVar3 = GETDEVICECAPS(0x1030,0xe);
  DAT_1018_0170 = (uint)(3 < iVar2 * iVar3);
  iVar2 = GETSYSTEMMETRICS(0x1030,1,uVar5,uVar1,uVar6);
  if ((iVar2 == 0x15e) && (iVar2 = GETSYSTEMMETRICS(0x1030,0), iVar2 == 0x280)) {
    DAT_1018_0170 = 0;
  }
  RELEASEDC(0x1030,local_a);
  if (DAT_1018_0170 != 0) {
    uVar5 = 0x1010;
    DAT_1018_0174 = GLOBALADDATOM(0x1030,0x3b6);
    if (DAT_1018_0174 == 0) {
      DAT_1018_0170 = 0;
    }
    else {
      uVar6 = 0x1010;
      DAT_1018_0178 = GLOBALADDATOM(0x1030,0x3ba);
      uVar1 = 0x1010;
      DAT_1018_0176 = GLOBALADDATOM(0x1030,0x3c0);
      if ((DAT_1018_0178 == 0) || (DAT_1018_0176 == 0)) {
        DAT_1018_0170 = 0;
      }
      else {
        uVar4 = 0x1010;
        DAT_1018_017a = GLOBALADDATOM(0x1030,0x3b0);
        if (DAT_1018_017a == 0) {
          DAT_1018_0170 = 0;
        }
        else {
          DAT_1018_041b = GETSYSTEMMETRICS(0x1030,0x2a,uVar4,uVar1,uVar6,uVar5);
          CTL3DWININICHANGE();
          iVar2 = FUN_1010_06b2(1);
          if (iVar2 == 0) {
            DAT_1018_0170 = 0;
          }
          else {
            uVar5 = 0x1010;
            for (local_2a = 0; local_2a < 6; local_2a = local_2a + 1) {
              uVar1 = *(undefined2 *)(local_2a * 0x1c + 0x26);
              *(undefined2 *)(local_2a * 0x18 + 0x372) = *(undefined2 *)(local_2a * 0x1c + 0x24);
              *(undefined2 *)(local_2a * 0x18 + 0x374) = uVar1;
              GETCLASSINFO(uVar5,local_24,unaff_SS,local_2a * 0x1c + 0x10,0x1008);
              *(undefined2 *)(local_2a * 0x18 + 0x376) = local_22;
              *(undefined2 *)(local_2a * 0x18 + 0x378) = local_20;
              uVar5 = 0x1030;
            }
            iVar2 = GETCLASSINFO(uVar5,local_24,unaff_SS,0x8002,0);
            if (iVar2 == 0) {
              DAT_1018_0402 = 0x164;
              DAT_1018_0404 = 0x1030;
            }
            else {
              DAT_1018_0402 = local_22;
              DAT_1018_0404 = local_20;
            }
          }
        }
      }
    }
  }
  return DAT_1018_0170;
}



/* ==== FUN_1010_05f4 @ 1010:05f4 ==== 
 * signature: undefined2 __cdecl16near FUN_1010_05f4(void)
 * body: 1010:05f4-1010:06b0
 */

undefined2 __cdecl16near FUN_1010_05f4(void)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  int local_6;
  
  for (local_6 = 0; local_6 < 6; local_6 = local_6 + 1) {
    if ((*(int *)(local_6 * 0x18 + 0x372) != 0) || (*(int *)(local_6 * 0x18 + 0x374) != 0)) {
      FREEPROCINSTANCE(unaff_CS,*(undefined2 *)(local_6 * 0x18 + 0x372));
      *(undefined2 *)(local_6 * 0x18 + 0x372) = 0;
      *(undefined2 *)(local_6 * 0x18 + 0x374) = 0;
      unaff_CS = 0x1030;
    }
  }
  FUN_1010_002e();
  if (DAT_1018_0178 != 0) {
    GLOBALDELETEATOM(unaff_CS,DAT_1018_0178);
    unaff_CS = 0x1030;
  }
  if (DAT_1018_0176 != 0) {
    GLOBALDELETEATOM(unaff_CS,DAT_1018_0176);
    unaff_CS = 0x1030;
  }
  if (DAT_1018_017a == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = GLOBALDELETEATOM(unaff_CS,DAT_1018_017a);
  }
  DAT_1018_0170 = 0;
  return uVar1;
}



/* ==== FUN_1010_06b2 @ 1010:06b2 ==== 
 * signature: undefined2 __cdecl16near FUN_1010_06b2(int param_1)
 * body: 1010:06b2-1010:0872
 */

undefined2 __cdecl16near FUN_1010_06b2(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  int *piVar6;
  int *piVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar8;
  int local_2e;
  int local_2c [4];
  uint local_24;
  undefined2 local_22;
  uint local_20;
  int local_1e;
  uint local_1c;
  undefined2 local_1a;
  uint local_14;
  undefined2 local_12;
  uint local_10;
  undefined2 local_e;
  uint local_c;
  int local_a;
  uint local_8;
  undefined2 local_6;
  
  if (DAT_1018_0170 == 0) {
    uVar5 = 0;
  }
  else {
    for (local_2c[3] = 0; (uint)local_2c[3] < 8; local_2c[3] = local_2c[3] + 1) {
      unaff_CS = 0x1030;
      uVar8 = GETSYSCOLOR();
      local_2c[local_2c[3] * 2 + 4] = (int)uVar8;
      local_2c[local_2c[3] * 2 + 5] = (int)((ulong)uVar8 >> 0x10);
    }
    if (DAT_1018_0180 == 0x300) {
      local_24 = 0xffff;
      local_22 = 0xff;
    }
    if (((local_c == 0) && (local_a == 0)) || ((local_c == local_20 && (local_a == local_1e)))) {
      if ((local_20 == 0x8080) && (local_1e == 0x80)) {
        local_c = 0xc0c0;
        local_a = 0xc0;
      }
      else {
        local_c = 0x8080;
        local_a = 0x80;
      }
    }
    if (param_1 == 0) {
      unaff_CS = 0x1008;
      uVar3 = FUN_1008_3edc((byte *)&DAT_1018_0184,(byte *)CONCAT22(unaff_SS,local_2c + 4),0x20);
      if (uVar3 == 0) {
        return 1;
      }
    }
    local_2e = FUN_1010_0a60(local_8,local_6,local_14,local_12,local_24,local_22,local_1c,local_1a,
                             local_20,local_1e,local_10,local_e,0x67c7,0,DAT_1018_017c);
    for (local_2c[3] = 0; (uint)local_2c[3] < 3; local_2c[3] = local_2c[3] + 1) {
      iVar4 = CREATESOLIDBRUSH(unaff_CS,local_2c[local_2c[3] * 2 + 4]);
      local_2c[local_2c[3]] = iVar4;
      unaff_CS = 0x1030;
    }
    for (local_2c[3] = 0; (uint)local_2c[3] < 3; local_2c[3] = local_2c[3] + 1) {
      if (local_2c[local_2c[3]] == 0) goto FUN_1010_0876;
    }
    if (local_2e == 0) {
FUN_1010_0876:
      for (local_2c[3] = 0; (uint)local_2c[3] < 3; local_2c[3] = local_2c[3] + 1) {
        FUN_1010_0000((int *)CONCAT22(unaff_SS,local_2c + local_2c[3]));
      }
      FUN_1010_0000((int *)CONCAT22(unaff_SS,&local_2e));
      uVar5 = 0;
    }
    else {
      FUN_1010_002e();
      DAT_1018_01a4 = local_2c[0];
      DAT_1018_01a6 = local_2c[1];
      DAT_1018_01a8 = local_2c[2];
      piVar6 = local_2c + 4;
      piVar7 = (int *)&DAT_1018_0184;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        piVar2 = piVar7;
        piVar7 = piVar7 + 1;
        piVar1 = piVar6;
        piVar6 = piVar6 + 1;
        *piVar2 = *piVar1;
      }
      DAT_1018_01aa = local_2e;
      uVar5 = 1;
    }
  }
  return uVar5;
}



/* ==== thunk_FUN_1010_08b2 @ 1010:0873 ==== 
 * signature: undefined thunk_FUN_1010_08b2(void)
 * body: 1010:0873-1010:0875
 * thunk to: FUN_1010_08b2
 */

undefined2 thunk_FUN_1010_08b2(void)

{
  return 1;
}



/* ==== FUN_1010_0876 @ 1010:0876 ==== 
 * signature: undefined FUN_1010_0876(void)
 * body: 1010:0876-1010:08b1
 */

undefined2 FUN_1010_0876(void)

{
  int unaff_BP;
  undefined2 unaff_SS;
  
  *(undefined2 *)(unaff_BP + -0x24) = 0;
  while (*(uint *)(unaff_BP + -0x24) < 3) {
    FUN_1010_0000((int *)CONCAT22(unaff_SS,(int *)(unaff_BP + -0x2a + *(int *)(unaff_BP + -0x24) * 2
                                                  )));
    *(int *)(unaff_BP + -0x24) = *(int *)(unaff_BP + -0x24) + 1;
  }
  FUN_1010_0000((int *)CONCAT22(unaff_SS,(int *)(unaff_BP + -0x2c)));
  return 0;
}



/* ==== FUN_1010_08b2 @ 1010:08b2 ==== 
 * signature: undefined FUN_1010_08b2(void)
 * body: 1010:08b2-1010:08bd
 */

undefined2 FUN_1010_08b2(void)

{
  return 1;
}



/* ==== FUN_1010_0904 @ 1010:0904 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_0904(void)
 * body: 1010:0904-1010:0a5f
 */

undefined2 __stdcall16far FUN_1010_0904(void)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  undefined2 in_stack_0000000c;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 uVar7;
  
  DAT_1018_017c = in_stack_0000000c;
  uVar7 = 0x1010;
  DAT_1018_017e = GETMODULEHANDLE(unaff_CS,0x8be);
  uVar1 = GETVERSION(0x1030,uVar7);
  DAT_1018_0180 = uVar1 << 8 | uVar1 >> 8;
  uVar1 = GETWINFLAGS(0x1030);
  if ((uVar1 & 0x4000) == 0) {
    DAT_1018_0182 = 0x10;
  }
  else {
    DAT_1018_0182 = 0x18;
  }
  iVar2 = GETSYSTEMMETRICS(0x1030,7);
  DAT_1018_0406 = iVar2 + -1;
  iVar2 = GETSYSTEMMETRICS(0x1030,8);
  DAT_1018_0408 = iVar2 + -1;
  DAT_1018_040a = GETSYSTEMMETRICS(0x1030,4);
  DAT_1018_040c = GETSYSTEMMETRICS(0x1030,0x1e);
  if (0x309 < DAT_1018_0180) {
    uVar7 = 0x1010;
    uVar1 = LOADLIBRARY(0x1030,0x8c4);
    if (0x20 < uVar1) {
      uVar6 = uVar1;
      uVar3 = GETPROCADDRESS(0x1030,0x8ce,0x1010);
      DAT_1018_0410 = (undefined2)((ulong)uVar3 >> 0x10);
      DAT_1018_040e = (undefined2)uVar3;
      uVar5 = uVar1;
      uVar3 = GETPROCADDRESS(0x1030,0x8e0,0x1010);
      DAT_1018_0418 = (undefined2)((ulong)uVar3 >> 0x10);
      DAT_1018_0416 = (undefined2)uVar3;
      uVar4 = uVar1;
      uVar3 = GETPROCADDRESS(0x1030,0x8f4,0x1010);
      DAT_1018_0414 = (undefined2)((ulong)uVar3 >> 0x10);
      DAT_1018_0412 = (undefined2)uVar3;
      FREELIBRARY(0x1030,uVar1,uVar4,uVar5,uVar6,uVar7);
    }
  }
  return 1;
}



/* ==== FUN_1010_0a60 @ 1010:0a60 ==== 
 * signature: undefined2 __stdcall16near FUN_1010_0a60(uint param_1, undefined2 param_2, uint param_3, undefined2 param_4, uint param_5, undefined2 param_6, uint param_7, undefined2 param_8, uint param_9, undefined2 param_10, uint param_11, undefined2 param_12, undefined2 param_13, undefined2 param_14, undefined2 param_15)
 * body: 1010:0a60-1010:0d77
 */

undefined2
FUN_1010_0a60(uint param_1,undefined2 param_2,uint param_3,undefined2 param_4,uint param_5,
             undefined2 param_6,uint param_7,undefined2 param_8,uint param_9,undefined2 param_10,
             uint param_11,undefined2 param_12,undefined2 param_13,undefined2 param_14,
             undefined2 param_15)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint *puVar6;
  uint uVar7;
  undefined2 unaff_CS;
  int *piVar8;
  undefined4 local_a;
  
  uVar5 = param_15;
  uVar1 = FINDRESOURCE(unaff_CS,2,0,param_13,param_14);
  uVar1 = LOADRESOURCE(0x1030,uVar1);
  piVar8 = (int *)LOCKRESOURCE(0x1030,uVar1,param_15,uVar5);
  uVar5 = (undefined2)((ulong)piVar8 >> 0x10);
  if (piVar8 == (int *)0x0) {
    uVar5 = 0;
  }
  else {
    puVar6 = (uint *)((int)(int *)piVar8 + *piVar8);
    local_a = (uint *)CONCAT22(uVar5,puVar6);
    uVar7 = 0;
    uVar2 = FUN_1008_3eac();
    uVar3 = FUN_1008_3eb8();
    *local_a = uVar3 & 0xff | param_11 & 0xff00 | uVar2;
    puVar6[1] = uVar7;
    uVar7 = 0;
    uVar2 = FUN_1008_3eac();
    uVar3 = FUN_1008_3eb8();
    puVar6[0xe] = uVar3 & 0xff | param_7 & 0xff00 | uVar2;
    puVar6[0xf] = uVar7;
    uVar7 = 0;
    uVar2 = FUN_1008_3eac();
    uVar3 = FUN_1008_3eb8();
    puVar6[0x10] = uVar3 & 0xff | param_9 & 0xff00 | uVar2;
    puVar6[0x11] = uVar7;
    uVar7 = 0;
    uVar2 = FUN_1008_3eac();
    uVar3 = FUN_1008_3eb8();
    puVar6[0x1e] = uVar3 & 0xff | param_5 & 0xff00 | uVar2;
    puVar6[0x1f] = uVar7;
    uVar7 = 0;
    uVar2 = FUN_1008_3eac();
    uVar3 = FUN_1008_3eb8();
    puVar6[0x16] = uVar3 & 0xff | param_3 & 0xff00 | uVar2;
    puVar6[0x17] = uVar7;
    uVar7 = 0;
    uVar2 = FUN_1008_3eac();
    uVar3 = FUN_1008_3eb8();
    puVar6[0x14] = uVar3 & 0xff | param_1 & 0xff00 | uVar2;
    puVar6[0x15] = uVar7;
    uVar4 = GETDC(0x1008,0);
    uVar5 = CREATEDIBITMAP(0x1030,0,piVar8,puVar6 + 0x20,uVar5,4,0,piVar8);
    RELEASEDC(0x1030,uVar4);
    GLOBALUNLOCK(0x1030,uVar1);
    FREERESOURCE(0x1030,uVar1);
  }
  return uVar5;
}



/* ==== entry @ 1010:0dba ==== 
 * signature: undefined __cdecl16far entry(void)
 * body: 1010:0dba-1010:0deb
 */

void __cdecl16far entry(void)

{
  int iVar1;
  int in_CX;
  undefined2 unaff_CS;
  
  if ((in_CX == 0) || (iVar1 = LOCALINIT(unaff_CS,in_CX,0), iVar1 != 0)) {
    FUN_1010_0904();
  }
  return;
}



/* ==== KERNEL::FATALEXIT @ 1030:0000 ==== 
 * signature: undefined FATALEXIT(void)
 * body: 1030:0000-1030:0003
 * thunk to: KERNEL::FATALEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETVERSION @ 1030:0004 ==== 
 * signature: undefined GETVERSION(void)
 * body: 1030:0004-1030:0007
 * thunk to: KERNEL::GETVERSION
 */

/* WARNING: Control flow encountered bad instruction data */

void GETVERSION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALINIT @ 1030:0008 ==== 
 * signature: undefined LOCALINIT(void)
 * body: 1030:0008-1030:000b
 * thunk to: KERNEL::LOCALINIT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALINIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALALLOC @ 1030:000c ==== 
 * signature: undefined LOCALALLOC(void)
 * body: 1030:000c-1030:000f
 * thunk to: KERNEL::LOCALALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALREALLOC @ 1030:0010 ==== 
 * signature: undefined LOCALREALLOC(void)
 * body: 1030:0010-1030:0013
 * thunk to: KERNEL::LOCALREALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALFREE @ 1030:0014 ==== 
 * signature: undefined LOCALFREE(void)
 * body: 1030:0014-1030:0017
 * thunk to: KERNEL::LOCALFREE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCALSIZE @ 1030:0018 ==== 
 * signature: undefined LOCALSIZE(void)
 * body: 1030:0018-1030:001b
 * thunk to: KERNEL::LOCALSIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALREALLOC @ 1030:001c ==== 
 * signature: undefined GLOBALREALLOC(void)
 * body: 1030:001c-1030:001f
 * thunk to: KERNEL::GLOBALREALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALUNLOCK @ 1030:0020 ==== 
 * signature: undefined GLOBALUNLOCK(void)
 * body: 1030:0020-1030:0023
 * thunk to: KERNEL::GLOBALUNLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALUNLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALSIZE @ 1030:0024 ==== 
 * signature: undefined GLOBALSIZE(void)
 * body: 1030:0024-1030:0027
 * thunk to: KERNEL::GLOBALSIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCKSEGMENT @ 1030:0028 ==== 
 * signature: undefined LOCKSEGMENT(void)
 * body: 1030:0028-1030:002b
 * thunk to: KERNEL::LOCKSEGMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::UNLOCKSEGMENT @ 1030:002c ==== 
 * signature: undefined UNLOCKSEGMENT(void)
 * body: 1030:002c-1030:002f
 * thunk to: KERNEL::UNLOCKSEGMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void UNLOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETCURRENTTASK @ 1030:0030 ==== 
 * signature: undefined GETCURRENTTASK(void)
 * body: 1030:0030-1030:0033
 * thunk to: KERNEL::GETCURRENTTASK
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCURRENTTASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEHANDLE @ 1030:0034 ==== 
 * signature: undefined GETMODULEHANDLE(void)
 * body: 1030:0034-1030:0037
 * thunk to: KERNEL::GETMODULEHANDLE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEHANDLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEUSAGE @ 1030:0038 ==== 
 * signature: undefined GETMODULEUSAGE(void)
 * body: 1030:0038-1030:003b
 * thunk to: KERNEL::GETMODULEUSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEUSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPROCADDRESS @ 1030:003c ==== 
 * signature: undefined GETPROCADDRESS(void)
 * body: 1030:003c-1030:003f
 * thunk to: KERNEL::GETPROCADDRESS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPROCADDRESS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FREEPROCINSTANCE @ 1030:0040 ==== 
 * signature: undefined FREEPROCINSTANCE(void)
 * body: 1030:0040-1030:0043
 * thunk to: KERNEL::FREEPROCINSTANCE
 */

/* WARNING: Control flow encountered bad instruction data */

void FREEPROCINSTANCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPROFILESTRING @ 1030:0044 ==== 
 * signature: undefined GETPROFILESTRING(void)
 * body: 1030:0044-1030:0047
 * thunk to: KERNEL::GETPROFILESTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPROFILESTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FINDRESOURCE @ 1030:0048 ==== 
 * signature: undefined FINDRESOURCE(void)
 * body: 1030:0048-1030:004b
 * thunk to: KERNEL::FINDRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void FINDRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOADRESOURCE @ 1030:004c ==== 
 * signature: undefined LOADRESOURCE(void)
 * body: 1030:004c-1030:004f
 * thunk to: KERNEL::LOADRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCKRESOURCE @ 1030:0050 ==== 
 * signature: undefined LOCKRESOURCE(void)
 * body: 1030:0050-1030:0053
 * thunk to: KERNEL::LOCKRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FREERESOURCE @ 1030:0054 ==== 
 * signature: undefined FREERESOURCE(void)
 * body: 1030:0054-1030:0057
 * thunk to: KERNEL::FREERESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void FREERESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::INITTASK @ 1030:0058 ==== 
 * signature: undefined INITTASK(void)
 * body: 1030:0058-1030:005b
 * thunk to: KERNEL::INITTASK
 */

/* WARNING: Control flow encountered bad instruction data */

void INITTASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOADLIBRARY @ 1030:005c ==== 
 * signature: undefined LOADLIBRARY(void)
 * body: 1030:005c-1030:005f
 * thunk to: KERNEL::LOADLIBRARY
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADLIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FREELIBRARY @ 1030:0060 ==== 
 * signature: undefined FREELIBRARY(void)
 * body: 1030:0060-1030:0063
 * thunk to: KERNEL::FREELIBRARY
 */

/* WARNING: Control flow encountered bad instruction data */

void FREELIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::DOS3CALL @ 1030:0064 ==== 
 * signature: undefined DOS3CALL(void)
 * body: 1030:0064-1030:0067
 * thunk to: KERNEL::DOS3CALL
 */

/* WARNING: Control flow encountered bad instruction data */

void DOS3CALL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__AHINCR @ 1030:0068 ==== 
 * signature: undefined __AHINCR(void)
 * body: 1030:0068-1030:006b
 * thunk to: KERNEL::__AHINCR
 */

/* WARNING: Control flow encountered bad instruction data */

void __AHINCR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETDOSENVIRONMENT @ 1030:006c ==== 
 * signature: undefined GETDOSENVIRONMENT(void)
 * body: 1030:006c-1030:006f
 * thunk to: KERNEL::GETDOSENVIRONMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDOSENVIRONMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETWINFLAGS @ 1030:0070 ==== 
 * signature: undefined GETWINFLAGS(void)
 * body: 1030:0070-1030:0073
 * thunk to: KERNEL::GETWINFLAGS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FATALAPPEXIT @ 1030:0074 ==== 
 * signature: undefined FATALAPPEXIT(void)
 * body: 1030:0074-1030:0077
 * thunk to: KERNEL::FATALAPPEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALAPPEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__WINFLAGS @ 1030:0078 ==== 
 * signature: undefined __WINFLAGS(void)
 * body: 1030:0078-1030:007b
 * thunk to: KERNEL::__WINFLAGS
 */

/* WARNING: Control flow encountered bad instruction data */

void __WINFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::ISDBCSLEADBYTE @ 1030:007c ==== 
 * signature: undefined ISDBCSLEADBYTE(void)
 * body: 1030:007c-1030:007f
 * thunk to: KERNEL::ISDBCSLEADBYTE
 */

/* WARNING: Control flow encountered bad instruction data */

void ISDBCSLEADBYTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETBKCOLOR @ 1030:0080 ==== 
 * signature: undefined SETBKCOLOR(void)
 * body: 1030:0080-1030:0083
 * thunk to: GDI::SETBKCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void SETBKCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETBKMODE @ 1030:0084 ==== 
 * signature: undefined SETBKMODE(void)
 * body: 1030:0084-1030:0087
 * thunk to: GDI::SETBKMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETBKMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETTEXTCOLOR @ 1030:0088 ==== 
 * signature: undefined SETTEXTCOLOR(void)
 * body: 1030:0088-1030:008b
 * thunk to: GDI::SETTEXTCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void SETTEXTCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::INTERSECTCLIPRECT @ 1030:008c ==== 
 * signature: undefined INTERSECTCLIPRECT(void)
 * body: 1030:008c-1030:008f
 * thunk to: GDI::INTERSECTCLIPRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void INTERSECTCLIPRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::PATBLT @ 1030:0090 ==== 
 * signature: undefined PATBLT(void)
 * body: 1030:0090-1030:0093
 * thunk to: GDI::PATBLT
 */

/* WARNING: Control flow encountered bad instruction data */

void PATBLT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::BITBLT @ 1030:0094 ==== 
 * signature: undefined BITBLT(void)
 * body: 1030:0094-1030:0097
 * thunk to: GDI::BITBLT
 */

/* WARNING: Control flow encountered bad instruction data */

void BITBLT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SELECTOBJECT @ 1030:0098 ==== 
 * signature: undefined SELECTOBJECT(void)
 * body: 1030:0098-1030:009b
 * thunk to: GDI::SELECTOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void SELECTOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATECOMPATIBLEDC @ 1030:009c ==== 
 * signature: undefined CREATECOMPATIBLEDC(void)
 * body: 1030:009c-1030:009f
 * thunk to: GDI::CREATECOMPATIBLEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATECOMPATIBLEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATESOLIDBRUSH @ 1030:00a0 ==== 
 * signature: undefined CREATESOLIDBRUSH(void)
 * body: 1030:00a0-1030:00a3
 * thunk to: GDI::CREATESOLIDBRUSH
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATESOLIDBRUSH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DELETEDC @ 1030:00a4 ==== 
 * signature: undefined DELETEDC(void)
 * body: 1030:00a4-1030:00a7
 * thunk to: GDI::DELETEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DELETEOBJECT @ 1030:00a8 ==== 
 * signature: undefined DELETEOBJECT(void)
 * body: 1030:00a8-1030:00ab
 * thunk to: GDI::DELETEOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETDEVICECAPS @ 1030:00ac ==== 
 * signature: undefined GETDEVICECAPS(void)
 * body: 1030:00ac-1030:00af
 * thunk to: GDI::GETDEVICECAPS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDEVICECAPS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETTEXTEXTENT @ 1030:00b0 ==== 
 * signature: undefined GETTEXTEXTENT(void)
 * body: 1030:00b0-1030:00b3
 * thunk to: GDI::GETTEXTEXTENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTEXTEXTENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::EXTTEXTOUT @ 1030:00b4 ==== 
 * signature: undefined EXTTEXTOUT(void)
 * body: 1030:00b4-1030:00b7
 * thunk to: GDI::EXTTEXTOUT
 */

/* WARNING: Control flow encountered bad instruction data */

void EXTTEXTOUT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEDIBITMAP @ 1030:00b8 ==== 
 * signature: undefined CREATEDIBITMAP(void)
 * body: 1030:00b8-1030:00bb
 * thunk to: GDI::CREATEDIBITMAP
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEDIBITMAP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETFOCUS @ 1030:00bc ==== 
 * signature: undefined GETFOCUS(void)
 * body: 1030:00bc-1030:00bf
 * thunk to: USER::GETFOCUS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETFOCUS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REMOVEPROP @ 1030:00c0 ==== 
 * signature: undefined REMOVEPROP(void)
 * body: 1030:00c0-1030:00c3
 * thunk to: USER::REMOVEPROP
 */

/* WARNING: Control flow encountered bad instruction data */

void REMOVEPROP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETPROP @ 1030:00c4 ==== 
 * signature: undefined GETPROP(void)
 * body: 1030:00c4-1030:00c7
 * thunk to: USER::GETPROP
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPROP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETPROP @ 1030:00c8 ==== 
 * signature: undefined SETPROP(void)
 * body: 1030:00c8-1030:00cb
 * thunk to: USER::SETPROP
 */

/* WARNING: Control flow encountered bad instruction data */

void SETPROP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CLIENTTOSCREEN @ 1030:00cc ==== 
 * signature: undefined CLIENTTOSCREEN(void)
 * body: 1030:00cc-1030:00cf
 * thunk to: USER::CLIENTTOSCREEN
 */

/* WARNING: Control flow encountered bad instruction data */

void CLIENTTOSCREEN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SCREENTOCLIENT @ 1030:00d0 ==== 
 * signature: undefined SCREENTOCLIENT(void)
 * body: 1030:00d0-1030:00d3
 * thunk to: USER::SCREENTOCLIENT
 */

/* WARNING: Control flow encountered bad instruction data */

void SCREENTOCLIENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISICONIC @ 1030:00d4 ==== 
 * signature: undefined ISICONIC(void)
 * body: 1030:00d4-1030:00d7
 * thunk to: USER::ISICONIC
 */

/* WARNING: Control flow encountered bad instruction data */

void ISICONIC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWRECT @ 1030:00d8 ==== 
 * signature: undefined GETWINDOWRECT(void)
 * body: 1030:00d8-1030:00db
 * thunk to: USER::GETWINDOWRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCLIENTRECT @ 1030:00dc ==== 
 * signature: undefined GETCLIENTRECT(void)
 * body: 1030:00dc-1030:00df
 * thunk to: USER::GETCLIENTRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLIENTRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISWINDOWENABLED @ 1030:00e0 ==== 
 * signature: undefined ISWINDOWENABLED(void)
 * body: 1030:00e0-1030:00e3
 * thunk to: USER::ISWINDOWENABLED
 */

/* WARNING: Control flow encountered bad instruction data */

void ISWINDOWENABLED(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWTEXT @ 1030:00e4 ==== 
 * signature: undefined GETWINDOWTEXT(void)
 * body: 1030:00e4-1030:00e7
 * thunk to: USER::GETWINDOWTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWTEXTLENGTH @ 1030:00e8 ==== 
 * signature: undefined GETWINDOWTEXTLENGTH(void)
 * body: 1030:00e8-1030:00eb
 * thunk to: USER::GETWINDOWTEXTLENGTH
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWTEXTLENGTH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::BEGINPAINT @ 1030:00ec ==== 
 * signature: undefined BEGINPAINT(void)
 * body: 1030:00ec-1030:00ef
 * thunk to: USER::BEGINPAINT
 */

/* WARNING: Control flow encountered bad instruction data */

void BEGINPAINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENDPAINT @ 1030:00f0 ==== 
 * signature: undefined ENDPAINT(void)
 * body: 1030:00f0-1030:00f3
 * thunk to: USER::ENDPAINT
 */

/* WARNING: Control flow encountered bad instruction data */

void ENDPAINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETPARENT @ 1030:00f4 ==== 
 * signature: undefined GETPARENT(void)
 * body: 1030:00f4-1030:00f7
 * thunk to: USER::GETPARENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPARENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCLASSNAME @ 1030:00f8 ==== 
 * signature: undefined GETCLASSNAME(void)
 * body: 1030:00f8-1030:00fb
 * thunk to: USER::GETCLASSNAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLASSNAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDC @ 1030:00fc ==== 
 * signature: undefined GETDC(void)
 * body: 1030:00fc-1030:00ff
 * thunk to: USER::GETDC
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWDC @ 1030:0100 ==== 
 * signature: undefined GETWINDOWDC(void)
 * body: 1030:0100-1030:0103
 * thunk to: USER::GETWINDOWDC
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::RELEASEDC @ 1030:0104 ==== 
 * signature: undefined RELEASEDC(void)
 * body: 1030:0104-1030:0107
 * thunk to: USER::RELEASEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void RELEASEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::OFFSETRECT @ 1030:0108 ==== 
 * signature: undefined OFFSETRECT(void)
 * body: 1030:0108-1030:010b
 * thunk to: USER::OFFSETRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void OFFSETRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::INFLATERECT @ 1030:010c ==== 
 * signature: undefined INFLATERECT(void)
 * body: 1030:010c-1030:010f
 * thunk to: USER::INFLATERECT
 */

/* WARNING: Control flow encountered bad instruction data */

void INFLATERECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::INTERSECTRECT @ 1030:0110 ==== 
 * signature: undefined INTERSECTRECT(void)
 * body: 1030:0110-1030:0113
 * thunk to: USER::INTERSECTRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void INTERSECTRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DRAWTEXT @ 1030:0114 ==== 
 * signature: undefined DRAWTEXT(void)
 * body: 1030:0114-1030:0117
 * thunk to: USER::DRAWTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void DRAWTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DEFWINDOWPROC @ 1030:0118 ==== 
 * signature: undefined DEFWINDOWPROC(void)
 * body: 1030:0118-1030:011b
 * thunk to: USER::DEFWINDOWPROC
 */

/* WARNING: Control flow encountered bad instruction data */

void DEFWINDOWPROC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SENDMESSAGE @ 1030:011c ==== 
 * signature: undefined SENDMESSAGE(void)
 * body: 1030:011c-1030:011f
 * thunk to: USER::SENDMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void SENDMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CALLWINDOWPROC @ 1030:0120 ==== 
 * signature: undefined CALLWINDOWPROC(void)
 * body: 1030:0120-1030:0123
 * thunk to: USER::CALLWINDOWPROC
 */

/* WARNING: Control flow encountered bad instruction data */

void CALLWINDOWPROC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::INVALIDATERECT @ 1030:0124 ==== 
 * signature: undefined INVALIDATERECT(void)
 * body: 1030:0124-1030:0127
 * thunk to: USER::INVALIDATERECT
 */

/* WARNING: Control flow encountered bad instruction data */

void INVALIDATERECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::VALIDATERECT @ 1030:0128 ==== 
 * signature: undefined VALIDATERECT(void)
 * body: 1030:0128-1030:012b
 * thunk to: USER::VALIDATERECT
 */

/* WARNING: Control flow encountered bad instruction data */

void VALIDATERECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWWORD @ 1030:012c ==== 
 * signature: undefined GETWINDOWWORD(void)
 * body: 1030:012c-1030:012f
 * thunk to: USER::GETWINDOWWORD
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWWORD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWLONG @ 1030:0130 ==== 
 * signature: undefined GETWINDOWLONG(void)
 * body: 1030:0130-1030:0133
 * thunk to: USER::GETWINDOWLONG
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWLONG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETWINDOWLONG @ 1030:0134 ==== 
 * signature: undefined SETWINDOWLONG(void)
 * body: 1030:0134-1030:0137
 * thunk to: USER::SETWINDOWLONG
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWLONG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::HIDECARET @ 1030:0138 ==== 
 * signature: undefined HIDECARET(void)
 * body: 1030:0138-1030:013b
 * thunk to: USER::HIDECARET
 */

/* WARNING: Control flow encountered bad instruction data */

void HIDECARET(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SHOWCARET @ 1030:013c ==== 
 * signature: undefined SHOWCARET(void)
 * body: 1030:013c-1030:013f
 * thunk to: USER::SHOWCARET
 */

/* WARNING: Control flow encountered bad instruction data */

void SHOWCARET(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETSYSTEMMETRICS @ 1030:0140 ==== 
 * signature: undefined GETSYSTEMMETRICS(void)
 * body: 1030:0140-1030:0143
 * thunk to: USER::GETSYSTEMMETRICS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSTEMMETRICS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETSYSCOLOR @ 1030:0144 ==== 
 * signature: undefined GETSYSCOLOR(void)
 * body: 1030:0144-1030:0147
 * thunk to: USER::GETSYSCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::EXCLUDEUPDATERGN @ 1030:0148 ==== 
 * signature: undefined EXCLUDEUPDATERGN(void)
 * body: 1030:0148-1030:014b
 * thunk to: USER::EXCLUDEUPDATERGN
 */

/* WARNING: Control flow encountered bad instruction data */

void EXCLUDEUPDATERGN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOW @ 1030:014c ==== 
 * signature: undefined GETWINDOW(void)
 * body: 1030:014c-1030:014f
 * thunk to: USER::GETWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GLOBALADDATOM @ 1030:0150 ==== 
 * signature: undefined GLOBALADDATOM(void)
 * body: 1030:0150-1030:0153
 * thunk to: USER::GLOBALADDATOM
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALADDATOM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GLOBALDELETEATOM @ 1030:0154 ==== 
 * signature: undefined GLOBALDELETEATOM(void)
 * body: 1030:0154-1030:0157
 * thunk to: USER::GLOBALDELETEATOM
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALDELETEATOM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETWINDOWSHOOKEX @ 1030:0158 ==== 
 * signature: undefined SETWINDOWSHOOKEX(void)
 * body: 1030:0158-1030:015b
 * thunk to: USER::SETWINDOWSHOOKEX
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWSHOOKEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::UNHOOKWINDOWSHOOKEX @ 1030:015c ==== 
 * signature: undefined UNHOOKWINDOWSHOOKEX(void)
 * body: 1030:015c-1030:015f
 * thunk to: USER::UNHOOKWINDOWSHOOKEX
 */

/* WARNING: Control flow encountered bad instruction data */

void UNHOOKWINDOWSHOOKEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CALLNEXTHOOKEX @ 1030:0160 ==== 
 * signature: undefined CALLNEXTHOOKEX(void)
 * body: 1030:0160-1030:0163
 * thunk to: USER::CALLNEXTHOOKEX
 */

/* WARNING: Control flow encountered bad instruction data */

void CALLNEXTHOOKEX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DEFDLGPROC @ 1030:0164 ==== 
 * signature: undefined DEFDLGPROC(void)
 * body: 1030:0164-1030:0167
 * thunk to: USER::DEFDLGPROC
 */

/* WARNING: Control flow encountered bad instruction data */

void DEFDLGPROC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCLASSINFO @ 1030:0168 ==== 
 * signature: undefined GETCLASSINFO(void)
 * body: 1030:0168-1030:016b
 * thunk to: USER::GETCLASSINFO
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLASSINFO(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LSTRCMP @ 1030:016c ==== 
 * signature: undefined LSTRCMP(void)
 * body: 1030:016c-1030:016f
 * thunk to: USER::LSTRCMP
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCMP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DRAWFOCUSRECT @ 1030:0170 ==== 
 * signature: undefined DRAWFOCUSRECT(void)
 * body: 1030:0170-1030:0173
 * thunk to: USER::DRAWFOCUSRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void DRAWFOCUSRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LSTRCMPI @ 1030:0174 ==== 
 * signature: undefined LSTRCMPI(void)
 * body: 1030:0174-1030:0177
 * thunk to: USER::LSTRCMPI
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCMPI(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ANSINEXT @ 1030:0178 ==== 
 * signature: undefined ANSINEXT(void)
 * body: 1030:0178-1030:017b
 * thunk to: USER::ANSINEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void ANSINEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



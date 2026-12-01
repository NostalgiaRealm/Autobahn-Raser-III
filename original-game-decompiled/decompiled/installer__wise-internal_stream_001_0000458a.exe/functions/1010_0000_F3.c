
/* ==== F3 @ 1010:0000 ==== 
 * signature: undefined2 __stdcall16far F3(undefined4 param_1)
 * body: 1010:0000-1010:0425
 */

undefined2 __stdcall16far F3(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  undefined2 uVar5;
  int extraout_DX;
  int iVar6;
  int extraout_DX_00;
  int extraout_DX_01;
  int iVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar8;
  char local_810 [256];
  undefined1 local_710 [256];
  undefined1 local_610 [256];
  char local_510 [256];
  char local_410;
  undefined1 local_40f [255];
  char local_310;
  undefined1 local_30f [255];
  undefined1 local_210 [256];
  char local_110 [256];
  int local_10;
  undefined2 local_e;
  int local_c;
  undefined2 local_a;
  int local_8;
  undefined4 local_6;
  
                    /* Segment:    3
                       Offset:     00010bf0
                       Length:     bedf
                       Min Alloc:  bee0
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  if (*(char *)((int)param_1 + 0x14) == '\x01') {
LAB_1010_041d:
    uVar5 = 0;
  }
  else {
    GETWINDOWSDIRECTORY(unaff_CS,0x100,local_110);
    uVar5 = 0x1010;
    cVar1 = FUN_1010_99da(local_110,unaff_SS);
    if (cVar1 != '\\') {
      uVar5 = 0x1098;
      LSTRCAT(0x1010,0xb33c,0x1010,local_110);
    }
    LSTRCAT(uVar5,0xbb40,0x1010,local_110);
    LSTRCPY();
    LSTRLEN(0x1098,local_210);
    LSTRCPY();
    iVar6 = extraout_DX;
    local_a = FUN_1010_6674(local_110,unaff_SS,0,0);
    local_8 = iVar6;
    if (-1 < iVar6) {
      local_e = FUN_1010_6674(local_210,unaff_SS,1,1);
      local_c = iVar6;
      if (iVar6 < 0) {
        FUN_1010_6982();
      }
      else {
        FUN_1010_7b94(local_a,local_8);
        iVar7 = 0;
        local_10 = 0;
        FUN_1010_0426(&local_310,unaff_SS,(char *)*(undefined2 *)((int)param_1 + 0x18),
                      *(undefined2 *)((int)param_1 + 0x1a));
        do {
          iVar2 = FUN_1010_7bb2(&local_410,unaff_SS,0x100,local_a,local_8);
          if (iVar2 == 0) {
            if ((iVar7 == 1) && (*(char *)*(undefined4 *)((int)param_1 + 0x18) != ';')) {
              FUN_1008_e106(local_e,local_c,(char *)*(undefined2 *)((int)param_1 + 0x18),
                            *(undefined2 *)((int)param_1 + 0x1a),1);
              local_10 = 1;
            }
            FUN_1010_6982();
            FUN_1010_6982();
            if (local_10 == 0) {
              FUN_1010_61e4();
            }
            else {
              uVar4 = FUN_1000_03b0((byte *)CONCAT22(*(undefined2 *)((int)param_1 + 0x1a),
                                                     (byte *)*(undefined2 *)((int)param_1 + 0x18)),
                                    (byte *)"device=",7);
              if (uVar4 == 0) {
                LSTRCPY(0x1000,0xbb6c,0x1010,local_710);
                if ((*(char *)((int)*(undefined4 *)((int)param_1 + 0x18) + 8) != ':') &&
                   (*(char *)((int)*(undefined4 *)((int)param_1 + 0x18) + 7) != '\\')) {
                  GETSYSTEMDIRECTORY(0x1098,0x100,local_810);
                  LSTRCAT(0x1098,local_810,unaff_SS,local_710);
                  cVar1 = FUN_1010_99da(local_810,unaff_SS);
                  if (cVar1 != '\\') {
                    LSTRCAT(0x1010,0xb33c,0x1010,local_710);
                  }
                }
                LSTRCAT();
                FUN_1008_1a56(local_710,unaff_SS);
              }
              FUN_1010_4baa(local_110,unaff_SS,local_210,unaff_SS,*(byte *)((int)param_1 + 0x20) & 4
                           );
              *(byte *)((int)param_1 + 0x20) = *(byte *)((int)param_1 + 0x20) | 4;
              FUN_1010_416a((char *)0xbab4,0x1010,&local_410,unaff_SS);
              if (local_410 != 'S') {
                FUN_1010_41f6(0xbab4,0x1010,0xbb02,0x1010);
              }
            }
            goto LAB_1010_041d;
          }
          uVar5 = 0x1010;
          pbVar3 = (byte *)FUN_1010_0426(local_510,unaff_SS,&local_410,unaff_SS);
          local_6 = (byte *)CONCAT22(iVar6,pbVar3);
          if ((iVar7 == 1) && (local_310 != ';')) {
            uVar5 = 0x1098;
            uVar8 = LSTRCMPI(0x1010,&local_310,unaff_SS,pbVar3);
            iVar6 = (int)((ulong)uVar8 >> 0x10);
            if ((int)uVar8 == 0) {
              uVar5 = 0x1098;
              uVar8 = LSTRCMPI(0x1098,*(undefined2 *)((int)param_1 + 0x18),
                               *(undefined2 *)((int)param_1 + 0x1a),&local_410);
              iVar6 = (int)((ulong)uVar8 >> 0x10);
              if ((int)uVar8 == 0) {
                iVar7 = 0;
              }
              else {
                LSTRCPY(0x1098,&local_410,unaff_SS,local_610);
                local_410 = ';';
                uVar5 = 0x1098;
                LSTRCPY(0x1098,local_610,unaff_SS,local_40f);
                local_10 = 1;
                iVar6 = extraout_DX_00;
              }
            }
          }
          if ((iVar7 == 1) && (local_310 == ';')) {
            uVar8 = LSTRCMPI(uVar5,local_30f,unaff_SS,(byte *)local_6);
            iVar6 = (int)((ulong)uVar8 >> 0x10);
            if ((int)uVar8 == 0) {
              LSTRCPY(0x1098,&local_410,unaff_SS,local_610);
              local_410 = ';';
              LSTRCPY(0x1098,local_610,unaff_SS,local_40f);
              local_10 = 1;
              iVar6 = extraout_DX_01;
            }
          }
          iVar2 = 0;
          if ((iVar7 == 1) && (*local_6 == 0x5b)) {
            if (local_310 != ';') {
              iVar2 = FUN_1008_e106(local_e,local_c,(char *)*(undefined2 *)((int)param_1 + 0x18),
                                    *(undefined2 *)((int)param_1 + 0x1a),1);
              local_10 = 1;
            }
            iVar7 = 2;
          }
          uVar4 = FUN_1000_03b0(local_6,&UNK_1010_bb5a,8);
          if (uVar4 == 0) {
            iVar7 = 1;
          }
          if (-1 < iVar2) {
            iVar2 = FUN_1008_e106(local_e,local_c,&local_410,unaff_SS,1);
          }
        } while (-1 < iVar2);
        FUN_1010_6982();
        FUN_1010_6982();
        FUN_1010_61e4();
      }
    }
    uVar5 = FUN_1010_4d34(0xbb40,0x1010,0);
  }
  return uVar5;
}



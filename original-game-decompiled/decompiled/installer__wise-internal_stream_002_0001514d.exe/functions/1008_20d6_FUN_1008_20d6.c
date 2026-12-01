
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



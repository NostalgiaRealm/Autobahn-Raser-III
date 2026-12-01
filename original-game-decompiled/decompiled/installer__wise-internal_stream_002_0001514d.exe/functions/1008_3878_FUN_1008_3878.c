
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



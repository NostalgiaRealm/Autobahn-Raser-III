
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



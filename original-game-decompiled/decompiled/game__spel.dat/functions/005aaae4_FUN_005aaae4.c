
/* ==== FUN_005aaae4 @ 005aaae4 ==== 
 * signature: undefined1 * __thiscall FUN_005aaae4(void * this, byte * param_1, int * param_2, undefined1 * param_3, uint param_4)
 * body: 005aaae4-005aaceb
 */

undefined1 * __thiscall
FUN_005aaae4(void *this,byte *param_1,int *param_2,undefined1 *param_3,uint param_4)

{
  byte *pbVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *this_00;
  byte bVar6;
  undefined *puVar7;
  undefined1 *local_c;
  byte *local_8;
  
  local_c = (undefined1 *)0x0;
  bVar6 = *param_1;
  pbVar1 = param_1;
  while( true ) {
    local_8 = pbVar1 + 1;
    if (DAT_00623128 < 2) {
      uVar3 = (byte)PTR_DAT_00623134[(uint)bVar6 * 2] & 8;
      this = PTR_DAT_00623134;
    }
    else {
      puVar7 = (undefined *)0x8;
      uVar3 = FUN_005abff4(this,(uint)bVar6,8);
      this = puVar7;
    }
    if (uVar3 == 0) break;
    bVar6 = *local_8;
    pbVar1 = local_8;
  }
  if (bVar6 == 0x2d) {
    param_4 = param_4 | 2;
LAB_005aab3f:
    bVar6 = *local_8;
    local_8 = pbVar1 + 2;
  }
  else if (bVar6 == 0x2b) goto LAB_005aab3f;
  if ((((int)param_3 < 0) || (param_3 == (undefined1 *)0x1)) || (0x24 < (int)param_3)) {
    if (param_2 != (int *)0x0) {
      *param_2 = (int)param_1;
    }
    return (undefined1 *)0x0;
  }
  this_00 = (undefined1 *)0x10;
  if (param_3 == (undefined1 *)0x0) {
    if (bVar6 != 0x30) {
      param_3 = (undefined1 *)0xa;
      goto LAB_005aaba9;
    }
    if ((*local_8 != 0x78) && (*local_8 != 0x58)) {
      param_3 = (undefined1 *)0x8;
      goto LAB_005aaba9;
    }
    param_3 = (undefined1 *)0x10;
  }
  if (((param_3 == (undefined1 *)0x10) && (bVar6 == 0x30)) &&
     ((*local_8 == 0x78 || (*local_8 == 0x58)))) {
    bVar6 = local_8[1];
    local_8 = local_8 + 2;
  }
LAB_005aaba9:
  puVar4 = (undefined1 *)(0xffffffff / ZEXT48(param_3));
  do {
    uVar3 = (uint)bVar6;
    if (DAT_00623128 < 2) {
      uVar5 = (byte)PTR_DAT_00623134[uVar3 * 2] & 4;
    }
    else {
      puVar2 = &DAT_00000004;
      uVar5 = FUN_005abff4(this_00,uVar3,4);
      this_00 = puVar2;
    }
    if (uVar5 == 0) {
      if (DAT_00623128 < 2) {
        uVar3 = *(ushort *)(PTR_DAT_00623134 + uVar3 * 2) & 0x103;
      }
      else {
        puVar2 = (undefined1 *)0x103;
        uVar3 = FUN_005abff4(this_00,uVar3,0x103);
        this_00 = puVar2;
      }
      if (uVar3 == 0) {
LAB_005aac55:
        local_8 = local_8 + -1;
        if ((param_4 & 8) == 0) {
          if (param_2 != (int *)0x0) {
            local_8 = param_1;
          }
          local_c = (undefined1 *)0x0;
        }
        else if (((param_4 & 4) != 0) ||
                (((param_4 & 1) == 0 &&
                 ((((param_4 & 2) != 0 && ((undefined1 *)0x80000000 < local_c)) ||
                  (((param_4 & 2) == 0 && ((undefined1 *)0x7fffffff < local_c)))))))) {
          DAT_007a8a10 = 0x22;
          if ((param_4 & 1) == 0) {
            local_c = (undefined1 *)(((param_4 & 2) != 0) + 0x7fffffff);
          }
          else {
            local_c = (undefined1 *)0xffffffff;
          }
        }
        if (param_2 != (int *)0x0) {
          *param_2 = (int)local_8;
        }
        if ((param_4 & 2) == 0) {
          return local_c;
        }
        return (undefined1 *)-(int)local_c;
      }
      uVar3 = FUN_005a8dde(this_00,(int)(char)bVar6);
      this_00 = (undefined1 *)(uVar3 - 0x37);
    }
    else {
      this_00 = (undefined1 *)((char)bVar6 + -0x30);
    }
    if (param_3 <= this_00) goto LAB_005aac55;
    if ((local_c < puVar4) ||
       ((local_c == puVar4 && (this_00 <= (undefined1 *)(0xffffffff % ZEXT48(param_3)))))) {
      local_c = this_00 + (int)local_c * (int)param_3;
      param_4 = param_4 | 8;
    }
    else {
      param_4 = param_4 | 0xc;
    }
    bVar6 = *local_8;
    local_8 = local_8 + 1;
  } while( true );
}



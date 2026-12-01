
/* ==== FUN_004ae0c4 @ 004ae0c4 ==== 
 * signature: bool __register FUN_004ae0c4(int param_1, char param_2, char param_3)
 * body: 004ae0c4-004ae1c8
 */

bool FUN_004ae0c4(int param_1,char param_2,char param_3)

{
  bool bVar1;
  
  if (param_3 == '\0') {
    if (param_2 == '\x02') {
      if ((*(short *)(param_1 + 0x2da) == 0) && (*(short *)(param_1 + 0x292) == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
    }
    else if (param_2 == '\x01') {
      if (((*(short *)(param_1 + 0x2d2) == 0) && (*(short *)(param_1 + 0x28a) == 0)) &&
         ((*(short *)(param_1 + 0x2da) == 0 && (*(short *)(param_1 + 0x292) == 0)))) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
    }
    else {
      if (((*(short *)(param_1 + 0x2ca) != 0) || (*(short *)(param_1 + 0x282) != 0)) ||
         ((*(short *)(param_1 + 0x2d2) != 0 ||
          (((*(short *)(param_1 + 0x28a) != 0 || (*(short *)(param_1 + 0x2da) != 0)) ||
           (*(short *)(param_1 + 0x292) != 0)))))) {
        return true;
      }
      bVar1 = false;
    }
  }
  else if (param_2 == '\x02') {
    bVar1 = *(short *)(param_1 + 0x292) != 0;
  }
  else if (param_2 == '\x01') {
    if ((*(short *)(param_1 + 0x28a) == 0) && (*(short *)(param_1 + 0x292) == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  else if (((*(short *)(param_1 + 0x282) == 0) && (*(short *)(param_1 + 0x28a) == 0)) &&
          (*(short *)(param_1 + 0x292) == 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}




/* ==== FUN_0045e910 @ 0045e910 ==== 
 * signature: undefined1 __register FUN_0045e910(int param_1)
 * body: 0045e910-0045e9f3
 */

undefined1 FUN_0045e910(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24 [4];
  undefined4 local_14;
  int local_10;
  undefined1 local_9;
  int local_8;
  
  local_9 = 0;
  local_10 = 1;
  local_8 = param_1;
  do {
    uVar1 = local_10 - 1;
    if (3 < uVar1) {
      uVar1 = thunk_FUN_00402890(uVar1);
    }
    local_24[uVar1 + 1] = 0xffffffff;
    local_10 = local_10 + 1;
  } while (local_10 != 5);
  uVar2 = FUN_0045e9f4();
  if ((char)uVar2 != '\0') {
    FUN_0045ea08(local_24 + 1);
    *(uint *)(local_8 + 0x30) = local_24[1];
    *(uint *)(local_8 + 0x34) = local_24[2];
    *(uint *)(local_8 + 0x38) = local_24[3];
    *(undefined4 *)(local_8 + 0x3c) = local_14;
    *(uint *)(local_8 + 0x40) = local_24[1] >> 0xc & 3;
    *(uint *)(local_8 + 0x44) = local_24[1] >> 8 & 0xf;
    *(uint *)(local_8 + 0x48) = local_24[1] >> 4 & 0xf;
    *(uint *)(local_8 + 0x4c) = local_24[1] & 0xf;
    FUN_0045ea20((undefined1 *)&local_2c);
    *(undefined4 *)(local_8 + 0x50) = local_2c;
    *(undefined4 *)(local_8 + 0x54) = local_28;
    *(uint *)(local_8 + 0x58) = local_24[0];
    FUN_0040405c((int *)(local_8 + 0x5c),(char *)(local_8 + 0x50),0xc);
    local_9 = 1;
  }
  return local_9;
}



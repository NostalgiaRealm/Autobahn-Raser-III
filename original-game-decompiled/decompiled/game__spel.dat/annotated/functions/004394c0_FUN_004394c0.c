
/* ==== FUN_004394c0 @ 004394c0 ==== 
 * signature: undefined __cdecl FUN_004394c0(undefined4 param_1)
 * body: 004394c0-00439ac5
 */

void __cdecl FUN_004394c0(undefined4 param_1)

{
  undefined4 local_14;
  undefined4 local_10;
  
  DAT_005ef8dc = param_1;
  switch(param_1) {
  case 0:
    local_14 = 0x41f00000;
    local_10 = 0xc2a00000;
    break;
  case 1:
    FUN_004b8740((void *)(DAT_00774900 + DAT_0071e2c8 * 0x178),
                 *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x24 + DAT_00770c00),0,0x41c80000,0xc2520000)
    ;
    change_active_camera(0);
    *(undefined4 *)(DAT_00774900 + 0x80 + DAT_0071e2c8 * 0x178) = 0;
    FUN_004b8840((void *)(DAT_00774900 + DAT_0071e2c8 * 0x178),
                 *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x24 + DAT_00770c00),0,0x41200000,0);
    *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x54 + DAT_00770c00) = 1;
    FUN_004b8500((void *)(DAT_00774900 + DAT_0071e2c8 * 0x178),DAT_0071e328,DAT_0071e32c,
                 DAT_0071e330);
    goto LAB_004398f8;
  case 2:
    local_14 = 0x42180000;
    local_10 = 0xc25c0000;
    break;
  case 3:
    FUN_004b87c0((void *)(DAT_00774900 + DAT_0071e2c8 * 0x178),0,0x41780000,0x41400000);
    change_active_camera(0);
    *(undefined4 *)(DAT_00774900 + 0x80 + DAT_0071e2c8 * 0x178) = 1;
    FUN_004b8910(DAT_00774900 + DAT_0071e2c8 * 0x178);
    *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x54 + DAT_00770c00) = 0;
    FUN_004b86c0(DAT_00774900 + DAT_0071e2c8 * 0x178);
    goto LAB_004398f8;
  case 4:
    FUN_004b87c0((void *)(DAT_00774900 + DAT_0071e2c8 * 0x178),0,0x41a00000,0x42960000);
    change_active_camera(0);
    *(undefined4 *)(DAT_00774900 + 0x80 + DAT_0071e2c8 * 0x178) = 0;
    FUN_004b8840((void *)(DAT_00774900 + DAT_0071e2c8 * 0x178),
                 *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x24 + DAT_00770c00),0,0x41200000,0);
    *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x54 + DAT_00770c00) = 1;
    goto LAB_004398f8;
  case 5:
  case 6:
  case 7:
  case 9:
    FUN_004b87c0((void *)(DAT_00774900 + DAT_0071e2c8 * 0x178),0,0x41d00000,0xc2040000);
    goto LAB_004399da;
  case 8:
  case 0xb:
    local_14 = 0x41d00000;
    local_10 = 0xc2040000;
    goto LAB_0043998f;
  case 10:
    local_14 = 0x42040000;
    local_10 = 0xc2040000;
    goto LAB_0043998f;
  case 0xc:
    local_14 = 0x42200000;
    local_10 = 0xc2200000;
LAB_0043998f:
    FUN_004b8740((void *)(DAT_00774900 + DAT_0071e2c8 * 0x178),
                 *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x24 + DAT_00770c00),0,local_14,local_10);
LAB_004399da:
    change_active_camera(0);
    *(undefined4 *)(DAT_00774900 + 0x80 + DAT_0071e2c8 * 0x178) = 0;
    FUN_004b8840((void *)(DAT_00774900 + DAT_0071e2c8 * 0x178),
                 *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x24 + DAT_00770c00),0,0x41200000,0);
    *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x54 + DAT_00770c00) = 1;
    FUN_004b8500((void *)(DAT_00774900 + DAT_0071e2c8 * 0x178),DAT_0071e328,DAT_0071e32c,
                 DAT_0071e330);
    *(undefined4 *)(DAT_00774900 + DAT_0071e2c8 * 0x178) = 1;
    return;
  case 0xd:
    local_14 = 0x42340000;
    local_10 = 0xc25c0000;
    break;
  case 0xe:
    FUN_00439be0();
  default:
    return;
  }
  FUN_004b87c0((void *)(DAT_00774900 + DAT_0071e2c8 * 0x178),0,local_14,local_10);
  change_active_camera(0);
  *(undefined4 *)(DAT_00774900 + 0x80 + DAT_0071e2c8 * 0x178) = 0;
  FUN_004b8840((void *)(DAT_00774900 + DAT_0071e2c8 * 0x178),
               *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x24 + DAT_00770c00),0,0x41200000,0);
  *(undefined4 *)(DAT_005ef8e0 * 0xf0 + 0x54 + DAT_00770c00) = 1;
  FUN_004b8500((void *)(DAT_00774900 + DAT_0071e2c8 * 0x178),DAT_0071e328,DAT_0071e32c,DAT_0071e330)
  ;
LAB_004398f8:
  *(undefined4 *)(DAT_00774900 + DAT_0071e2c8 * 0x178) = 0xffffffff;
  return;
}



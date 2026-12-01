
/* ==== FUN_004c69e8 @ 004c69e8 ==== 
 * signature: undefined FUN_004c69e8(void)
 * body: 004c69e8-004c6aef
 */

void FUN_004c69e8(uint param_1)

{
  int iVar1;
  bool bVar2;
  byte abStack_104 [256];
  undefined4 *puStack_4;
  
  puStack_4 = (undefined4 *)(param_1 | 0x5500000a);
  FUN_004148ec((int *)puStack_4[2],0);
  (**(code **)*puStack_4)();
  if (*(char *)(puStack_4[1] + 0x128) == '\x01') {
    FUN_004c6228((int)puStack_4);
  }
  else {
    TmsCustomMessage_get_ContentType(puStack_4[1],abStack_104);
    bVar2 = abStack_104[0] + 1 == 0;
    FUN_00402dd0((int *)abStack_104,(int *)&DAT_004c6af0,abStack_104[0] + 1);
    if (bVar2) {
      FUN_004c55f0((int)puStack_4,'\0');
    }
    else {
      TmsCustomMessage_get_ContentType(puStack_4[1],abStack_104);
      bVar2 = abStack_104[0] + 1 == 0;
      FUN_00402dd0((int *)abStack_104,(int *)0x4c6b00,abStack_104[0] + 1);
      if (bVar2) {
        iVar1 = FUN_004c0aec(*(int *)(puStack_4[1] + 0x134));
        if (iVar1 == 0) {
          FUN_004c5e28((int)puStack_4);
        }
        else {
          FUN_004c6030((int)puStack_4);
        }
      }
      else {
        TmsCustomMessage_get_ContentType(puStack_4[1],abStack_104);
        bVar2 = abStack_104[0] + 1 == 0;
        FUN_00402dd0((int *)abStack_104,(int *)&DAT_004c6b0c,abStack_104[0] + 1);
        if (bVar2) {
          FUN_004c55f0((int)puStack_4,'\x01');
        }
        else {
          FUN_004c6030((int)puStack_4);
        }
      }
    }
  }
  return;
}



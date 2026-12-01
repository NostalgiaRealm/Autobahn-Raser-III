
/* ==== FUN_004ae124 @ 004ae124 ==== 
 * signature: undefined FUN_004ae124(void)
 * body: 004ae124-004ae22b
 */

void FUN_004ae124(uint param_1)

{
  int iVar1;
  bool bVar2;
  byte abStack_104 [256];
  undefined4 *puStack_4;
  
  puStack_4 = (undefined4 *)(param_1 | 0x5500000a);
  FUN_00414524((int *)puStack_4[2],0);
  (**(code **)*puStack_4)();
  if (*(char *)(puStack_4[1] + 0x128) == '\x01') {
    FUN_004ad988((int)puStack_4);
  }
  else {
    TmsCustomMessage_get_ContentType(puStack_4[1],abStack_104);
    bVar2 = abStack_104[0] + 1 == 0;
    FUN_00402e30((int *)abStack_104,(int *)&DAT_004ae22c,abStack_104[0] + 1);
    if (bVar2) {
      FUN_004acd60((int)puStack_4,'\0');
    }
    else {
      TmsCustomMessage_get_ContentType(puStack_4[1],abStack_104);
      bVar2 = abStack_104[0] + 1 == 0;
      FUN_00402e30((int *)abStack_104,(int *)0x4ae23c,abStack_104[0] + 1);
      if (bVar2) {
        iVar1 = FUN_004a7c10(*(int *)(puStack_4[1] + 0x134));
        if (iVar1 == 0) {
          FUN_004ad540((int)puStack_4);
        }
        else {
          FUN_004ad748((int)puStack_4);
        }
      }
      else {
        TmsCustomMessage_get_ContentType(puStack_4[1],abStack_104);
        bVar2 = abStack_104[0] + 1 == 0;
        FUN_00402e30((int *)abStack_104,(int *)&DAT_004ae248,abStack_104[0] + 1);
        if (bVar2) {
          FUN_004acd60((int)puStack_4,'\x01');
        }
        else {
          FUN_004ad748((int)puStack_4);
        }
      }
    }
  }
  return;
}



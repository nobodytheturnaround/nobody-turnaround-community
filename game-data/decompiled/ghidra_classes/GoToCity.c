// ==== GoToCity$$Update @ 1805f2200

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoToCity__Update(GoToCity_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  float fVar5;
  undefined8 local_18;
  undefined4 local_10;
  
  pUVar1 = (__this->fields).bus;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cbf40 = pcVar2;
    }
    lVar3 = (*DAT_1826cbf40)(pUVar1);
    if (lVar3 != 0) {
      local_18 = 0;
      local_10 = 0;
      if (DAT_1826cb250 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cb250 = pcVar2;
      }
      (*DAT_1826cb250)(lVar3,&local_18);
      pUVar1 = (__this->fields).bus;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cbf40 = pcVar2;
        }
        lVar3 = (*DAT_1826cbf40)(pUVar1);
        if (DAT_1826cb4a8 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cb4a8 = pcVar2;
        }
        fVar5 = (float)(*DAT_1826cb4a8)();
        if (lVar3 != 0) {
          local_18 = CONCAT44(0x4101999a,fVar5 * DAT_1823663e8 + (float)local_18);
          local_10 = 0xc2928625;
          if (DAT_1826ca9c0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240(
                                   "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826ca9c0 = pcVar2;
          }
          (*DAT_1826ca9c0)(lVar3,&local_18);
          pUVar1 = (__this->fields).bus;
          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar2 == (code *)0x0) {
                uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826cbf40 = pcVar2;
            }
            lVar3 = (*DAT_1826cbf40)(pUVar1);
            if (lVar3 != 0) {
              local_18 = 0;
              local_10 = 0;
              if (DAT_1826cb250 == (code *)0x0) {
                pcVar2 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar2 == (code *)0x0) {
                  uVar4 = FUN_180116240(
                                       "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar4,0);
                }
                DAT_1826cb250 = pcVar2;
              }
              (*DAT_1826cb250)(lVar3,&local_18);
              if ((float)local_18 < _DAT_1823667c4) {
                return;
              }
              pUVar1 = (__this->fields).bus;
              if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar2 == (code *)0x0) {
                    uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar4,0);
                  }
                  DAT_1826cbf40 = pcVar2;
                }
                lVar3 = (*DAT_1826cbf40)(pUVar1);
                if (lVar3 != 0) {
                  local_18 = CONCAT44(0x4101999a,DAT_182366770);
                  local_10 = 0xc2928625;
                  if (DAT_1826ca9c0 == (code *)0x0) {
                    pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar2 == (code *)0x0) {
                      uVar4 = FUN_180116240(
                                           "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar4,0);
                    }
                    DAT_1826ca9c0 = pcVar2;
                  }
                  (*DAT_1826ca9c0)(lVar3,&local_18);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



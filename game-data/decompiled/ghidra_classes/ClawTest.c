// ==== ClawTest$$get_fbspeed @ 1806befe0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ClawTest__get_fbspeed(ClawTest_o *__this,MethodInfo *method)

{
  return (__this->fields).moveSpeed * DAT_182365d18 * _DAT_182365ed0;
}


// ==== ClawTest$$get_lrspeed @ 1806bf000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float ClawTest__get_lrspeed(ClawTest_o *__this,MethodInfo *method)

{
  return (__this->fields).moveSpeed * DAT_182365d18;
}


// ==== ClawTest$$Update @ 1806bf010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawTest__Update(ClawTest_o *__this,MethodInfo *method)

{
  ClawCraneCamera_o *__this_00;
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if ((__this->fields).IsUpdate == false) {
    return;
  }
  if (DAT_1826d4a70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a70 = pcVar2;
  }
  cVar1 = (*DAT_1826d4a70)(1);
  if (cVar1 != '\0') {
    __this_00 = (__this->fields).cameraCtrl;
    if (__this_00 == (ClawCraneCamera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ClawCraneCamera__ClickChangeBtn(__this_00,(MethodInfo *)0x0);
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a60 = pcVar2;
  }
  (*DAT_1826d4a60)(0x20);
  ClawTest__OnCtrl(__this,(MethodInfo *)0x0);
  return;
}


// ==== ClawTest$$Loading @ 1806bf0e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawTest__Loading(ClawTest_o *__this,MethodInfo *method)

{
  ClawCraneCamera_o *__this_00;
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826d4a70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a70 = pcVar2;
  }
  cVar1 = (*DAT_1826d4a70)(1);
  if (cVar1 != '\0') {
    __this_00 = (__this->fields).cameraCtrl;
    if (__this_00 == (ClawCraneCamera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ClawCraneCamera__ClickChangeBtn(__this_00,(MethodInfo *)0x0);
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a60 = pcVar2;
  }
  (*DAT_1826d4a60)(0x20);
  ClawTest__OnCtrl(__this,(MethodInfo *)0x0);
  return;
}


// ==== ClawTest$$Controller @ 1806bf1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawTest__Controller(ClawTest_o *__this,MethodInfo *method)

{
  ClawCraneCamera_o *__this_00;
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826d4a70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a70 = pcVar2;
  }
  cVar1 = (*DAT_1826d4a70)(1);
  if (cVar1 != '\0') {
    __this_00 = (__this->fields).cameraCtrl;
    if (__this_00 == (ClawCraneCamera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ClawCraneCamera__ClickChangeBtn(__this_00,(MethodInfo *)0x0);
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a60 = pcVar2;
  }
  (*DAT_1826d4a60)(0x20);
  return;
}


// ==== ClawTest$$OnCtrl @ 1806bf250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawTest__OnCtrl(ClawTest_o *__this,MethodInfo *method)

{
  ClawCraneCamera_o *pCVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  float lr;
  float fVar5;
  float fVar6;
  float fb;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c40c7 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114fc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40c7 = '\x01';
  }
  uVar4 = STR_Horizontal_26f4fb8;
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4a90 = pcVar3;
  }
  lr = (float)(*DAT_1826d4a90)(uVar4);
  uVar4 = STR_Vertical_26f5448;
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826d4a90 = pcVar3;
  }
  fVar5 = (float)(*DAT_1826d4a90)(uVar4);
  pCVar1 = (__this->fields).cameraCtrl;
  if (pCVar1 != (ClawCraneCamera_o *)0x0) {
    fb = fVar5;
    if ((pCVar1->fields).IsChange != false) {
      fb = lr * DAT_182366964;
      lr = fVar5;
    }
    fVar5 = (__this->fields).lastlr;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cb4a8 = pcVar3;
    }
    fVar6 = (float)(*DAT_1826cb4a8)();
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar5 = (float)UnityEngine_Mathf__Lerp(lr,fVar5,fVar6 * DAT_182366598);
    (__this->fields).lastlr = fVar5;
    fVar5 = (__this->fields).lastfb;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cb4a8 = pcVar3;
    }
    fVar6 = (float)(*DAT_1826cb4a8)();
    fVar5 = (float)UnityEngine_Mathf__Lerp(fb,fVar5,fVar6 * DAT_182366598);
    (__this->fields).lastfb = fVar5;
    pUVar2 = (__this->fields).ClawAim;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetFloatString(pUVar2,STR_lr_26de180,(__this->fields).lastlr);
      pUVar2 = (__this->fields).ClawAim;
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__SetFloatString(pUVar2,STR_fb_26de770,(__this->fields).lastfb);
        (__this->fields).lastlr = lr;
        (__this->fields).lastfb = fb;
        if ((lr != 0.0) || (fb != 0.0)) {
          ClawTest__OnMove(__this,lr,fb,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawTest$$OnMove @ 1806bf510

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawTest__OnMove(ClawTest_o *__this,float lr,float fb,MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  float local_50;
  
  fVar7 = (__this->fields).moveSpeed * DAT_182365d18 * _DAT_182365ed0;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cb4a8 = pcVar4;
  }
  fVar6 = (float)(*DAT_1826cb4a8)();
  pUVar2 = (__this->fields).OrbitalFB;
  if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_1806bf88c;
  local_68 = 0;
  local_60 = 0.0;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240(
                           "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cb250 = pcVar4;
  }
  (*DAT_1826cb250)(pUVar2,&local_68);
  fVar7 = fVar7 * fb * fVar6 + local_60;
  if ((fVar7 < (__this->fields).maxZ) &&
     (pfVar1 = &(__this->fields).minZ, *pfVar1 <= fVar7 && fVar7 != *pfVar1)) {
    pUVar2 = (__this->fields).OrbitalFB;
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_1806bf88c;
    local_58 = 0;
    local_50 = 0.0;
    if (DAT_1826cb250 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240(
                             "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cb250 = pcVar4;
    }
    (*DAT_1826cb250)(pUVar2,&local_58);
    pUVar3 = (__this->fields).OrbitalFB;
    if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_1806bf88c;
    local_78 = 0;
    local_70 = 0;
    if (DAT_1826cb250 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240(
                             "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cb250 = pcVar4;
    }
    (*DAT_1826cb250)(pUVar3,&local_78);
    local_58 = CONCAT44(local_78._4_4_,(int)local_58);
    local_50 = fVar7;
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240(
                             "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ca9c0 = pcVar4;
    }
    (*DAT_1826ca9c0)(pUVar2,&local_58);
  }
  fVar7 = (__this->fields).moveSpeed * DAT_182365d18;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cb4a8 = pcVar4;
  }
  fVar6 = (float)(*DAT_1826cb4a8)();
  pUVar2 = (__this->fields).OrbitalLR;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    local_58 = 0;
    local_50 = 0.0;
    if (DAT_1826cb250 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240(
                             "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cb250 = pcVar4;
    }
    (*DAT_1826cb250)(pUVar2,&local_58);
    fVar7 = fVar7 * lr * fVar6 + (float)local_58;
    if (((__this->fields).maxX <= fVar7) ||
       (pfVar1 = &(__this->fields).minX, fVar7 < *pfVar1 || fVar7 == *pfVar1)) {
      return;
    }
    pUVar2 = (__this->fields).OrbitalLR;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      local_68 = 0;
      local_60 = 0.0;
      if (DAT_1826cb250 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cb250 = pcVar4;
      }
      (*DAT_1826cb250)(pUVar2,&local_68);
      pUVar3 = (__this->fields).OrbitalLR;
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        local_78 = 0;
        local_70 = 0;
        if (DAT_1826cb250 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cb250 = pcVar4;
        }
        (*DAT_1826cb250)(pUVar3,&local_78);
        local_58 = CONCAT44(local_68._4_4_,fVar7);
        local_50 = (float)local_70;
        if (DAT_1826ca9c0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ca9c0 = pcVar4;
        }
        (*DAT_1826ca9c0)(pUVar2,&local_58);
        return;
      }
    }
  }
LAB_1806bf88c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawTest$$ControllerEnd @ 1806bf980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawTest__ControllerEnd(ClawTest_o *__this,MethodInfo *method)

{
  ClawCraneCamera_o *__this_00;
  
  (__this->fields).IsUpdate = false;
  __this_00 = (__this->fields).cameraCtrl;
  if (__this_00 == (ClawCraneCamera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((__this_00->fields).IsChange == false) {
    return;
  }
  ClawCraneCamera__ClickChangeBtn(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== ClawTest$$OpenConnect @ 1806bf9b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawTest__OpenConnect(ClawTest_o *__this,MethodInfo *method)

{
  float time;
  float angle;
  undefined8 uVar1;
  ClawConnectRigid_array *pCVar2;
  uint uVar3;
  
  angle = DAT_182366a48;
  time = DAT_182365e44;
  pCVar2 = (__this->fields).Connects;
  uVar3 = 0;
  if (pCVar2 != (ClawConnectRigid_array *)0x0) {
    do {
      if ((int)pCVar2->max_length <= (int)uVar3) {
        return;
      }
      if (pCVar2 == (ClawConnectRigid_array *)0x0) break;
      if ((uint)pCVar2->max_length <= uVar3) {
        uVar1 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar1,0);
      }
      if (pCVar2->m_Items[(int)uVar3] == (ClawConnectRigid_o *)0x0) break;
      ClawConnectRigid__OnMove
                (pCVar2->m_Items[(int)uVar3],time,angle,(UnityEngine_Events_UnityAction_o *)0x0,
                 (MethodInfo *)0x0);
      pCVar2 = (__this->fields).Connects;
      uVar3 = uVar3 + 1;
    } while (pCVar2 != (ClawConnectRigid_array *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawTest$$HoldConnect @ 1806bfa70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawTest__HoldConnect(ClawTest_o *__this,MethodInfo *method)

{
  float time;
  undefined8 uVar1;
  ClawConnectRigid_array *pCVar2;
  uint uVar3;
  
  time = DAT_182365dcc;
  pCVar2 = (__this->fields).Connects;
  uVar3 = 0;
  if (pCVar2 != (ClawConnectRigid_array *)0x0) {
    do {
      if ((int)pCVar2->max_length <= (int)uVar3) {
        return;
      }
      if (pCVar2 == (ClawConnectRigid_array *)0x0) break;
      if ((uint)pCVar2->max_length <= uVar3) {
        uVar1 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar1,0);
      }
      if (pCVar2->m_Items[(int)uVar3] == (ClawConnectRigid_o *)0x0) break;
      ClawConnectRigid__OnMove
                (pCVar2->m_Items[(int)uVar3],time,0.0,(UnityEngine_Events_UnityAction_o *)0x0,
                 (MethodInfo *)0x0);
      pCVar2 = (__this->fields).Connects;
      uVar3 = uVar3 + 1;
    } while (pCVar2 != (ClawConnectRigid_array *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawTest$$.ctor @ 1806bfb10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawTest___ctor(ClawTest_o *__this,MethodInfo *method)

{
  (__this->fields).IsUpdate = true;
  UnityEngine_Component___ctor(__this,0);
  return;
}



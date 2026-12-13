// ==== KITKnifeCtrl$$Awake @ 1809644b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITKnifeCtrl__Awake(KITKnifeCtrl_o *__this,MethodInfo *method)

{
  KITKnifeCtrl__Interrupt(__this,(MethodInfo *)0x0);
  return;
}


// ==== KITKnifeCtrl$$Interrupt @ 1809644c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITKnifeCtrl__Interrupt(KITKnifeCtrl_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  pcVar1 = DAT_1826cda70;
  (__this->fields).isUpdate = false;
  (__this->fields).isLeft = false;
  (__this->fields).isCtrl = false;
  if (pcVar1 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  lVar2 = (*pcVar1)(__this);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x000180964534. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(lVar2,0);
  return;
}


// ==== KITKnifeCtrl$$GameStop @ 180964570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITKnifeCtrl__GameStop(KITKnifeCtrl_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  KITKnifeRay_o *pKVar2;
  bool bVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  pUVar1 = (__this->fields).anim;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cde70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cde70 = pcVar4;
    }
    bVar3 = (bool)(*DAT_1826cde70)(pUVar1);
    pUVar1 = (__this->fields).anim;
    (__this->fields).isSaveAnimaEnabled = bVar3;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdea0 = pcVar4;
      }
      (*DAT_1826cdea0)(pUVar1,0);
      pKVar2 = (__this->fields).knifeRay;
      if (pKVar2 != (KITKnifeRay_o *)0x0) {
        (pKVar2->fields).isSaveLoding = (pKVar2->fields).isLoading;
        (pKVar2->fields).isSaveUpdate = (pKVar2->fields).isUpdate;
        (pKVar2->fields).isLoading = false;
        (pKVar2->fields).isUpdate = false;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITKnifeCtrl$$GameContinue @ 180964650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITKnifeCtrl__GameContinue(KITKnifeCtrl_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Animator_o *pUVar2;
  KITKnifeRay_o *pKVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  pUVar2 = (__this->fields).anim;
  bVar1 = (__this->fields).isSaveAnimaEnabled;
  if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdea0 = pcVar4;
    }
    (*DAT_1826cdea0)(pUVar2,bVar1);
    pKVar3 = (__this->fields).knifeRay;
    if (pKVar3 != (KITKnifeRay_o *)0x0) {
      (pKVar3->fields).isLoading = (pKVar3->fields).isSaveLoding;
      (pKVar3->fields).isUpdate = (pKVar3->fields).isSaveUpdate;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITKnifeCtrl$$Init @ 1809646e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITKnifeCtrl__Init(KITKnifeCtrl_o *__this,MethodInfo *method)

{
  KITKnifeRay_o *pKVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_Animator_o *pUVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c500c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c500c = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  lVar3 = (*DAT_1826cda70)(__this);
  if (lVar3 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ccce0 = pcVar2;
    }
    (*DAT_1826ccce0)(lVar3,1);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(__this);
    if (lVar3 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cac48 = pcVar2;
      }
      lVar3 = (*DAT_1826cac48)(lVar3,0);
      if (lVar3 != 0) {
        pUVar4 = (UnityEngine_Animator_o *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar3,Method_UnityEngine_Component_GetComponent<Animator>__);
        (__this->fields).anim = pUVar4;
        if (pUVar4 != (UnityEngine_Animator_o *)0x0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar2 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cdea0 = pcVar2;
          }
          (*DAT_1826cdea0)(pUVar4,0);
          (__this->fields).isUpdate = true;
          (__this->fields).isLeft = false;
          (__this->fields).speed = 5.0;
          (__this->fields).speedValue = 10;
          (__this->fields).speedConst = 10;
          (__this->fields).isCtrl = true;
          pKVar1 = (__this->fields).knifeRay;
          if (pKVar1 != (KITKnifeRay_o *)0x0) {
            (pKVar1->fields).isUpdate = true;
            (pKVar1->fields).isLoading = true;
            (pKVar1->fields).length = 0x28;
            (pKVar1->fields).rayObj = (UnityEngine_GameObject_o *)0x0;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITKnifeCtrl$$Update @ 180964940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITKnifeCtrl__Update(KITKnifeCtrl_o *__this,MethodInfo *method)

{
  KITChopGameManager_o *pKVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fa0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fa0 = '\x01';
  }
  if ((__this->fields).isUpdate != false) {
    pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
    if (pKVar1 == (KITChopGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (((pKVar1->fields).enable != false) && ((__this->fields).isCtrl != false)) {
      KITKnifeCtrl__Ctrl(__this,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ==== KITKnifeCtrl$$Loading @ 1809649f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITKnifeCtrl__Loading(KITKnifeCtrl_o *__this,MethodInfo *method)

{
  if ((__this->fields).isCtrl == false) {
    return;
  }
  KITKnifeCtrl__Ctrl(__this,(MethodInfo *)0x0);
  return;
}


// ==== KITKnifeCtrl$$Ctrl @ 180964a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITKnifeCtrl__Ctrl(KITKnifeCtrl_o *__this,MethodInfo *method)

{
  KITChopGameManager_o *pKVar1;
  DG_Tweening_Tween_o *pDVar2;
  KITKnifeRay_o *pKVar3;
  UnityEngine_Animator_o *pUVar4;
  char cVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c505d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cdf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cdfc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c505d = '\x01';
  }
  KITKnifeCtrl__AccordingToMouseMovements(__this,(MethodInfo *)0x0);
  pKVar1 = KITChopGameManager_TypeInfo->static_fields->SP;
  if (pKVar1 == (KITChopGameManager_o *)0x0) {
LAB_180964c1a:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pKVar1->fields).isClick == false) {
    if (DAT_1826d4a70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d4a70 = pcVar6;
    }
    cVar5 = (*DAT_1826d4a70)(0);
    if (cVar5 != '\0') {
      if (DAT_1826c4fa8 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce08 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce0c + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4fa8 = '\x01';
      }
      (__this->fields).isCtrl = false;
      pDVar2 = (__this->fields).tween;
      if ((pDVar2 != (DG_Tweening_Tween_o *)0x0) &&
         ((pDVar2->fields)._active_k__BackingField != false)) {
        DG_Tweening_TweenExtensions__Kill(pDVar2,0,0);
      }
      (__this->fields).tween = (DG_Tweening_Tween_o *)0x0;
      pKVar3 = (__this->fields).knifeRay;
      if (pKVar3 != (KITKnifeRay_o *)0x0) {
        (pKVar3->fields).isSaveLoding = (pKVar3->fields).isLoading;
        (pKVar3->fields).isSaveUpdate = (pKVar3->fields).isUpdate;
        (pKVar3->fields).isLoading = false;
        (pKVar3->fields).isUpdate = false;
        pUVar4 = (__this->fields).anim;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar5 = UnityEngine_Object__op_Inequality(pUVar4,0,0);
        if (cVar5 == '\0') {
          return;
        }
        pUVar4 = (__this->fields).anim;
        if (pUVar4 != (UnityEngine_Animator_o *)0x0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar6 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cdea0 = pcVar6;
          }
          (*DAT_1826cdea0)(pUVar4,1);
          pUVar4 = (__this->fields).anim;
          if (pUVar4 != (UnityEngine_Animator_o *)0x0) {
            UnityEngine_Animator__Play(pUVar4,STR__270fd88,0,0,0);
            return;
          }
        }
      }
      goto LAB_180964c1a;
    }
  }
  return;
}


// ==== KITKnifeCtrl$$������ @ 180964c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITKnifeCtrl________(KITKnifeCtrl_o *__this,MethodInfo *method)

{
  DG_Tweening_Tween_o *pDVar1;
  KITKnifeRay_o *pKVar2;
  UnityEngine_Animator_o *pUVar3;
  char cVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fa8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ce0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fa8 = '\x01';
  }
  (__this->fields).isCtrl = false;
  pDVar1 = (__this->fields).tween;
  if ((pDVar1 != (DG_Tweening_Tween_o *)0x0) && ((pDVar1->fields)._active_k__BackingField != false))
  {
    DG_Tweening_TweenExtensions__Kill(pDVar1,0,0);
  }
  (__this->fields).tween = (DG_Tweening_Tween_o *)0x0;
  pKVar2 = (__this->fields).knifeRay;
  if (pKVar2 != (KITKnifeRay_o *)0x0) {
    (pKVar2->fields).isSaveLoding = (pKVar2->fields).isLoading;
    (pKVar2->fields).isSaveUpdate = (pKVar2->fields).isUpdate;
    (pKVar2->fields).isLoading = false;
    (pKVar2->fields).isUpdate = false;
    pUVar3 = (__this->fields).anim;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar4 = UnityEngine_Object__op_Inequality(pUVar3,0,0);
    if (cVar4 == '\0') {
      return;
    }
    pUVar3 = (__this->fields).anim;
    if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdea0 = pcVar5;
      }
      (*DAT_1826cdea0)(pUVar3,1);
      pUVar3 = (__this->fields).anim;
      if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__Play(pUVar3,STR__270fd88,0,0,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITKnifeCtrl$$OnContinue @ 180964db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITKnifeCtrl__OnContinue(KITKnifeCtrl_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  KITKnifeRay_o *pKVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).anim;
  (__this->fields).isCtrl = true;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdea0 = pcVar3;
    }
    (*DAT_1826cdea0)(pUVar1,0);
    pKVar2 = (__this->fields).knifeRay;
    if (pKVar2 != (KITKnifeRay_o *)0x0) {
      (pKVar2->fields).isLoading = true;
      (pKVar2->fields).isUpdate = true;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITKnifeCtrl$$AccordingToMouseMovements @ 180964e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITKnifeCtrl__AccordingToMouseMovements(KITKnifeCtrl_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  float fVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  UnityEngine_Vector3_o *pUVar6;
  undefined8 uVar7;
  DG_Tweening_Tween_o *pDVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3_Fields local_88;
  UnityEngine_Vector3_Fields local_78;
  UnityEngine_Vector3_Fields local_68;
  undefined1 local_58 [16];
  undefined8 local_48;
  
  if (DAT_1826c5025 == '\0') {
    local_58._0_4_ = 0.0;
    local_58._4_4_ = 0.0;
    local_58._8_8_ = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cdf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cdf4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5025 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar4 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cdc30 = pcVar4;
  }
  lVar5 = (*DAT_1826cdc30)(__this);
  if (lVar5 != 0) {
    local_88.x = 0.0;
    local_88.y = 0.0;
    local_88.z = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cade8 = pcVar4;
    }
    (*DAT_1826cade8)(lVar5,&local_88);
    if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_68.x = local_88.x;
    local_68.y = local_88.y;
    local_68.z = local_88.z;
    pUVar6 = RZInsert__MouseFollow
                       ((UnityEngine_Vector3_o *)local_58,(UnityEngine_Vector3_o *)&local_68,
                        (MethodInfo *)0x0);
    local_68.x = (pUVar6->fields).x;
    local_68.y = (pUVar6->fields).y;
    local_68.z = (pUVar6->fields).z;
    pUVar1 = (__this->fields).Left;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      local_78.x = 0.0;
      local_78.y = 0.0;
      local_78.z = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cade8 = pcVar4;
      }
      (*DAT_1826cade8)(pUVar1,&local_78);
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar9 = local_78.x;
      if (local_78.x <= local_68.x) {
        fVar9 = local_68.x;
      }
      pUVar1 = (__this->fields).Right;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        local_88.x = 0.0;
        local_88.y = 0.0;
        local_88.z = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cade8 = pcVar4;
        }
        (*DAT_1826cade8)(pUVar1,&local_88);
        fVar10 = local_88.x;
        if (fVar9 <= local_88.x) {
          fVar10 = fVar9;
        }
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar5 = (*DAT_1826cdc30)(__this);
        if (lVar5 != 0) {
          local_88.x = 0.0;
          local_88.y = 0.0;
          local_88.z = 0.0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cade8 = pcVar4;
          }
          (*DAT_1826cade8)(lVar5,&local_88);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cdc30 = pcVar4;
          }
          lVar5 = (*DAT_1826cdc30)(__this);
          if (lVar5 != 0) {
            local_68.x = 0.0;
            local_68.y = 0.0;
            local_68.z = 0.0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cade8 = pcVar4;
            }
            (*DAT_1826cade8)(lVar5,&local_68);
            fVar2 = local_68.z;
            fVar9 = local_88.y;
            local_78.y = local_88.y;
            local_78.x = fVar10;
            local_78.z = local_68.z;
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cdc30 = pcVar4;
            }
            lVar5 = (*DAT_1826cdc30)(__this);
            if (lVar5 != 0) {
              local_88.x = 0.0;
              local_88.y = 0.0;
              local_88.z = 0.0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar4 == (code *)0x0) {
                  uVar7 = FUN_180116240(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cade8 = pcVar4;
              }
              (*DAT_1826cade8)(lVar5,&local_88);
              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              local_68.y = fVar9;
              local_68.x = fVar10;
              local_58._0_4_ = local_88.x;
              local_58._4_4_ = local_88.y;
              local_58._8_4_ = local_88.z;
              local_68.z = fVar2;
              cVar3 = UnityEngine_Vector3__op_Inequality(local_58,&local_68,0);
              if (cVar3 != '\0') {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar4 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826cdc30 = pcVar4;
                }
                uVar7 = (*DAT_1826cdc30)(__this);
                local_58._0_4_ = local_78.x;
                local_58._4_4_ = local_78.y;
                local_58._8_4_ = local_78.z;
                pDVar8 = (DG_Tweening_Tween_o *)
                         DG_Tweening_ShortcutExtensions__DOMove(uVar7,local_58,DAT_182365d78,0,0);
                (__this->fields).tween = pDVar8;
              }
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



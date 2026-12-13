// ==== BigCar$$Awake @ 1806e3f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BigCar__Awake(BigCar_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *pFVar2;
  intptr_t *piVar3;
  FrameWork_MessageCallback_o *pFVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c421b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbf30 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbf34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c421b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_MessageManager;
    pFVar4 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar3 = Method_BigCar_NoticeCarToMove__;
    (pFVar4->fields).super.super.method_ptr = *Method_BigCar_NoticeCarToMove__;
    (pFVar4->fields).super.super.method = (intptr_t)piVar3;
    (pFVar4->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__AddHandler(pFVar2,0x139f,pFVar4,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar2 = (pFVar1->fields).m_MessageManager;
        pFVar4 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
        piVar3 = Method_BigCar_NoticeCarStop__;
        (pFVar4->fields).super.super.method_ptr = *Method_BigCar_NoticeCarStop__;
        (pFVar4->fields).super.super.method = (intptr_t)piVar3;
        (pFVar4->fields).super.super.m_target = (Il2CppObject *)__this;
        if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__AddHandler(pFVar2,0x1395,pFVar4,(MethodInfo *)0x0);
          (__this->fields).isMove = false;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BigCar$$OnDestroy @ 1806e4030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BigCar__OnDestroy(BigCar_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *pFVar2;
  intptr_t *piVar3;
  char cVar4;
  FrameWork_MessageCallback_o *pFVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4208 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbf48 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbf4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4208 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar4 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_MessageManager;
    pFVar5 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar3 = Method_BigCar_NoticeCarToMove__;
    (pFVar5->fields).super.super.method_ptr = *Method_BigCar_NoticeCarToMove__;
    (pFVar5->fields).super.super.method = (intptr_t)piVar3;
    (pFVar5->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(pFVar2,0x139f,pFVar5,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar2 = (pFVar1->fields).m_MessageManager;
        pFVar5 = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
        piVar3 = Method_BigCar_NoticeCarStop__;
        (pFVar5->fields).super.super.method_ptr = *Method_BigCar_NoticeCarStop__;
        (pFVar5->fields).super.super.method = (intptr_t)piVar3;
        (pFVar5->fields).super.super.m_target = (Il2CppObject *)__this;
        if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__RemoveHandler(pFVar2,0x1395,pFVar5,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BigCar$$NoticeCarStop @ 1806e41a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BigCar__NoticeCarStop(BigCar_o *__this,System_Object_array *pars,MethodInfo *method)

{
  DG_Tweening_Tween_o *pDVar1;
  char cVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41bc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbf38 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbf3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41bc = '\x01';
  }
  lVar3 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<AudioSource>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(lVar3,0,0);
  if (cVar2 != '\0') {
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826d42f8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Pause()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.AudioSource::Pause()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d42f8 = pcVar4;
    }
    (*DAT_1826d42f8)(lVar3);
  }
  if ((((__this->fields).isMove != false) &&
      (pDVar1 = (__this->fields).tw, pDVar1 != (DG_Tweening_Tween_o *)0x0)) &&
     ((pDVar1->fields)._active_k__BackingField != false)) {
    DG_Tweening_TweenExtensions__Kill(pDVar1,0,0);
    (__this->fields).isMove = false;
  }
  return;
}


// ==== BigCar$$NoticeCarToMove @ 1806e42d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BigCar__NoticeCarToMove(BigCar_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int iVar1;
  Il2CppObject *pIVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  DG_Tweening_Tween_o *pDVar5;
  longlong lVar6;
  DG_Tweening_TweenCallback_o *pDVar7;
  DG_Tweening_TweenCallback_o *pDVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pDVar8 = (DG_Tweening_TweenCallback_o *)0x0;
  if (DAT_1826c4177 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbf40 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbf44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4177 = '\x01';
  }
  if (objs == (System_Object_array *)0x0) goto LAB_1806e456c;
  if ((int)objs->max_length == 0) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  pIVar2 = objs->m_Items[0];
  if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1806e456c;
  if ((pIVar2->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bf90(pIVar2);
  }
  iVar1 = (__this->fields).CarIndex;
  if (*(int *)&pIVar2[1].klass != iVar1) {
    return;
  }
  if ((__this->fields).isMove != false) {
    return;
  }
  (__this->fields).isMove = true;
  if (iVar1 - 1U < 2) {
    uVar4 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
    pDVar5 = (DG_Tweening_Tween_o *)
             DG_Tweening_ShortcutExtensions__DOLocalMoveZ(uVar4,DAT_182366a1c,DAT_182366380,0,0);
    if ((pDVar5 == (DG_Tweening_Tween_o *)0x0) ||
       ((pDVar5->fields)._active_k__BackingField == false)) {
      if (pDVar5 != (DG_Tweening_Tween_o *)0x0) goto LAB_1806e44c7;
LAB_1806e44e6:
      (__this->fields).tw = pDVar5;
      if (pDVar5 == (DG_Tweening_Tween_o *)0x0) goto LAB_1806e456c;
    }
    else {
      (pDVar5->fields).easeType = 1;
      (pDVar5->fields).customEase = (DG_Tweening_EaseFunction_o *)0x0;
LAB_1806e44c7:
      if (((pDVar5->fields)._active_k__BackingField == false) ||
         ((pDVar5->fields).creationLocked != false)) goto LAB_1806e44e6;
      (pDVar5->fields).autoKill = true;
      (__this->fields).tw = pDVar5;
    }
    pDVar7 = (pDVar5->fields).onComplete;
    lVar6 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
    puVar3 = Method_BigCar_<NoticeCarToMove>b__6_0__;
    *(undefined8 *)(lVar6 + 0x10) = *Method_BigCar_<NoticeCarToMove>b__6_0__;
    *(undefined8 **)(lVar6 + 0x28) = puVar3;
    *(BigCar_o **)(lVar6 + 0x20) = __this;
    pDVar7 = (DG_Tweening_TweenCallback_o *)System_Delegate__Combine(pDVar7,lVar6,0);
    if (pDVar7 != (DG_Tweening_TweenCallback_o *)0x0) {
      if (pDVar7->klass == DG_Tweening_TweenCallback_TypeInfo) {
        pDVar8 = pDVar7;
      }
      if (pDVar8 == (DG_Tweening_TweenCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pDVar7);
      }
    }
    goto LAB_1806e453e;
  }
  uVar4 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
  pDVar5 = (DG_Tweening_Tween_o *)
           DG_Tweening_ShortcutExtensions__DOLocalMoveZ(uVar4,DAT_182366a98,DAT_182366380,0,0);
  if ((pDVar5 == (DG_Tweening_Tween_o *)0x0) || ((pDVar5->fields)._active_k__BackingField == false))
  {
    if (pDVar5 != (DG_Tweening_Tween_o *)0x0) goto LAB_1806e43f1;
LAB_1806e4410:
    (__this->fields).tw = pDVar5;
    if (pDVar5 == (DG_Tweening_Tween_o *)0x0) {
LAB_1806e456c:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  else {
    (pDVar5->fields).easeType = 1;
    (pDVar5->fields).customEase = (DG_Tweening_EaseFunction_o *)0x0;
LAB_1806e43f1:
    if (((pDVar5->fields)._active_k__BackingField == false) ||
       ((pDVar5->fields).creationLocked != false)) goto LAB_1806e4410;
    (pDVar5->fields).autoKill = true;
    (__this->fields).tw = pDVar5;
  }
  pDVar7 = (pDVar5->fields).onComplete;
  lVar6 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
  puVar3 = Method_BigCar_<NoticeCarToMove>b__6_1__;
  *(undefined8 *)(lVar6 + 0x10) = *Method_BigCar_<NoticeCarToMove>b__6_1__;
  *(undefined8 **)(lVar6 + 0x28) = puVar3;
  *(BigCar_o **)(lVar6 + 0x20) = __this;
  pDVar7 = (DG_Tweening_TweenCallback_o *)System_Delegate__Combine(pDVar7,lVar6,0);
  if (pDVar7 != (DG_Tweening_TweenCallback_o *)0x0) {
    if (pDVar7->klass == DG_Tweening_TweenCallback_TypeInfo) {
      pDVar8 = pDVar7;
    }
    if (pDVar8 == (DG_Tweening_TweenCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pDVar7);
    }
  }
LAB_1806e453e:
  (pDVar5->fields).onComplete = pDVar8;
  return;
}


// ==== BigCar$$<NoticeCarToMove>b__6_0 @ 1806e4590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BigCar__<NoticeCarToMove>b__6_0(BigCar_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined4 local_10;
  
  pcVar1 = DAT_1826cdc30;
  (__this->fields).isMove = false;
  if (pcVar1 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*pcVar1)(__this);
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar3 = (*DAT_1826cdc30)(__this);
  if (lVar3 != 0) {
    local_28 = 0;
    local_20 = 0;
    if (DAT_1826cb250 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar1 == (code *)0x0) {
        uVar4 = FUN_180116240(
                             "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cb250 = pcVar1;
    }
    (*DAT_1826cb250)(lVar3,&local_28);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar1 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar1;
    }
    lVar3 = (*DAT_1826cdc30)(__this);
    if (lVar3 != 0) {
      local_18 = 0;
      local_10 = 0;
      if (DAT_1826cb250 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar1 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cb250 = pcVar1;
      }
      (*DAT_1826cb250)(lVar3,&local_18);
      if (lVar2 != 0) {
        local_20 = DAT_182366a9c;
        local_28 = CONCAT44(local_18._4_4_,(int)local_28);
        if (DAT_1826ca9c0 == (code *)0x0) {
          pcVar1 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar1 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826ca9c0 = pcVar1;
        }
        (*DAT_1826ca9c0)(lVar2,&local_28);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BigCar$$<NoticeCarToMove>b__6_1 @ 1806e47c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BigCar__<NoticeCarToMove>b__6_1(BigCar_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined4 local_20;
  undefined8 local_18;
  undefined4 local_10;
  
  pcVar1 = DAT_1826cdc30;
  (__this->fields).isMove = false;
  if (pcVar1 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*pcVar1)(__this);
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar3 = (*DAT_1826cdc30)(__this);
  if (lVar3 != 0) {
    local_28 = 0;
    local_20 = 0;
    if (DAT_1826cb250 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar1 == (code *)0x0) {
        uVar4 = FUN_180116240(
                             "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cb250 = pcVar1;
    }
    (*DAT_1826cb250)(lVar3,&local_28);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar1 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar1;
    }
    lVar3 = (*DAT_1826cdc30)(__this);
    if (lVar3 != 0) {
      local_18 = 0;
      local_10 = 0;
      if (DAT_1826cb250 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar1 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cb250 = pcVar1;
      }
      (*DAT_1826cb250)(lVar3,&local_18);
      if (lVar2 != 0) {
        local_20 = DAT_182366a18;
        local_28 = CONCAT44(local_18._4_4_,(int)local_28);
        if (DAT_1826ca9c0 == (code *)0x0) {
          pcVar1 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar1 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826ca9c0 = pcVar1;
        }
        (*DAT_1826ca9c0)(lVar2,&local_28);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



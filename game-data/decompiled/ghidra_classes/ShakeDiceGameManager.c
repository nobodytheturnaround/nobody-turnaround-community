// ==== ShakeDiceGameManager.<<GameOver>b__66_0>d$$MoveNext @ 18023d050

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager_<<GameOver>b__66_0>d__MoveNext
               (ShakeDiceGameManager___GameOver_b__66_0_d_o *__this,MethodInfo *method)

{
  ShakeDiceGameManager_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CameraManager_o *pFVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerMoveController_o *__this_01;
  FrameWork_SceneManager_o *__this_02;
  FrameWork_MessageManager_o *__this_03;
  longlong lVar5;
  code *pcVar6;
  System_Object_array *pParam;
  Il2CppObject *pIVar7;
  undefined8 uVar8;
  MethodInfo *pMStackX_10;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  pMStackX_10 = method;
  if (DAT_1826d58d2 == '\0') {
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50790 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50794 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58d2 = '\x01';
  }
  __this_00 = (ShakeDiceGameManager_o *)
              __this[1].fields.__t__builder.fields.m_synchronizationContext;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar2 = (pFVar1->fields).m_CameraManager;
  if (pFVar2 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar3 = (pFVar2->fields).Canvas;
  if (pUVar3 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar5 = UnityEngine_Transform__Find(pUVar3,STR_TopUI_26db798);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar6 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cda70 = pcVar6;
  }
  lVar5 = (*DAT_1826cda70)(lVar5);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar6 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826ccce0 = pcVar6;
  }
  (*DAT_1826ccce0)(lVar5,1);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar4 = (pFVar1->fields).m_PlayerManager;
  if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__SetDisAble(pFVar4,true,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar4 = (pFVar1->fields).m_PlayerManager;
  if (pFVar4 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_01 = (pFVar4->fields).PlayerMove;
  if (__this_01 == (PlayerMoveController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  PlayerMoveController__SetPlayState(__this_01,(pFVar4->fields)._curState,(MethodInfo *)0x0);
  if (__this_00 == (ShakeDiceGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d5955 == '\0') {
    uStack_38 = 0;
    uStack_30 = 0;
    uStack_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43458 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4345c + DAT_1826bf490),&uStack_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5955 = '\x01';
  }
  ShakeDiceGameManager__ReleaseSmallGame(__this_00,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_02 = (pFVar1->fields).m_SceneManager;
  if (__this_02 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_SceneManager__CheckTaskTrigger(__this_02,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_03 = (pFVar1->fields).m_MessageManager;
  pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pMStackX_10 = (MethodInfo *)CONCAT44(pMStackX_10._4_4_,0x14);
  pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&pMStackX_10);
  if (pParam == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pIVar7 != (Il2CppObject *)0x0) {
    lVar5 = FUN_18011e180(pIVar7,(((pParam->obj).klass)->_1).element_class);
    if (lVar5 == 0) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
  }
  if ((int)pParam->max_length == 0) {
    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar8,0);
  }
  pParam->m_Items[0] = pIVar7;
  if (__this_03 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__DelayDispatchMessage(__this_03,0xbbd,pParam,(MethodInfo *)0x0);
  *(undefined4 *)&(__this->fields).__t__builder.fields.m_coreState.fields.m_stateMachine =
       0xfffffffe;
  if ((__this->fields).__t__builder.fields.m_coreState.fields.m_defaultContextAction !=
      (System_Action_o *)0x0) {
    FUN_180c999f0();
  }
  return;
}


// ==== ShakeDiceGameManager$$SetEnable @ 1803c2ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__SetEnable(ShakeDiceGameManager_o *__this,bool isTrue,MethodInfo *method)

{
  (__this->fields).enable = isTrue;
  return;
}


// ==== ShakeDiceGameManager$$get_IsEnable @ 1803c2eb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ShakeDiceGameManager__get_IsEnable(ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).enable;
}


// ==== ShakeDiceGameManager$$Awake @ 181d4ea50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__Awake(ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58d0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x433a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x433a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58d0 = '\x01';
  }
  ShakeDiceGameManager_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== ShakeDiceGameManager$$OnDestroy @ 181d4ead0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__OnDestroy(ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d593e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43410 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43414 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d593e = '\x01';
  }
  ShakeDiceGameManager_TypeInfo->static_fields->SP = (ShakeDiceGameManager_o *)0x0;
  return;
}


// ==== ShakeDiceGameManager$$Start @ 181d4eb50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__Start(ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  EmotionSystem_o *pEVar4;
  EveryFunWorkInfo_array *pEVar5;
  EveryFunWorkInfo_o *pEVar6;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_SceneManager_o *pFVar7;
  FrameWork_CameraManager_o *pFVar8;
  UnityEngine_Camera_o *pUVar9;
  UnityEngine_GameObject_o *pUVar10;
  FrameWork_UIManager_o *__this_01;
  intptr_t *piVar11;
  System_ValueTuple_bool__bool__o SVar12;
  System_Object_array *pSVar13;
  Il2CppObject *pIVar14;
  longlong lVar15;
  undefined8 uVar16;
  code *pcVar17;
  System_Action_o *act;
  uint uVar18;
  undefined4 local_res18 [2];
  
  if (DAT_1826d5919 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43468 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4346c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5919 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pEVar4 = (pFVar3->fields).emotionSystem, pEVar4 == (EmotionSystem_o *)0x0))
  goto LAB_181d4efae;
  SVar12 = EmotionSystem__JudgeIsDayFunWork(pEVar4,9,(MethodInfo *)0x0);
  if ((SVar12.fields.Item1 != false) && (SVar12.fields.Item2 == false)) {
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(OptionValue_TypeInfo);
    }
    iVar1 = OptionValue_TypeInfo->static_fields->EveryFunWorkAddEmotionValue;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pEVar4 = (pFVar3->fields).emotionSystem, pEVar4 == (EmotionSystem_o *)0x0))
    goto LAB_181d4efae;
    uVar18 = 0;
    do {
      pEVar5 = (pEVar4->fields).EveryFunWork;
      if (pEVar5 == (EveryFunWorkInfo_array *)0x0) goto LAB_181d4efae;
      if ((uint)pEVar5->max_length <= uVar18) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      pEVar6 = pEVar5->m_Items[(int)uVar18];
      if (pEVar6 == (EveryFunWorkInfo_o *)0x0) goto LAB_181d4efae;
      if ((pEVar6->fields).workid == 9) {
        (pEVar6->fields).isfinish = true;
      }
      uVar18 = uVar18 + 1;
    } while ((int)uVar18 < 2);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_181d4efae;
    __this_00 = (pFVar2->fields).m_MessageManager;
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 2;
    pIVar14 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pSVar13 == (System_Object_array *)0x0) goto LAB_181d4efae;
    if (pIVar14 != (Il2CppObject *)0x0) {
      lVar15 = FUN_18011e180(pIVar14,(((pSVar13->obj).klass)->_1).element_class);
      if (lVar15 == 0) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
    }
    if ((int)pSVar13->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar13->m_Items[0] = pIVar14;
    uVar16 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar14 = (Il2CppObject *)System_Number__FormatInt32(iVar1,0,uVar16);
    if (pIVar14 != (Il2CppObject *)0x0) {
      lVar15 = FUN_18011e180(pIVar14,(((pSVar13->obj).klass)->_1).element_class);
      if (lVar15 == 0) {
        uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
    }
    if ((uint)pSVar13->max_length < 2) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar13->m_Items[1] = pIVar14;
    if (__this_00 == (FrameWork_MessageManager_o *)0x0) goto LAB_181d4efae;
    FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pSVar13,(MethodInfo *)0x0);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar7 = (pFVar2->fields).m_SceneManager, pFVar7 != (FrameWork_SceneManager_o *)0x0)) {
    FrameWork_SceneManager__ExitStallTrigger(pFVar7,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
      FrameWork_PlayerManager__SetDisAble(pFVar3,false,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar8 = (pFVar2->fields).m_CameraManager, pFVar8 != (FrameWork_CameraManager_o *)0x0))
         && (pUVar9 = (pFVar8->fields).MainCamera, pUVar9 != (UnityEngine_Camera_o *)0x0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar17 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar17 == (code *)0x0) {
            uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar16,0);
          }
          DAT_1826cda70 = pcVar17;
        }
        lVar15 = (*DAT_1826cda70)(pUVar9);
        if (lVar15 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar17 == (code *)0x0) {
              uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar16,0);
            }
            DAT_1826ccce0 = pcVar17;
          }
          (*DAT_1826ccce0)(lVar15,0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar7 = (pFVar2->fields).m_SceneManager, pFVar7 != (FrameWork_SceneManager_o *)0x0))
             && (pUVar10 = (pFVar7->fields).LightParent, pUVar10 != (UnityEngine_GameObject_o *)0x0)
             ) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar17 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar17 == (code *)0x0) {
                uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar16,0);
              }
              DAT_1826ccce0 = pcVar17;
            }
            (*DAT_1826ccce0)(pUVar10,0);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
              __this_01 = (pFVar2->fields).m_UIManager;
              act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
              piVar11 = Method_ShakeDiceGameManager_<Start>b__31_0__;
              (act->fields).super.super.method_ptr = *Method_ShakeDiceGameManager_<Start>b__31_0__;
              (act->fields).super.super.method = (intptr_t)piVar11;
              (act->fields).super.super.m_target = (Il2CppObject *)__this;
              pSVar13 = (System_Object_array *)
                        Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                  (Method_System_Array_Empty<object>__);
              if (__this_01 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowPanel(__this_01,0xa5,act,pSVar13,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_181d4efae:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager$$DelayStart @ 181d4f040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__DelayStart(ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  ShakeDiceGameUIPanel_o *pSVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  undefined8 *puVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58e1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x433b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x433b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58e1 = '\x01';
  }
  pUVar1 = (__this->fields).BGMCtrl;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cdea0 = pcVar6;
    }
    (*DAT_1826cdea0)(pUVar1,1);
    pUVar1 = (__this->fields).BGMCtrl;
    if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826d4260 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240(
                               "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826d4260 = pcVar6;
      }
      (*DAT_1826d4260)(pUVar1,0);
      (__this->fields).isContinue = false;
      pSVar2 = (__this->fields).UIPanel;
      if ((pSVar2 != (ShakeDiceGameUIPanel_o *)0x0) &&
         (pUVar3 = (pSVar2->fields).ShowTipButton, pUVar3 != (UnityEngine_UI_Button_o *)0x0)) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cdc30 = pcVar6;
        }
        lVar7 = (*DAT_1826cdc30)(pUVar3);
        if (lVar7 != 0) {
          if (DAT_1826cabe8 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
            if (pcVar6 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cabe8 = pcVar6;
          }
          lVar7 = (*DAT_1826cabe8)(lVar7);
          if (lVar7 != 0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar6 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cda70 = pcVar6;
            }
            lVar7 = (*DAT_1826cda70)(lVar7);
            if (lVar7 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar6 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826ccce0 = pcVar6;
              }
              (*DAT_1826ccce0)(lVar7,1);
              pSVar2 = (__this->fields).UIPanel;
              if ((pSVar2 != (ShakeDiceGameUIPanel_o *)0x0) &&
                 (pUVar3 = (pSVar2->fields).ExitBtn, pUVar3 != (UnityEngine_UI_Button_o *)0x0)) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar6 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cda70 = pcVar6;
                }
                lVar7 = (*DAT_1826cda70)(pUVar3);
                if (lVar7 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar6 == (code *)0x0) {
                      uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826ccce0 = pcVar6;
                  }
                  (*DAT_1826ccce0)(lVar7,1);
                  pSVar2 = (__this->fields).UIPanel;
                  if (((pSVar2 != (ShakeDiceGameUIPanel_o *)0x0) &&
                      (pUVar3 = (pSVar2->fields).ExitBtn, pUVar3 != (UnityEngine_UI_Button_o *)0x0))
                     && (pUVar4 = (pUVar3->fields).m_OnClick,
                        pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
                    pSVar2 = (__this->fields).UIPanel;
                    if ((pSVar2 != (ShakeDiceGameUIPanel_o *)0x0) &&
                       (pUVar3 = (pSVar2->fields).ExitBtn, pUVar3 != (UnityEngine_UI_Button_o *)0x0)
                       ) {
                      pUVar4 = (pUVar3->fields).m_OnClick;
                      lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      puVar5 = Method_ShakeDiceGameManager_ClickQuitButton__;
                      *(undefined8 *)(lVar7 + 0x10) = *Method_ShakeDiceGameManager_ClickQuitButton__
                      ;
                      *(undefined8 **)(lVar7 + 0x28) = puVar5;
                      *(ShakeDiceGameManager_o **)(lVar7 + 0x20) = __this;
                      if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                        UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar7);
                        (__this->fields).ESC = false;
                        (__this->fields).enable = true;
                        ShakeDiceGameManager__SetAllPanel(__this,true,(MethodInfo *)0x0);
                        ShakeDiceGameManager__RollDice(__this,-1,(MethodInfo *)0x0);
                        return;
                      }
                    }
                  }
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


// ==== ShakeDiceGameManager$$ClickQuitButton @ 181d4f420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__ClickQuitButton(ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar3;
  code *pcVar4;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar5;
  System_String_o *pSVar6;
  Il2CppObject *pIVar7;
  undefined8 uVar8;
  
  if (DAT_1826d58db == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x433a8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58db = '\x01';
  }
  (__this->fields).ESC = true;
  pUVar1 = (__this->fields).BGMCtrl;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826d42f8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.AudioSource::Pause()");
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.AudioSource::Pause()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826d42f8 = pcVar4;
    }
    (*DAT_1826d42f8)(pUVar1);
    ShakeDiceGameManager__OnStop(__this,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar2->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR_________26dc600 != (Il2CppObject *)0x0) &&
           (lVar5 = FUN_18011e180(STR_________26dc600,(((pars->obj).klass)->_1).element_class),
           lVar5 == 0)) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((int)pars->max_length == 0) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pars->m_Items[0] = STR_________26dc600;
        if ((__this_01 != (LanguageTools_o *)0x0) &&
           (pSVar6 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
           objs != (System_Object_array *)0x0)) {
          if ((pSVar6 != (System_String_o *)0x0) &&
             (lVar5 = FUN_18011e180(pSVar6,(((objs->obj).klass)->_1).element_class), lVar5 == 0)) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)objs->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          objs->m_Items[0] = (Il2CppObject *)pSVar6;
          pIVar7 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar3 = Method_ShakeDiceGameManager_End__;
          pIVar7[1].klass = (Il2CppClass *)*Method_ShakeDiceGameManager_End__;
          pIVar7[2].monitor = puVar3;
          pIVar7[2].klass = (Il2CppClass *)__this;
          lVar5 = FUN_18011e180(pIVar7,(((objs->obj).klass)->_1).element_class);
          if (lVar5 == 0) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((uint)objs->max_length < 2) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          objs->m_Items[1] = pIVar7;
          pIVar7 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar3 = Method_ShakeDiceGameManager_OnContinue__;
          pIVar7[1].klass = (Il2CppClass *)*Method_ShakeDiceGameManager_OnContinue__;
          pIVar7[2].monitor = puVar3;
          pIVar7[2].klass = (Il2CppClass *)__this;
          lVar5 = FUN_18011e180(pIVar7,(((objs->obj).klass)->_1).element_class);
          if (lVar5 == 0) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((uint)objs->max_length < 3) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          objs->m_Items[2] = pIVar7;
          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
            (__this->fields).enable = false;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager$$End @ 181d4f750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__End(ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  ShakeDiceGameManager__ShowSettlement(__this,false,(MethodInfo *)0x0);
  return;
}


// ==== ShakeDiceGameManager$$InitPersonSeats @ 181d4f760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__InitPersonSeats(ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  ShakeDiceGameManager_PersonSeats_array *pSVar3;
  ShakeDiceGameUIPanel_o *pSVar4;
  longlong *plVar5;
  ShakeDiceGameManager_PersonSeats_o *pSVar6;
  UnityEngine_UI_Text_o *pUVar7;
  uint uVar8;
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *pSVar9;
  longlong lVar10;
  DiceComUI_o *pDVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  System_String_o *pSVar14;
  code *pcVar15;
  longlong lVar16;
  undefined8 uVar17;
  uint uVar18;
  int local_res18 [2];
  
  if (DAT_1826d58e9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x433c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x433c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58e9 = '\x01';
  }
  pSVar9 = (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)
           FUN_18011e230(
                        System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_TypeInfo
                        );
  if (pSVar9 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)
                0x0) {
    puVar2 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (
                 Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>__ctor__
                 + 0x18) + 0xc0);
    (*(code *)*puVar2)(pSVar9,0,0,puVar2);
    (__this->fields).rankPersonSeats = pSVar9;
    pSVar3 = (__this->fields).PersonState;
    if (pSVar3 != (ShakeDiceGameManager_PersonSeats_array *)0x0) {
      if ((int)pSVar3->max_length == 0) {
        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar17,0);
      }
      if (pSVar3->m_Items[0] != (ShakeDiceGameManager_PersonSeats_o *)0x0) {
        ShakeDiceGameManager_PersonSeats__InitAndSetSeatPos(pSVar3->m_Items[0],4,(MethodInfo *)0x0);
        pSVar9 = (__this->fields).rankPersonSeats;
        pSVar3 = (__this->fields).PersonState;
        if (pSVar3 != (ShakeDiceGameManager_PersonSeats_array *)0x0) {
          if ((int)pSVar3->max_length == 0) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          if (pSVar9 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                         *)0x0) {
            puVar2 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (
                          Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_Add__
                          + 0x18) + 0xc0) + 0x90);
            (*(code *)*puVar2)(pSVar9,4,pSVar3->m_Items[0],2,puVar2);
            pSVar9 = (__this->fields).rankPersonSeats;
            if (pSVar9 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                           *)0x0) {
              lVar10 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                 (pSVar9,4,
                                  Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_get_Item__
                                 );
              pSVar4 = (__this->fields).UIPanel;
              if ((pSVar4 != (ShakeDiceGameUIPanel_o *)0x0) &&
                 (pDVar11 = ShakeDiceGameUIPanel__SetCom(pSVar4,true,4,(MethodInfo *)0x0),
                 lVar10 != 0)) {
                *(DiceComUI_o **)(lVar10 + 0x70) = pDVar11;
                pSVar9 = (__this->fields).rankPersonSeats;
                if ((pSVar9 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                                *)0x0) &&
                   ((lVar10 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                        (pSVar9,4), lVar10 != 0 &&
                    (*(longlong *)(lVar10 + 0x70) != 0)))) {
                  plVar5 = *(longlong **)(*(longlong *)(lVar10 + 0x70) + 0x28);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar13 != (System_Object_array *)0x0) {
                    if ((STR____2720d60 != (Il2CppObject *)0x0) &&
                       (lVar10 = FUN_18011e180(STR____2720d60,
                                               (((pSVar13->obj).klass)->_1).element_class),
                       lVar10 == 0)) {
                      uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar17,0);
                    }
                    if ((int)pSVar13->max_length == 0) {
                      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar17,0);
                    }
                    pSVar13->m_Items[0] = STR____2720d60;
                    if ((pLVar12 != (LanguageTools_o *)0x0) &&
                       (pSVar14 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
                       plVar5 != (longlong *)0x0)) {
                      (**(code **)(*plVar5 + 0x5e0))
                                (plVar5,pSVar14,*(undefined8 *)(*plVar5 + 0x5e8));
                      pSVar9 = (__this->fields).rankPersonSeats;
                      if ((pSVar9 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                                      *)0x0) &&
                         (((lVar10 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                               (pSVar9,4,
                                                Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_get_Item__
                                               ), lVar10 != 0 &&
                           (lVar10 = *(longlong *)(lVar10 + 0x70), lVar10 != 0)) &&
                          (*(longlong *)(lVar10 + 0x68) != 0)))) {
                        UnityEngine_UI_Image__set_fillAmount
                                  (*(longlong *)(lVar10 + 0x68),DAT_182365f50,0);
                        if (*(longlong *)(lVar10 + 0x60) != 0) {
                          UnityEngine_UI_Image__set_fillAmount
                                    (*(longlong *)(lVar10 + 0x60),DAT_182365f50,0);
                          pSVar9 = (__this->fields).rankPersonSeats;
                          if ((pSVar9 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                                          *)0x0) &&
                             (lVar10 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                                 (pSVar9,4,
                                                  Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_get_Item__
                                                 ), lVar10 != 0)) {
                            *(undefined4 *)(lVar10 + 0x60) = *(undefined4 *)(lVar10 + 0x68);
                            pSVar9 = (__this->fields).rankPersonSeats;
                            if (pSVar9 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                                           *)0x0) {
                              lVar10 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                                 (pSVar9,4);
                              if ((lVar10 != 0) &&
                                 (lVar10 = *(longlong *)(lVar10 + 0x70), lVar10 != 0)) {
                                if (DAT_1826cda70 == (code *)0x0) {
                                  pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                  if (pcVar15 == (code *)0x0) {
                                    uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar17,0);
                                  }
                                  DAT_1826cda70 = pcVar15;
                                }
                                lVar10 = (*DAT_1826cda70)(lVar10);
                                if (lVar10 != 0) {
                                  if (DAT_1826ccce0 == (code *)0x0) {
                                    pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                    if (pcVar15 == (code *)0x0) {
                                      uVar17 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar17,0);
                                    }
                                    DAT_1826ccce0 = pcVar15;
                                  }
                                  (*DAT_1826ccce0)(lVar10,1);
                                  lVar10 = FUN_18011e230(
                                                  System_Collections_Generic_List<int>_TypeInfo);
                                  FUN_18000a950(lVar10);
                                  if (lVar10 != 0) {
                                    FUN_180003cf0(lVar10,0);
                                    FUN_180003cf0(lVar10,1);
                                    FUN_180003cf0(lVar10,2);
                                    uVar18 = 1;
                                    while( true ) {
                                      uVar1 = *(undefined4 *)(lVar10 + 0x18);
                                      if (DAT_1826cef00 == (code *)0x0) {
                                        pcVar15 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                  );
                                        if (pcVar15 == (code *)0x0) {
                                          uVar17 = FUN_180116240(
                                                  "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar17,0);
                                        }
                                        DAT_1826cef00 = pcVar15;
                                      }
                                      uVar8 = (*DAT_1826cef00)(0,uVar1);
                                      if (uVar18 == 3) {
                                        FUN_180003cf0(lVar10,3);
                                        uVar8 = *(int *)(lVar10 + 0x18) - 1;
                                      }
                                      pSVar3 = (__this->fields).PersonState;
                                      if (pSVar3 == (ShakeDiceGameManager_PersonSeats_array *)0x0)
                                      break;
                                      if ((uint)pSVar3->max_length <= uVar18) {
                                        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar17,0);
                                      }
                                      if (*(uint *)(lVar10 + 0x18) <= uVar8) {
LAB_181d4ffb8:
                    /* WARNING: Subroutine does not return */
                                        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                                      }
                                      if (pSVar3->m_Items[(int)uVar18] ==
                                          (ShakeDiceGameManager_PersonSeats_o *)0x0) break;
                                      ShakeDiceGameManager_PersonSeats__InitAndSetSeatPos
                                                (pSVar3->m_Items[(int)uVar18],
                                                 *(int32_t *)
                                                  (*(longlong *)(lVar10 + 0x10) + 0x20 +
                                                  (longlong)(int)uVar8 * 4),(MethodInfo *)0x0);
                                      pSVar3 = (__this->fields).PersonState;
                                      if (pSVar3 == (ShakeDiceGameManager_PersonSeats_array *)0x0)
                                      break;
                                      if ((uint)pSVar3->max_length <= uVar18) {
                                        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar17,0);
                                      }
                                      pSVar6 = pSVar3->m_Items[(int)uVar18];
                                      pSVar4 = (__this->fields).UIPanel;
                                      if (*(uint *)(lVar10 + 0x18) <= uVar8) goto LAB_181d4ffb8;
                                      if ((pSVar4 == (ShakeDiceGameUIPanel_o *)0x0) ||
                                         (pDVar11 = ShakeDiceGameUIPanel__SetCom
                                                              (pSVar4,false,
                                                               *(int32_t *)
                                                                (*(longlong *)(lVar10 + 0x10) + 0x20
                                                                + (longlong)(int)uVar8 * 4),
                                                               (MethodInfo *)0x0),
                                         pSVar6 == (ShakeDiceGameManager_PersonSeats_o *)0x0))
                                      break;
                                      (pSVar6->fields).diceUI = pDVar11;
                                      pSVar3 = (__this->fields).PersonState;
                                      if (pSVar3 == (ShakeDiceGameManager_PersonSeats_array *)0x0)
                                      break;
                                      if ((uint)pSVar3->max_length <= uVar18) {
                                        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar17,0);
                                      }
                                      if ((pSVar3->m_Items[(int)uVar18] ==
                                           (ShakeDiceGameManager_PersonSeats_o *)0x0) ||
                                         (pDVar11 = (pSVar3->m_Items[(int)uVar18]->fields).diceUI,
                                         pDVar11 == (DiceComUI_o *)0x0)) break;
                                      pUVar7 = (pDVar11->fields).m_name;
                                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                        FUN_180125050();
                                      }
                                      pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                      pSVar13 = (System_Object_array *)
                                                FUN_18010dcc0(object___TypeInfo,1);
                                      if (pSVar13 == (System_Object_array *)0x0) break;
                                      if ((STR____272f0d0 != (Il2CppObject *)0x0) &&
                                         (lVar16 = FUN_18011e180(STR____272f0d0,
                                                                 (((pSVar13->obj).klass)->_1).
                                                                 element_class), lVar16 == 0)) {
                                        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar17,0);
                                      }
                                      if ((int)pSVar13->max_length == 0) {
                                        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar17,0);
                                      }
                                      pSVar13->m_Items[0] = STR____272f0d0;
                                      if (pLVar12 == (LanguageTools_o *)0x0) break;
                                      pSVar14 = LanguageTools__GetLanguage
                                                          (pLVar12,pSVar13,(MethodInfo *)0x0);
                                      if (*(uint *)(lVar10 + 0x18) <= uVar8) goto LAB_181d4ffb8;
                                      local_res18[0] =
                                           *(int *)(*(longlong *)(lVar10 + 0x10) + 0x20 +
                                                   (longlong)(int)uVar8 * 4) + 1;
                                      uVar17 = FUN_18011de60(int_TypeInfo,local_res18);
                                      uVar17 = System_String__Concat(pSVar14,uVar17,0);
                                      if (pUVar7 == (UnityEngine_UI_Text_o *)0x0) break;
                                      (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                                                (pUVar7,uVar17,
                                                 (pUVar7->klass->vtable)._75_set_text.method);
                                      pSVar9 = (__this->fields).rankPersonSeats;
                                      if (*(uint *)(lVar10 + 0x18) <= uVar8) goto LAB_181d4ffb8;
                                      pSVar3 = (__this->fields).PersonState;
                                      if (pSVar3 == (ShakeDiceGameManager_PersonSeats_array *)0x0)
                                      break;
                                      if ((uint)pSVar3->max_length <= uVar18) {
                                        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar17,0);
                                      }
                                      if (pSVar9 == (
                                                  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                                                  *)0x0) break;
                                      puVar2 = *(undefined8 **)
                                                (*(longlong *)
                                                  (*(longlong *)
                                                    (
                                                  Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_Add__
                                                  + 0x18) + 0xc0) + 0x90);
                                      (*(code *)*puVar2)(pSVar9,*(undefined4 *)
                                                                 (*(longlong *)(lVar10 + 0x10) +
                                                                  0x20 + (longlong)(int)uVar8 * 4),
                                                         pSVar3->m_Items[(int)uVar18],2,puVar2);
                                      pSVar3 = (__this->fields).PersonState;
                                      if (pSVar3 == (ShakeDiceGameManager_PersonSeats_array *)0x0)
                                      break;
                                      if ((uint)pSVar3->max_length <= uVar18) {
                                        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar17,0);
                                      }
                                      if (((pSVar3->m_Items[(int)uVar18] ==
                                            (ShakeDiceGameManager_PersonSeats_o *)0x0) ||
                                          (pDVar11 = (pSVar3->m_Items[(int)uVar18]->fields).diceUI,
                                          pDVar11 == (DiceComUI_o *)0x0)) ||
                                         (lVar16 = 
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pDVar11,0), lVar16 == 0)) break;
                                      UnityEngine_GameObject__SetActive(lVar16);
                                      pSVar3 = (__this->fields).PersonState;
                                      if (pSVar3 == (ShakeDiceGameManager_PersonSeats_array *)0x0)
                                      break;
                                      if ((uint)pSVar3->max_length <= uVar18) {
                                        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar17,0);
                                      }
                                      if ((pSVar3->m_Items[(int)uVar18] ==
                                           (ShakeDiceGameManager_PersonSeats_o *)0x0) ||
                                         (pDVar11 = (pSVar3->m_Items[(int)uVar18]->fields).diceUI,
                                         pDVar11 == (DiceComUI_o *)0x0)) break;
                                      DiceComUI__ResetHP(pDVar11,(MethodInfo *)0x0);
                                      pSVar3 = (__this->fields).PersonState;
                                      if (pSVar3 == (ShakeDiceGameManager_PersonSeats_array *)0x0)
                                      break;
                                      if ((uint)pSVar3->max_length <= uVar18) {
                                        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar17,0);
                                      }
                                      pSVar6 = pSVar3->m_Items[(int)uVar18];
                                      if (pSVar6 == (ShakeDiceGameManager_PersonSeats_o *)0x0)
                                      break;
                                      (pSVar6->fields).HP = (pSVar6->fields).maxHp;
                                      FUN_18000a780();
                                      uVar18 = uVar18 + 1;
                                      if (4 < (int)uVar18) {
                                        return;
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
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


// ==== ShakeDiceGameManager$$LoadMove1 @ 181d4ffc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__LoadMove1(ShakeDiceGameManager_o *__this,float fmpr,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d58d6 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x433e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x433ec + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58d6 = '\x01';
  }
  pUVar1 = (__this->fields).m_camera;
  if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pUVar1);
    if (lVar3 != 0) {
      lVar3 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar3,Method_UnityEngine_Component_GetComponent<FMColor>__);
      if (lVar3 != 0) {
        *(int *)(lVar3 + 0x44) = (int)(fmpr * DAT_182366490);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager$$LoadMove2 @ 181d500b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__LoadMove2(ShakeDiceGameManager_o *__this,float fmpr,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d58fa == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x433f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x433f4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58fa = '\x01';
  }
  pUVar1 = (__this->fields).m_camera;
  if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pUVar1);
    if (lVar3 != 0) {
      lVar3 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar3,Method_UnityEngine_Component_GetComponent<FMColor>__);
      if (lVar3 != 0) {
        *(int *)(lVar3 + 0x44) = (int)(fmpr * DAT_182366168);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager$$SetMainCamera @ 181d501a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__SetMainCamera
               (ShakeDiceGameManager_o *__this,int32_t id,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d593f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43438 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4343c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d593f = '\x01';
  }
  pUVar1 = (__this->fields).m_camera;
  if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pUVar1);
    if ((lVar3 != 0) &&
       (lVar3 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar3,Method_UnityEngine_Component_GetComponent<Animator>__), lVar3 != 0)
       ) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdea0 = pcVar2;
      }
      (*DAT_1826cdea0)(lVar3,1);
      UnityEngine_Animator__Play(lVar3,STR_Blur_1_271c2b8,0,0,0);
      if (id == 1) {
        lVar3 = UnityEngine_Component__GetComponent<Renderer>
                          (__this,Method_UnityEngine_Component_GetComponent<DelayMove>__);
        if (lVar3 == 0) goto LAB_181d50434;
        if (DAT_1826c2f3a == '\0') {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x192e0 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x192e4 + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c2f3a = '\x01';
        }
        *(undefined4 *)(lVar3 + 0x18) = 0x3f000000;
        *(undefined4 *)(lVar3 + 0x30) = 0;
        *(undefined1 *)(lVar3 + 0x1c) = 1;
        lVar4 = FUN_18011e230(System_Action<float>_TypeInfo);
        puVar6 = Method_ShakeDiceGameManager_LoadMove1__;
      }
      else {
        if (id != 2) {
          return;
        }
        lVar3 = UnityEngine_Component__GetComponent<Renderer>
                          (__this,Method_UnityEngine_Component_GetComponent<DelayMove>__);
        if (lVar3 == 0) goto LAB_181d50434;
        if (DAT_1826c2f3a == '\0') {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x192e0 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x192e4 + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c2f3a = '\x01';
        }
        *(undefined4 *)(lVar3 + 0x18) = 0x3f000000;
        *(undefined4 *)(lVar3 + 0x30) = 0;
        *(undefined1 *)(lVar3 + 0x1c) = 1;
        lVar4 = FUN_18011e230(System_Action<float>_TypeInfo);
        puVar6 = Method_ShakeDiceGameManager_LoadMove2__;
      }
      *(undefined8 *)(lVar4 + 0x10) = *puVar6;
      *(undefined8 **)(lVar4 + 0x28) = puVar6;
      *(ShakeDiceGameManager_o **)(lVar4 + 0x20) = __this;
      *(longlong *)(lVar3 + 0x28) = lVar4;
      return;
    }
  }
LAB_181d50434:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager$$NewRound @ 181d50460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__NewRound(ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  ShakeDiceGameManager__SetAllPanel(__this,true,(MethodInfo *)0x0);
  ShakeDiceGameManager__RollDice(__this,-1,(MethodInfo *)0x0);
  return;
}


// ==== ShakeDiceGameManager$$RollDice @ 181d50490

/* WARNING: Removing unreachable block (ram,0x000181d50c39) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffff08 : 0x000181d5074c */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__RollDice(ShakeDiceGameManager_o *__this,int32_t _id,MethodInfo *method)

{
  float fVar1;
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  VariableDelayAction_o *__this_01;
  Il2CppObject *pIVar4;
  ShakeDiceGameUIPanel_o *__this_02;
  System_String_array *pSVar5;
  Il2CppClass *pIVar6;
  Il2CppClass *pIVar7;
  void *pvVar8;
  DelayAciton_o *pDVar9;
  UnityEngine_Events_UnityEvent_o *pUVar10;
  il2cpp_array_size_t iVar11;
  undefined8 *puVar12;
  intptr_t *piVar13;
  ShakeDiceGameManager_PersonSeats_o *pSVar14;
  char cVar15;
  int iVar16;
  uint uVar17;
  undefined4 uVar18;
  code *pcVar19;
  UnityEngine_Events_UnityAction_o *_action;
  longlong lVar20;
  LanguageTools_o *__this_03;
  System_Object_array *pars;
  System_String_o *pSVar21;
  System_String_o *pSVar22;
  undefined8 uVar23;
  int32_t iVar24;
  float time;
  undefined4 local_f8 [4];
  longlong local_e8;
  undefined4 *local_e0;
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *local_d0;
  ulonglong uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  ShakeDiceGameManager_o *local_a8;
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o **local_a0;
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *local_98;
  ulonglong uStack_90;
  ShakeDiceGameManager_PersonSeats_o *local_88;
  ShakeDiceGameManager_PersonSeats_o *pSStack_80;
  undefined8 local_78;
  int32_t *local_70;
  System_String_array **local_68;
  
  local_e8 = CONCAT44(local_e8._4_4_,_id);
  local_a8 = __this;
  if (DAT_1826d58d5 == '\0') {
    local_d0 = (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)0x0
    ;
    uStack_c8 = 0;
    local_c0 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43428 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4342c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58d5 = '\x01';
  }
  local_e0 = local_f8;
  (__this->fields).isStraight = false;
  (__this->fields).isWin = false;
  local_a0 = &(__this->fields).rankPersonSeats;
  pSVar2 = *local_a0;
  if (pSVar2 == (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)
                0x0) goto LAB_181d50bb9;
  local_c0 = 0;
  uStack_b8 = 0;
  local_b0 = 2;
  uStack_c8 = (ulonglong)(uint)(pSVar2->fields).version;
  uStack_90 = uStack_c8;
  local_88 = (ShakeDiceGameManager_PersonSeats_o *)0x0;
  pSStack_80 = (ShakeDiceGameManager_PersonSeats_o *)0x0;
  local_78 = 2;
  local_d0 = pSVar2;
  local_98 = pSVar2;
  while (cVar15 = FUN_180c828a0(&local_98), cVar15 != '\0') {
    if (pSStack_80 == (ShakeDiceGameManager_PersonSeats_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ShakeDiceGameManager_PersonSeats__RollDice(pSStack_80,(MethodInfo *)0x0);
  }
  local_f8[0] = 0x49;
  if (_id < 0) {
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar19 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar19 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cef00 = pcVar19;
    }
    iVar16 = (*DAT_1826cef00)(0,2);
    if (iVar16 == 1) {
      iVar24 = 4;
    }
    else {
      lVar20 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
      FUN_18000a950(lVar20);
      pSVar2 = *local_a0;
      local_e8 = lVar20;
      if (pSVar2 == (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                     *)0x0) goto LAB_181d50bb9;
      local_c0 = 0;
      uStack_b8 = 0;
      local_b0 = 2;
      uStack_c8 = (ulonglong)(uint)(pSVar2->fields).version;
      uStack_90 = uStack_c8;
      local_88 = (ShakeDiceGameManager_PersonSeats_o *)0x0;
      pSStack_80 = (ShakeDiceGameManager_PersonSeats_o *)0x0;
      local_78 = 2;
      local_d0 = pSVar2;
      local_98 = pSVar2;
      while (cVar15 = FUN_180c828a0(&local_98,
                                    Method_System_Collections_Generic_Dictionary_Enumerator<int,_ShakeDiceGameManager_PersonSeats>_MoveNext__
                                   ), cVar15 != '\0') {
        if (pSStack_80 == (ShakeDiceGameManager_PersonSeats_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pSStack_80->fields).isPlayer == false) {
          if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FUN_180003cf0(lVar20,(ulonglong)local_88 & 0xffffffff);
        }
      }
      local_f8[0] = 0xb6;
      if (lVar20 == 0) goto LAB_181d50bb9;
      uVar18 = *(undefined4 *)(lVar20 + 0x18);
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar19 = (code *)FUN_180117fa0(
                                       "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                       );
        if (pcVar19 == (code *)0x0) {
          uVar23 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar23,0);
        }
        DAT_1826cef00 = pcVar19;
      }
      uVar17 = (*DAT_1826cef00)(0,uVar18);
      if (*(uint *)(lVar20 + 0x18) <= uVar17) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      iVar24 = *(int32_t *)(*(longlong *)(lVar20 + 0x10) + 0x20 + (longlong)(int)uVar17 * 4);
    }
  }
  else {
    iVar24 = (uint)local_e8;
  }
  local_a8 = (ShakeDiceGameManager_o *)&(local_a8->fields).nowPersonID;
  *(int32_t *)local_a8 = iVar24;
  local_68 = &(__this->fields).sayWords;
  local_70 = (int32_t *)local_a8;
  if (*local_68 != (System_String_array *)0x0) {
    iVar11 = (*local_68)->max_length;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar19 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar19 == (code *)0x0) {
        uVar23 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar23,0);
      }
      DAT_1826cef00 = pcVar19;
    }
    uVar18 = (*DAT_1826cef00)(0,(int)iVar11);
    local_e8 = CONCAT44(local_e8._4_4_,uVar18);
    local_e0 = (undefined4 *)CONCAT44(local_e0._4_4_,uVar18);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_ShakeDice_Roll_272df68,(MethodInfo *)0x0);
      __this_01 = (__this->fields).vdac;
      if ((((ShakeDiceGameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((ShakeDiceGameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      _action = ShakeDiceGameManager_<>c_TypeInfo->static_fields->__9__40_0;
      if (_action == (UnityEngine_Events_UnityAction_o *)0x0) {
        if ((((ShakeDiceGameManager_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((ShakeDiceGameManager_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pIVar4 = (Il2CppObject *)ShakeDiceGameManager_<>c_TypeInfo->static_fields->__9;
        _action = (UnityEngine_Events_UnityAction_o *)
                  FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar13 = Method_ShakeDiceGameManager_<>c_<RollDice>b__40_0__;
        (_action->fields).super.super.method_ptr =
             *Method_ShakeDiceGameManager_<>c_<RollDice>b__40_0__;
        (_action->fields).super.super.method = (intptr_t)piVar13;
        (_action->fields).super.super.m_target = pIVar4;
        ShakeDiceGameManager_<>c_TypeInfo->static_fields->__9__40_0 = _action;
      }
      if (__this_01 != (VariableDelayAction_o *)0x0) {
        VariableDelayAction__SetEvent(__this_01,DAT_182365f7c,_action,(MethodInfo *)0x0);
        if ((*local_a0 !=
             (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)0x0)
           && (lVar20 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                                  (*local_a0,
                                   Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_get_Values__
                                  ), lVar20 != 0)) {
          local_d0 = *(System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                       **)(lVar20 + 0x10);
          local_c0 = 0;
          if (local_d0 !=
              (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)0x0)
          {
            uVar17 = (local_d0->fields).version;
            uStack_c8 = (ulonglong)uVar17 << 0x20;
            local_c0 = 0;
            uStack_90 = (ulonglong)uVar17 << 0x20;
            local_88 = (ShakeDiceGameManager_PersonSeats_o *)0x0;
            time = 0.0;
            local_98 = local_d0;
            while (cVar15 = FUN_180f57050(&local_98), pSVar14 = local_88, cVar15 != '\0') {
              if (local_88 == (ShakeDiceGameManager_PersonSeats_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              ShakeDiceGameManager_PersonSeats__ShowRollAnimation(local_88,(MethodInfo *)0x0);
              fVar1 = (pSVar14->fields).AimRollDelayTime;
              if (time < fVar1) {
                time = fVar1;
              }
            }
            local_f8[0] = 0x184;
            __this_02 = (__this->fields).UIPanel;
            iVar24 = *(int32_t *)&local_a8->klass;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            pSVar5 = *local_68;
            if (pSVar5 != (System_String_array *)0x0) {
              if ((uint)pSVar5->max_length <= (uint)local_e8) {
                uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar23,0);
              }
              pSVar22 = pSVar5->m_Items[(int)(uint)local_e8];
              if (pars != (System_Object_array *)0x0) {
                if (pSVar22 != (System_String_o *)0x0) {
                  pIVar6 = (((pars->obj).klass)->_1).element_class;
                  pIVar7 = (Il2CppClass *)pSVar22->klass;
                  cVar15 = FUN_180110520(pIVar6,pIVar7);
                  if (cVar15 == '\0') {
                    if (((pIVar7->_2).bitflags2 & 8) == 0) {
LAB_181d50c54:
                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    if (((((((pIVar6->_2).flags & 0x20) == 0) &&
                          (cVar15 = *(char *)((longlong)&(pIVar6->_1).byval_arg.bits + 2),
                          cVar15 != '\x13')) && (cVar15 != '\x1e')) ||
                        ((pvVar8 = (pIVar6->_1).interopData, pvVar8 == (void *)0x0 ||
                         (*(longlong *)((longlong)pvVar8 + 0x28) == 0)))) ||
                       (lVar20 = FUN_180137c50(pSVar22), lVar20 == 0)) {
                      pSVar21 = (System_String_o *)0x0;
                      if (pIVar6 == DAT_1826be1d8) {
                        pSVar21 = pSVar22;
                      }
                      if (pSVar21 == (System_String_o *)0x0) goto LAB_181d50c54;
                    }
                  }
                }
                if ((int)pars->max_length == 0) {
                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                pars->m_Items[0] = (Il2CppObject *)pSVar22;
                if ((__this_03 != (LanguageTools_o *)0x0) &&
                   (pSVar22 = LanguageTools__GetLanguage(__this_03,pars,(MethodInfo *)0x0),
                   __this_02 != (ShakeDiceGameUIPanel_o *)0x0)) {
                  ShakeDiceGameUIPanel__ShowSay(__this_02,iVar24,pSVar22,time,(MethodInfo *)0x0);
                  pDVar9 = (__this->fields).delayAc;
                  lVar20 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar12 = Method_ShakeDiceGameManager_StartRound__;
                  *(undefined8 *)(lVar20 + 0x10) = *Method_ShakeDiceGameManager_StartRound__;
                  *(undefined8 **)(lVar20 + 0x28) = puVar12;
                  *(ShakeDiceGameManager_o **)(lVar20 + 0x20) = __this;
                  if ((pDVar9 != (DelayAciton_o *)0x0) &&
                     (pUVar10 = (pDVar9->fields).m_event,
                     pUVar10 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar10,0);
                    pUVar10 = (pDVar9->fields).m_event;
                    if (pUVar10 != (UnityEngine_Events_UnityEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar10,lVar20,0);
                      (pDVar9->fields).time = time;
                      (pDVar9->fields).moveTime = 0.0;
                      (pDVar9->fields).IsUpdate = true;
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181d50bb9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager$$StartRound @ 181d50c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__StartRound(ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *pSVar1;
  ShakeDiceControl_o *__this_00;
  ShakeDiceGameUIPanel_o *__this_01;
  longlong lVar2;
  ShakeDiceGameManager_PersonSeats_o *seat;
  ShakeDiceGameManager_PointNumber_o SVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5909 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43460 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43464 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5909 = '\x01';
  }
  pSVar1 = (__this->fields).rankPersonSeats;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)
                0x0) {
    lVar2 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                      (pSVar1,(__this->fields).nowPersonID,
                       Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_get_Item__
                      );
    if (lVar2 != 0) {
      if (*(char *)(lVar2 + 0x10) == '\0') {
        __this_00 = (__this->fields).AICtrl;
        pSVar1 = (__this->fields).rankPersonSeats;
        if (pSVar1 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                       *)0x0) {
          seat = (ShakeDiceGameManager_PersonSeats_o *)
                 System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (pSVar1,(__this->fields).nowPersonID);
          if (__this_00 != (ShakeDiceControl_o *)0x0) {
            SVar3 = ShakeDiceControl__BeginRound(__this_00,seat,(MethodInfo *)0x0);
            ShakeDiceGameManager__SetNowRoundPointNumber
                      (__this,SVar3.fields.Number,SVar3.fields.Point,(MethodInfo *)0x0);
            return;
          }
        }
      }
      else {
        (__this->fields).isCtrl = true;
        __this_01 = (__this->fields).UIPanel;
        if (__this_01 != (ShakeDiceGameUIPanel_o *)0x0) {
          ShakeDiceGameUIPanel__ShowChoicePointPanel(__this_01,1,2,true,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager$$ShowPlayerDice @ 181d50da0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__ShowPlayerDice
               (ShakeDiceGameManager_o *__this,int32_t _point,MethodInfo *method)

{
  int iVar1;
  DiceComUI_o *pDVar2;
  bool bVar3;
  System_Boolean_array *isLight;
  longlong lVar4;
  LanguageTools_o *pLVar5;
  System_Object_array *pSVar6;
  System_String_o *pSVar7;
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *pSVar8;
  undefined8 uVar9;
  uint uVar10;
  longlong lVar11;
  bool bVar12;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d5947 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43448 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4344c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5947 = '\x01';
  }
  isLight = (System_Boolean_array *)FUN_18010dcc0(bool___TypeInfo,5);
  pSVar8 = (__this->fields).rankPersonSeats;
  if ((pSVar8 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)
                 0x0) &&
     (lVar4 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                        (pSVar8,4), lVar4 != 0)) {
    bVar3 = ShakeDiceGameManager__JudgeStraight
                      (__this,*(SmallGame_Dice_array **)(lVar4 + 0x58),(MethodInfo *)0x0);
    pSVar8 = (__this->fields).rankPersonSeats;
    if (bVar3) {
      if ((pSVar8 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                      *)0x0) &&
         (lVar4 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar8,4), lVar4 != 0)) {
        pDVar2 = *(DiceComUI_o **)(lVar4 + 0x70);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar6 != (System_Object_array *)0x0) {
          if ((STR____26d8228 != (Il2CppObject *)0x0) &&
             (lVar4 = FUN_18011e180(STR____26d8228,(((pSVar6->obj).klass)->_1).element_class),
             lVar4 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)pSVar6->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pSVar6->m_Items[0] = STR____26d8228;
          if ((pLVar5 != (LanguageTools_o *)0x0) &&
             (pSVar7 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0),
             pDVar2 != (DiceComUI_o *)0x0)) {
            DiceComUI__ShowTipsPanel(pDVar2,pSVar7,(MethodInfo *)0x0);
LAB_181d50f4a:
            pSVar8 = (__this->fields).rankPersonSeats;
            if ((pSVar8 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                            *)0x0) &&
               (lVar4 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                  (pSVar8,4,
                                   Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_get_Item__
                                  ), lVar4 != 0)) {
              pDVar2 = *(DiceComUI_o **)(lVar4 + 0x70);
              pSVar8 = (__this->fields).rankPersonSeats;
              if ((pSVar8 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                              *)0x0) &&
                 ((lVar4 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                     (pSVar8,4,
                                      Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_get_Item__
                                     ), lVar4 != 0 && (pDVar2 != (DiceComUI_o *)0x0)))) {
                DiceComUI__ShowDice(pDVar2,*(SmallGame_Dice_array **)(lVar4 + 0x58),isLight,
                                    (MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
    else if ((pSVar8 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                         *)0x0) &&
            (lVar4 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                               (pSVar8,4,
                                Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_get_Item__
                               ), lVar4 != 0)) {
      lVar4 = *(longlong *)(lVar4 + 0x58);
      uVar10 = 0;
      if (lVar4 != 0) {
        for (; (int)uVar10 < (int)*(uint *)(lVar4 + 0x18); uVar10 = uVar10 + 1) {
          if (*(uint *)(lVar4 + 0x18) <= uVar10) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          iVar1 = *(int *)(lVar4 + 0x20 + (longlong)(int)uVar10 * 4);
          if ((iVar1 + 1 != _point) && (iVar1 != 0)) goto LAB_181d51113;
        }
        pSVar8 = (__this->fields).rankPersonSeats;
        if ((pSVar8 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                        *)0x0) &&
           (lVar4 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                              (pSVar8,4), lVar4 != 0)) {
          pDVar2 = *(DiceComUI_o **)(lVar4 + 0x70);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar6 != (System_Object_array *)0x0) {
            if ((STR____2718970 != (Il2CppObject *)0x0) &&
               (lVar4 = FUN_18011e180(STR____2718970,(((pSVar6->obj).klass)->_1).element_class),
               lVar4 == 0)) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if ((int)pSVar6->max_length == 0) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            pSVar6->m_Items[0] = STR____2718970;
            if ((pLVar5 != (LanguageTools_o *)0x0) &&
               (pSVar7 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0),
               pDVar2 != (DiceComUI_o *)0x0)) {
              DiceComUI__ShowTipsPanel(pDVar2,pSVar7,(MethodInfo *)0x0);
LAB_181d51113:
              uVar10 = 0;
              pSVar8 = (__this->fields).rankPersonSeats;
              if (pSVar8 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                             *)0x0) {
                while ((lVar4 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                          (pSVar8,4,
                                           Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_get_Item__
                                          ), lVar4 != 0 && (*(longlong *)(lVar4 + 0x58) != 0))) {
                  if (*(int *)(*(longlong *)(lVar4 + 0x58) + 0x18) <= (int)uVar10)
                  goto LAB_181d50f4a;
                  pSVar8 = (__this->fields).rankPersonSeats;
                  if (((pSVar8 == (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                                   *)0x0) ||
                      (lVar4 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                         (pSVar8,4,
                                          Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_get_Item__
                                         ), lVar4 == 0)) ||
                     (lVar4 = *(longlong *)(lVar4 + 0x58), lVar4 == 0)) break;
                  lVar11 = (longlong)(int)uVar10;
                  if (*(uint *)(lVar4 + 0x18) <= uVar10) {
                    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar9,0);
                  }
                  if (*(int *)(lVar4 + 0x20 + lVar11 * 4) == _point + -1) {
                    bVar12 = true;
                  }
                  else {
                    pSVar8 = (__this->fields).rankPersonSeats;
                    if (((pSVar8 == (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                                     *)0x0) ||
                        (lVar4 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                           (pSVar8,4,
                                            Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_get_Item__
                                           ), lVar4 == 0)) ||
                       (lVar4 = *(longlong *)(lVar4 + 0x58), lVar4 == 0)) break;
                    if (*(uint *)(lVar4 + 0x18) <= uVar10) {
                      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar9,0);
                    }
                    bVar12 = *(int *)(lVar4 + 0x20 + lVar11 * 4) == 0;
                  }
                  if (isLight == (System_Boolean_array *)0x0) break;
                  if ((uint)isLight->max_length <= uVar10) {
                    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar9,0);
                  }
                  isLight->m_Items[lVar11] = bVar12;
                  uVar10 = uVar10 + 1;
                  pSVar8 = (__this->fields).rankPersonSeats;
                  if (pSVar8 == (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                                 *)0x0) break;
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


// ==== ShakeDiceGameManager$$SetNowRoundPointNumber @ 181d512a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__SetNowRoundPointNumber
               (ShakeDiceGameManager_o *__this,int32_t _number,int32_t _point,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *pSVar1;
  intptr_t *piVar2;
  int32_t iVar3;
  longlong lVar4;
  UnityEngine_Events_UnityAction_o *_action;
  ShakeDiceGameUIPanel_o *__this_00;
  bool isJump;
  
  if (DAT_1826d593b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43440 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43444 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d593b = '\x01';
  }
  (__this->fields).isCtrl = false;
  iVar3 = (__this->fields).nowPersonID;
  (__this->fields).nowPN.fields.personId = iVar3;
  (__this->fields).nowPN.fields.Number = _number;
  (__this->fields).nowPN.fields.Point = _point;
  iVar3 = ShakeDiceGameManager__GetNextPersonID(__this,iVar3,(MethodInfo *)0x0);
  ShakeDiceGameManager__ShowPlayerDice(__this,_point,(MethodInfo *)0x0);
  pSVar1 = (__this->fields).rankPersonSeats;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)
                0x0) {
    lVar4 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                      (pSVar1,(__this->fields).nowPersonID,
                       Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_get_Item__
                      );
    if (lVar4 == 0) goto LAB_181d5148c;
    if (*(char *)(lVar4 + 0x10) == '\0') {
      pSVar1 = (__this->fields).rankPersonSeats;
      if (pSVar1 == (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                     *)0x0) goto LAB_181d5148c;
      lVar4 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                        (pSVar1,iVar3,
                         Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_get_Item__
                        );
      if (lVar4 == 0) goto LAB_181d5148c;
      if (*(char *)(lVar4 + 0x10) == '\0') {
        (__this->fields).isJumpCtrl = true;
        __this_00 = (__this->fields).UIPanel;
        iVar3 = (__this->fields).nowPersonID;
        _action = (UnityEngine_Events_UnityAction_o *)
                  FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar2 = Method_ShakeDiceGameManager_<SetNowRoundPointNumber>b__43_0__;
        (_action->fields).super.super.method_ptr =
             *Method_ShakeDiceGameManager_<SetNowRoundPointNumber>b__43_0__;
        (_action->fields).super.super.method = (intptr_t)piVar2;
        (_action->fields).super.super.m_target = (Il2CppObject *)__this;
        if (__this_00 == (ShakeDiceGameUIPanel_o *)0x0) goto LAB_181d5148c;
        isJump = true;
        goto LAB_181d51410;
      }
    }
    __this_00 = (__this->fields).UIPanel;
    iVar3 = (__this->fields).nowPersonID;
    _action = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar2 = Method_ShakeDiceGameManager_<SetNowRoundPointNumber>b__43_1__;
    (_action->fields).super.super.method_ptr =
         *Method_ShakeDiceGameManager_<SetNowRoundPointNumber>b__43_1__;
    (_action->fields).super.super.method = (intptr_t)piVar2;
    (_action->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (ShakeDiceGameUIPanel_o *)0x0) {
      isJump = false;
LAB_181d51410:
      ShakeDiceGameUIPanel__ShowCallTheNumber
                (__this_00,iVar3,_number,_point,isJump,DAT_182366168,_action,(MethodInfo *)0x0);
      return;
    }
  }
LAB_181d5148c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager$$GetNextPersonID @ 181d514a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t ShakeDiceGameManager__GetNextPersonID
                  (ShakeDiceGameManager_o *__this,int32_t _personID,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *pSVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar4 = 0;
  if (_personID != 4) {
    iVar4 = _personID + 1;
  }
  while( true ) {
    if (DAT_1826d58b8 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x433c8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x433cc + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d58b8 = '\x01';
    }
    pSVar1 = (__this->fields).rankPersonSeats;
    if (pSVar1 == (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)
                  0x0) break;
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_ContainsKey__
                  + 0x18) + 0xc0) + 0x88);
    iVar3 = (*(code *)*puVar2)(pSVar1,iVar4,puVar2);
    if (-1 < iVar3) {
      return iVar4;
    }
    iVar4 = iVar4 + 1;
    if (iVar4 == 5) {
      iVar4 = 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager$$NextRound @ 181d51580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__NextRound(ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *pSVar1;
  ShakeDiceControl_o *__this_00;
  ShakeDiceGameUIPanel_o *__this_01;
  int32_t iVar2;
  longlong lVar3;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if (DAT_1826d5918 == '\0') {
    local_28._0_4_ = 0;
    local_28._4_4_ = 0;
    local_28._8_8_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x433f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x433fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5918 = '\x01';
  }
  iVar2 = ShakeDiceGameManager__GetNextPersonID
                    (__this,(__this->fields).nowPersonID,(MethodInfo *)0x0);
  (__this->fields).nowPersonID = iVar2;
  pSVar1 = (__this->fields).rankPersonSeats;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)
                0x0) {
    lVar3 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                      (pSVar1,iVar2,
                       Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_get_Item__
                      );
    if (lVar3 != 0) {
      if (*(char *)(lVar3 + 0x10) == '\0') {
        __this_00 = (__this->fields).AICtrl;
        if (__this_00 != (ShakeDiceControl_o *)0x0) {
          local_28._0_4_ = (__this->fields).nowPN.fields.personId;
          local_28._4_4_ = (__this->fields).nowPN.fields.Number;
          local_28._8_4_ = (__this->fields).nowPN.fields.Point;
          ShakeDiceControl__AIRound
                    (__this_00,(ShakeDiceGameManager_PersonPointNumber_o *)local_28,
                     (__this->fields).nowPersonID,(MethodInfo *)0x0);
          return;
        }
      }
      else {
        (__this->fields).isCtrl = true;
        __this_01 = (__this->fields).UIPanel;
        if (__this_01 != (ShakeDiceGameUIPanel_o *)0x0) {
          ShakeDiceGameUIPanel__ShowChoicePointPanel
                    (__this_01,(__this->fields).nowPN.fields.Number,
                     (__this->fields).nowPN.fields.Point,false,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager$$JudgeIDExist @ 181d516a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ShakeDiceGameManager__JudgeIDExist
               (ShakeDiceGameManager_o *__this,int32_t _personID,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *pSVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58b8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x433c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x433cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58b8 = '\x01';
  }
  pSVar1 = (__this->fields).rankPersonSeats;
  if (pSVar1 == (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)
                0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar2 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (
                Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_ContainsKey__
                + 0x18) + 0xc0) + 0x88);
  iVar3 = (*(code *)*puVar2)(pSVar1,_personID,puVar2);
  return -1 < iVar3;
}


// ==== ShakeDiceGameManager$$JumpOpen @ 181d51750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__JumpOpen(ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  ShakeDiceGameUIPanel_o *__this_00;
  DelayAciton_o *pDVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  undefined8 *puVar3;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  
  if (DAT_1826d593c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x433e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x433e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d593c = '\x01';
  }
  (__this->fields).isJumpCtrl = false;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if ((STR___26dbef8 != (Il2CppObject *)0x0) &&
       (lVar4 = FUN_18011e180(STR___26dbef8,(((pars->obj).klass)->_1).element_class), lVar4 == 0)) {
      uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if ((int)pars->max_length == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    pars->m_Items[0] = STR___26dbef8;
    if (__this_01 != (LanguageTools_o *)0x0) {
      pSVar5 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
      (__this->fields).________ = pSVar5;
      __this_00 = (__this->fields).UIPanel;
      if (__this_00 != (ShakeDiceGameUIPanel_o *)0x0) {
        ShakeDiceGameUIPanel__ShowOpenTrans(__this_00,4,(MethodInfo *)0x0);
        pDVar1 = (__this->fields).delayAc;
        lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar3 = Method_ShakeDiceGameManager_<JumpOpen>b__47_0__;
        *(undefined8 *)(lVar4 + 0x10) = *Method_ShakeDiceGameManager_<JumpOpen>b__47_0__;
        *(undefined8 **)(lVar4 + 0x28) = puVar3;
        *(ShakeDiceGameManager_o **)(lVar4 + 0x20) = __this;
        if ((pDVar1 != (DelayAciton_o *)0x0) &&
           (pUVar2 = (pDVar1->fields).m_event, pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
          pUVar2 = (pDVar1->fields).m_event;
          if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
            (pDVar1->fields).time = 2.0;
            (pDVar1->fields).moveTime = 0.0;
            (pDVar1->fields).IsUpdate = true;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager$$NormalOpen @ 181d51910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__NormalOpen(ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  ShakeDiceGameUIPanel_o *__this_00;
  DelayAciton_o *pDVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  if (DAT_1826d58bd == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43400 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43404 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58bd = '\x01';
  }
  (__this->fields).isCtrl = false;
  __this_00 = (__this->fields).UIPanel;
  if (__this_00 != (ShakeDiceGameUIPanel_o *)0x0) {
    ShakeDiceGameUIPanel__ShowOpenTrans(__this_00,(__this->fields).nowPersonID,(MethodInfo *)0x0);
    pDVar1 = (__this->fields).delayAc;
    lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar3 = Method_ShakeDiceGameManager_<NormalOpen>b__49_0__;
    *(undefined8 *)(lVar4 + 0x10) = *Method_ShakeDiceGameManager_<NormalOpen>b__49_0__;
    *(undefined8 **)(lVar4 + 0x28) = puVar3;
    *(ShakeDiceGameManager_o **)(lVar4 + 0x20) = __this;
    if ((pDVar1 != (DelayAciton_o *)0x0) &&
       (pUVar2 = (pDVar1->fields).m_event, pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
      pUVar2 = (pDVar1->fields).m_event;
      if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        (pDVar1->fields).time = 2.0;
        (pDVar1->fields).moveTime = 0.0;
        (pDVar1->fields).IsUpdate = true;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager$$AmountOfBlood @ 181d51a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__AmountOfBlood
               (ShakeDiceGameManager_o *__this,int32_t _id,int32_t _blood,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *pSVar1;
  DelayAciton_o *pDVar2;
  UnityEngine_Events_UnityEvent_o *pUVar3;
  undefined8 *puVar4;
  bool bVar5;
  longlong lVar6;
  ShakeDiceGameManager_PersonSeats_o *__this_00;
  longlong lVar7;
  float fVar8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d58d8 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4339c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58d8 = '\x01';
  }
  lVar6 = FUN_18011e230(ShakeDiceGameManager_<>c__DisplayClass50_0_TypeInfo);
  if (lVar6 != 0) {
    *(ShakeDiceGameManager_o **)(lVar6 + 0x10) = __this;
    *(int32_t *)(lVar6 + 0x1c) = _id;
    pSVar1 = (__this->fields).rankPersonSeats;
    if (pSVar1 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)
                  0x0) {
      __this_00 = (ShakeDiceGameManager_PersonSeats_o *)
                  System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar1,_id);
      if (__this_00 != (ShakeDiceGameManager_PersonSeats_o *)0x0) {
        bVar5 = ShakeDiceGameManager_PersonSeats__SubHp(__this_00,_blood,(MethodInfo *)0x0);
        *(bool *)(lVar6 + 0x18) = !bVar5;
        fVar8 = DAT_182366398;
        pSVar1 = (__this->fields).rankPersonSeats;
        if (pSVar1 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                       *)0x0) {
          lVar7 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar1,*(undefined4 *)(lVar6 + 0x1c),
                             Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_get_Item__
                            );
          if (lVar7 != 0) {
            if (*(char *)(lVar7 + 0x10) != '\0') {
              fVar8 = DAT_182366384;
            }
            pDVar2 = (__this->fields).delayAc;
            lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar4 = Method_ShakeDiceGameManager_<>c__DisplayClass50_0_<AmountOfBlood>b__0__;
            *(undefined8 *)(lVar7 + 0x10) =
                 *Method_ShakeDiceGameManager_<>c__DisplayClass50_0_<AmountOfBlood>b__0__;
            *(undefined8 **)(lVar7 + 0x28) = puVar4;
            *(longlong *)(lVar7 + 0x20) = lVar6;
            if ((pDVar2 != (DelayAciton_o *)0x0) &&
               (pUVar3 = (pDVar2->fields).m_event, pUVar3 != (UnityEngine_Events_UnityEvent_o *)0x0)
               ) {
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
              pUVar3 = (pDVar2->fields).m_event;
              if (pUVar3 != (UnityEngine_Events_UnityEvent_o *)0x0) {
                UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar7,0);
                (pDVar2->fields).time = fVar8;
                (pDVar2->fields).moveTime = 0.0;
                (pDVar2->fields).IsUpdate = true;
                return;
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


// ==== ShakeDiceGameManager$$ShowOneSettlement @ 181d51bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__ShowOneSettlement
               (ShakeDiceGameManager_o *__this,UnityEngine_Events_UnityAction_o *_action,
               MethodInfo *method)

{
  bool _straight;
  ShakeDiceGameUIPanel_o *__this_00;
  int32_t _nownumber;
  int32_t _nowpoint;
  
  _straight = (__this->fields).isStraight;
  __this_00 = (__this->fields).UIPanel;
  (__this->fields).isContinue = true;
  if (_straight == false) {
    if (__this_00 == (ShakeDiceGameUIPanel_o *)0x0) {
LAB_181d51c43:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    _nowpoint = (__this->fields).actualPN.fields.Point;
    _nownumber = (__this->fields).actualPN.fields.Number;
  }
  else {
    if (__this_00 == (ShakeDiceGameUIPanel_o *)0x0) goto LAB_181d51c43;
    _nownumber = 0;
    _nowpoint = 0;
  }
  ShakeDiceGameUIPanel__ShowOneSettlement
            (__this_00,(__this->fields).________,(__this->fields).isWin,_straight,
             (__this->fields).nowPN.fields.Number,(__this->fields).nowPN.fields.Point,_action,
             _nownumber,_nowpoint,(MethodInfo *)0x0);
  return;
}


// ==== ShakeDiceGameManager$$ShowSettlement @ 181d51c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__ShowSettlement
               (ShakeDiceGameManager_o *__this,bool isTrue,MethodInfo *method)

{
  int32_t _win;
  int32_t _lose;
  int32_t _person;
  ShakeDiceGameManager_PersonSeats_array *pSVar1;
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  BuffSystem_o *__this_00;
  EmotionSystem_o *__this_01;
  ShakeDiceGameUIPanel_o *__this_02;
  intptr_t *piVar5;
  int32_t _emotion;
  PlayerDeBuffInfo_o *pPVar6;
  UnityEngine_Events_UnityAction_o *_action;
  int iVar7;
  
  if (DAT_1826d5954 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43450 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43454 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5954 = '\x01';
  }
  (__this->fields).enable = false;
  pSVar1 = (__this->fields).PersonState;
  if ((pSVar1 != (ShakeDiceGameManager_PersonSeats_array *)0x0) &&
     (pSVar2 = (__this->fields).rankPersonSeats,
     pSVar2 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)0x0
     )) {
    iVar7 = (int)pSVar1->max_length + ((pSVar2->fields).freeCount - (pSVar2->fields).count);
    (__this->fields).eliminatedMobs = iVar7;
    if (iVar7 < 1) {
      (__this->fields).emotion = (uint)isTrue;
    }
    else {
      (__this->fields).emotion = iVar7 * 5;
      if (0 < iVar7 * 5) {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
           || (__this_00 = (pFVar4->fields).PlayerBuffSystem, __this_00 == (BuffSystem_o *)0x0))
        goto LAB_181d51e84;
        pPVar6 = BuffSystem__isHoldDebuff(__this_00,0x29,(MethodInfo *)0x0);
        if (pPVar6 != (PlayerDeBuffInfo_o *)0x0) {
          iVar7 = (__this->fields).emotion;
          if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(OptionValue_TypeInfo);
          }
          (__this->fields).emotion = (uint)OptionValue_TypeInfo->static_fields->AddEmotion + iVar7;
        }
      }
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
       (__this_01 = (pFVar4->fields).emotionSystem, __this_01 != (EmotionSystem_o *)0x0)) {
      _emotion = EmotionSystem__GetFunWorkEmotion
                           (__this_01,9,(float)(__this->fields).emotion,(MethodInfo *)0x0);
      (__this->fields).emotion = _emotion;
      __this_02 = (__this->fields).UIPanel;
      _win = (__this->fields).winCount;
      _lose = (__this->fields).loseCount;
      _person = (__this->fields).eliminatedMobs;
      _action = (UnityEngine_Events_UnityAction_o *)
                FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      piVar5 = Method_ShakeDiceGameManager_<ShowSettlement>b__52_0__;
      (_action->fields).super.super.method_ptr =
           *Method_ShakeDiceGameManager_<ShowSettlement>b__52_0__;
      (_action->fields).super.super.method = (intptr_t)piVar5;
      (_action->fields).super.super.m_target = (Il2CppObject *)__this;
      if (__this_02 != (ShakeDiceGameUIPanel_o *)0x0) {
        ShakeDiceGameUIPanel__ShowSettlement
                  (__this_02,_win,_lose,_person,_emotion,_action,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_181d51e84:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager$$Judge @ 181d51e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ShakeDiceGameManager__Judge
               (ShakeDiceGameManager_o *__this,ShakeDiceGameManager_PersonPointNumber_o *_pn,
               int32_t _id,MethodInfo *method)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *pSVar4;
  ulonglong uVar5;
  bool bVar6;
  char cVar7;
  longlong lVar8;
  undefined8 uVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *local_98;
  ulonglong uStack_90;
  undefined8 local_88;
  undefined8 local_78;
  longlong local_70;
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *local_60;
  ulonglong uStack_58;
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *local_50;
  ulonglong uStack_48;
  undefined8 local_40;
  
  if (DAT_1826d5917 == '\0') {
    lVar12 = (longlong)*(int *)(DAT_1826bf4b8 + 0xb8);
    local_98 = (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)0x0
    ;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)(lVar12 + 0x433d8 + DAT_1826bf490),
                  *(undefined4 *)(lVar12 + 0x433dc + DAT_1826bf490),&local_98,lVar12,__this);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5917 = '\x01';
  }
  pSVar4 = (__this->fields).rankPersonSeats;
  if ((pSVar4 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)
                 0x0) &&
     (lVar12 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (pSVar4,_id), lVar12 != 0)) {
    bVar6 = ShakeDiceGameManager__JudgeStraight
                      (__this,*(SmallGame_Dice_array **)(lVar12 + 0x58),(MethodInfo *)0x0);
    if (bVar6) {
      pSVar4 = (__this->fields).rankPersonSeats;
      if ((pSVar4 == (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                      *)0x0) ||
         (lVar12 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                             (pSVar4,(_pn->fields).personId), lVar12 == 0)) goto LAB_181d5222b;
      bVar6 = ShakeDiceGameManager__JudgeStraight
                        (__this,*(SmallGame_Dice_array **)(lVar12 + 0x58),(MethodInfo *)0x0);
      if (bVar6) {
        (__this->fields).isStraight = true;
        return true;
      }
    }
    lVar12 = FUN_18010dcc0(int___TypeInfo,6);
    pSVar4 = (__this->fields).rankPersonSeats;
    local_70 = lVar12;
    if (pSVar4 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)
                  0x0) {
      local_78 = 2;
      uStack_90 = (ulonglong)(uint)(pSVar4->fields).version;
      uStack_58 = uStack_90;
      local_50 = (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)
                 0x0;
      uStack_48 = 0;
      local_40 = 2;
      local_98 = pSVar4;
      local_60 = pSVar4;
LAB_181d52020:
      while (cVar7 = FUN_180c828a0(&local_60,
                                   Method_System_Collections_Generic_Dictionary_Enumerator<int,_ShakeDiceGameManager_PersonSeats>_MoveNext__
                                  ), uVar5 = uStack_48, cVar7 != '\0') {
        local_98 = local_50;
        uStack_90 = uStack_48;
        if (uStack_48 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        bVar6 = ShakeDiceGameManager__JudgeStraight
                          (__this,*(SmallGame_Dice_array **)(uStack_48 + 0x58),(MethodInfo *)0x0);
        if (!bVar6) {
          lVar8 = *(longlong *)(uVar5 + 0x58);
          uVar10 = 0;
          if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          for (; (int)uVar10 < (int)*(uint *)(lVar8 + 0x18); uVar10 = uVar10 + 1) {
            if (*(uint *)(lVar8 + 0x18) <= uVar10) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if (*(int *)(lVar8 + 0x20 + (longlong)(int)uVar10 * 4) + 1 != (_pn->fields).Point) {
              if (uStack_90 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              lVar8 = *(longlong *)(uStack_90 + 0x58);
              uVar10 = 0;
              if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              goto LAB_181d520dc;
            }
          }
          if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar8 = (longlong)(_pn->fields).Point + -1;
          if (*(uint *)(lVar12 + 0x18) <= (uint)lVar8) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          piVar1 = (int *)(lVar12 + 0x20 + lVar8 * 4);
          *piVar1 = *piVar1 + 7;
        }
      }
      (__this->fields).actualPN.fields.personId = 0;
      (__this->fields).actualPN.fields.Number = 0;
      uVar2 = (_pn->fields).Number;
      iVar11 = (_pn->fields).Point;
      (__this->fields).actualPN.fields.Point = iVar11;
      if (lVar12 != 0) {
        if (*(uint *)(lVar12 + 0x18) == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        uVar10 = iVar11 - 1;
        if (*(uint *)(lVar12 + 0x18) <= uVar10) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        iVar11 = *(int *)(lVar12 + 0x20) + *(int *)(lVar12 + 0x20 + (longlong)(int)uVar10 * 4);
        (__this->fields).actualPN.fields.Number = iVar11;
        return (int)uVar2 <= iVar11;
      }
    }
  }
LAB_181d5222b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_181d520dc:
  if ((int)*(uint *)(lVar8 + 0x18) <= (int)uVar10) goto LAB_181d5214b;
  if (*(uint *)(lVar8 + 0x18) <= uVar10) {
    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  iVar11 = *(int *)(lVar8 + 0x20 + (longlong)(int)uVar10 * 4);
  if ((iVar11 + 1 == (_pn->fields).Point) || (iVar11 == 0)) {
    uVar10 = uVar10 + 1;
    goto LAB_181d520dc;
  }
  uVar10 = 0;
  while( true ) {
    if (uStack_90 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar8 = *(longlong *)(uStack_90 + 0x58);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((int)*(uint *)(lVar8 + 0x18) <= (int)uVar10) break;
    if (*(uint *)(lVar8 + 0x18) <= uVar10) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    uVar3 = *(uint *)(lVar8 + 0x20 + (longlong)(int)uVar10 * 4);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar12 + 0x18) <= uVar3) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    piVar1 = (int *)(lVar12 + 0x20 + (longlong)(int)uVar3 * 4);
    *piVar1 = *piVar1 + 1;
    uVar10 = uVar10 + 1;
  }
  goto LAB_181d52020;
LAB_181d5214b:
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar8 = (longlong)(_pn->fields).Point + -1;
  if (*(uint *)(lVar12 + 0x18) <= (uint)lVar8) {
    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  piVar1 = (int *)(lVar12 + 0x20 + lVar8 * 4);
  *piVar1 = *piVar1 + 6;
  goto LAB_181d52020;
}


// ==== ShakeDiceGameManager$$JudgeReallyLeopard @ 181d522f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ShakeDiceGameManager__JudgeReallyLeopard
               (ShakeDiceGameManager_o *__this,SmallGame_Dice_array *dices,int32_t _point,
               MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar2 = 0;
  if (dices == (SmallGame_Dice_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (uint)dices->max_length;
  while( true ) {
    if ((int)uVar1 <= (int)uVar2) {
      return true;
    }
    if (uVar1 <= uVar2) break;
    if (dices->m_Items[(int)uVar2] + 1 != _point) {
      return false;
    }
    uVar2 = uVar2 + 1;
  }
  uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar3,0);
}


// ==== ShakeDiceGameManager$$JudgeFakeLeopard @ 181d52350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ShakeDiceGameManager__JudgeFakeLeopard
               (ShakeDiceGameManager_o *__this,SmallGame_Dice_array *dices,int32_t _point,
               MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar2 = 0;
  if (dices == (SmallGame_Dice_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (uint)dices->max_length;
  while( true ) {
    if ((int)uVar1 <= (int)uVar2) {
      return true;
    }
    if (uVar1 <= uVar2) break;
    if ((dices->m_Items[(int)uVar2] + 1 != _point) && (dices->m_Items[(int)uVar2] != 0)) {
      return false;
    }
    uVar2 = uVar2 + 1;
  }
  uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar3,0);
}


// ==== ShakeDiceGameManager$$JudgeStraight @ 181d523b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ShakeDiceGameManager__JudgeStraight
               (ShakeDiceGameManager_o *__this,SmallGame_Dice_array *dices,MethodInfo *method)

{
  uint uVar1;
  char cVar2;
  longlong lVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826d5904 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x433d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x433d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5904 = '\x01';
  }
  lVar3 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar3);
  if (dices != (SmallGame_Dice_array *)0x0) {
    while( true ) {
      uVar1 = (uint)dices->max_length;
      if ((int)uVar1 <= (int)uVar5) {
        if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Debug__Log(STR_____26dcf18,0);
        return true;
      }
      if (uVar1 <= uVar5) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if (lVar3 == 0) break;
      cVar2 = FUN_180002540(lVar3,dices->m_Items[(int)uVar5]);
      if (cVar2 != '\0') {
        return false;
      }
      if ((uint)dices->max_length <= uVar5) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      FUN_180003cf0(lVar3);
      uVar5 = uVar5 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager$$OnStop @ 181d524f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__OnStop(ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  VariableDelayAction_o *__this_00;
  DelayAciton_o *pDVar1;
  ShakeDiceGameUIPanel_o *pSVar2;
  char cVar3;
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *local_60;
  ulonglong uStack_58;
  undefined8 local_50;
  undefined8 local_40;
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *local_38;
  ulonglong uStack_30;
  undefined8 local_28;
  ShakeDiceGameManager_PersonSeats_o *pSStack_20;
  undefined8 local_18;
  
  if (DAT_1826d591d == '\0') {
    local_60 = (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)0x0
    ;
    uStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43418 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4341c + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d591d = '\x01';
  }
  __this_00 = (__this->fields).vdac;
  if (__this_00 != (VariableDelayAction_o *)0x0) {
    VariableDelayAction__OnStop(__this_00,(MethodInfo *)0x0);
    pDVar1 = (__this->fields).delayAc;
    if (pDVar1 != (DelayAciton_o *)0x0) {
      (pDVar1->fields).isStopSave = (pDVar1->fields).IsUpdate;
      (pDVar1->fields).IsUpdate = false;
      pDVar1 = (__this->fields).saydelayAc;
      if (pDVar1 != (DelayAciton_o *)0x0) {
        (pDVar1->fields).isStopSave = (pDVar1->fields).IsUpdate;
        (pDVar1->fields).IsUpdate = false;
        pSVar2 = (__this->fields).UIPanel;
        if (pSVar2 != (ShakeDiceGameUIPanel_o *)0x0) {
          (pSVar2->fields).isSave = (pSVar2->fields).isDelay;
          (pSVar2->fields).isDelay = false;
          pDVar1 = (pSVar2->fields).m_delayAc;
          if (pDVar1 != (DelayAciton_o *)0x0) {
            (pDVar1->fields).isStopSave = (pDVar1->fields).IsUpdate;
            (pDVar1->fields).IsUpdate = false;
            local_38 = (__this->fields).rankPersonSeats;
            if (local_38 !=
                (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)
                0x0) {
              local_40 = 2;
              uStack_58 = (ulonglong)(uint)(local_38->fields).version;
              uStack_30 = uStack_58;
              local_28 = 0;
              pSStack_20 = (ShakeDiceGameManager_PersonSeats_o *)0x0;
              local_18 = 2;
              local_60 = local_38;
              while( true ) {
                cVar3 = FUN_180c828a0(&local_38);
                if (cVar3 == '\0') {
                  return;
                }
                if (pSStack_20 == (ShakeDiceGameManager_PersonSeats_o *)0x0) break;
                ShakeDiceGameManager_PersonSeats__OnStop(pSStack_20,(MethodInfo *)0x0);
              }
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager$$SetAllPanel @ 181d526b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__SetAllPanel
               (ShakeDiceGameManager_o *__this,bool isShow,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *pSVar1;
  char cVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong local_28;
  
  if (DAT_1826d5941 == '\0') {
    local_50 = 0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43430 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43434 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5941 = '\x01';
  }
  pSVar1 = (__this->fields).rankPersonSeats;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)
                0x0) {
    lVar3 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                      (pSVar1,
                       Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_get_Values__
                      );
    if (lVar3 != 0) {
      lVar3 = *(longlong *)(lVar3 + 0x10);
      local_40 = 0;
      local_50 = lVar3;
      if (lVar3 != 0) {
        uStack_2c = *(uint *)(lVar3 + 0x24);
        lStack_48 = (ulonglong)uStack_2c << 0x20;
        local_40 = 0;
        local_50._0_4_ = (undefined4)lVar3;
        local_50._4_4_ = (undefined4)((ulonglong)lVar3 >> 0x20);
        local_38 = (undefined4)local_50;
        uStack_34 = local_50._4_4_;
        uStack_30 = 0;
        local_28 = 0;
        while( true ) {
          cVar2 = FUN_180f57050(&local_38,
                                Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_ShakeDiceGameManager_PersonSeats>_MoveNext__
                               );
          if (cVar2 == '\0') {
            return;
          }
          if (local_28 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar3 = *(longlong *)(local_28 + 0x70);
          if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cda70 = pcVar4;
          }
          lVar3 = (*DAT_1826cda70)(lVar3);
          if (lVar3 == 0) break;
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
          (*DAT_1826ccce0)(lVar3,isShow);
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager$$OnContinue @ 181d528a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__OnContinue(ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  UnityEngine_AudioSource_o *pUVar3;
  VariableDelayAction_o *pVVar4;
  System_Collections_Generic_List_VariableDelayAction_delayAcState__o *pSVar5;
  longlong lVar6;
  DelayAciton_o *pDVar7;
  ShakeDiceGameUIPanel_o *pSVar8;
  char cVar9;
  code *pcVar10;
  undefined8 uVar11;
  uint uVar12;
  System_Collections_Generic_List_bool__o *pSVar13;
  longlong lVar14;
  longlong lVar15;
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *local_70;
  ulonglong uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *local_48;
  ulonglong uStack_40;
  undefined8 local_38;
  ShakeDiceGameManager_PersonSeats_o *pSStack_30;
  undefined8 local_28;
  
  if (DAT_1826d58ef == '\0') {
    local_70 = (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)0x0
    ;
    uStack_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43408 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4340c + DAT_1826bf490),&local_70);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58ef = '\x01';
  }
  pUVar3 = (__this->fields).BGMCtrl;
  if (pUVar3 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826d3ff0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.AudioSource::UnPause()");
      if (pcVar10 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.AudioSource::UnPause()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826d3ff0 = pcVar10;
    }
    (*DAT_1826d3ff0)(pUVar3);
    (__this->fields).ESC = false;
    pVVar4 = (__this->fields).vdac;
    if (pVVar4 != (VariableDelayAction_o *)0x0) {
      if (DAT_1826d55cd == '\0') {
        local_70 = (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *
                   )0x0;
        uStack_68 = 0;
        local_60 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56888 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5688c + DAT_1826bf490),
                      &local_70);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d55cd = '\x01';
      }
      uVar12 = 0;
      pSVar13 = (pVVar4->fields).isStopSave;
      if (pSVar13 != (System_Collections_Generic_List_bool__o *)0x0) {
        lVar15 = 0;
        lVar14 = 0x20;
        do {
          if ((pSVar13->fields)._size <= (int)uVar12) {
            iVar2 = (pSVar13->fields)._size;
            if (0 < iVar2) {
              System_Array__Clear((pSVar13->fields)._items,0,iVar2,0);
              (pSVar13->fields)._size = 0;
            }
            piVar1 = &(pSVar13->fields)._version;
            *piVar1 = *piVar1 + 1;
            pDVar7 = (__this->fields).delayAc;
            if (pDVar7 != (DelayAciton_o *)0x0) {
              (pDVar7->fields).IsUpdate = (pDVar7->fields).isStopSave;
              pDVar7 = (__this->fields).saydelayAc;
              if (pDVar7 != (DelayAciton_o *)0x0) {
                (pDVar7->fields).IsUpdate = (pDVar7->fields).isStopSave;
                pSVar8 = (__this->fields).UIPanel;
                if (pSVar8 != (ShakeDiceGameUIPanel_o *)0x0) {
                  (pSVar8->fields).isDelay = (pSVar8->fields).isSave;
                  pDVar7 = (pSVar8->fields).m_delayAc;
                  if (pDVar7 != (DelayAciton_o *)0x0) {
                    (pDVar7->fields).IsUpdate = (pDVar7->fields).isStopSave;
                    (__this->fields).enable = true;
                    local_48 = (__this->fields).rankPersonSeats;
                    if (local_48 !=
                        (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                         *)0x0) {
                      local_50 = 2;
                      uStack_68 = (ulonglong)(uint)(local_48->fields).version;
                      uStack_40 = uStack_68;
                      local_38 = 0;
                      pSStack_30 = (ShakeDiceGameManager_PersonSeats_o *)0x0;
                      local_28 = 2;
                      local_70 = local_48;
                      while( true ) {
                        cVar9 = FUN_180c828a0(&local_48);
                        if (cVar9 == '\0') {
                          return;
                        }
                        if (pSStack_30 == (ShakeDiceGameManager_PersonSeats_o *)0x0) break;
                        ShakeDiceGameManager_PersonSeats__OnContinue(pSStack_30,(MethodInfo *)0x0);
                      }
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                  }
                }
              }
            }
            break;
          }
          pSVar5 = (pVVar4->fields).m_state;
          if (pSVar5 == (System_Collections_Generic_List_VariableDelayAction_delayAcState__o *)0x0)
          break;
          if ((uint)(pSVar5->fields)._size <= uVar12) {
LAB_181d52b97:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar6 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar14 + -0x20);
          if (pSVar13 == (System_Collections_Generic_List_bool__o *)0x0) break;
          if ((uint)(pSVar13->fields)._size <= uVar12) goto LAB_181d52b97;
          if (lVar6 == 0) break;
          *(bool *)(lVar6 + 0x10) = ((pSVar13->fields)._items)->m_Items[lVar15];
          uVar12 = uVar12 + 1;
          lVar15 = lVar15 + 1;
          lVar14 = lVar14 + 8;
          pSVar13 = (pVVar4->fields).isStopSave;
        } while (pSVar13 != (System_Collections_Generic_List_bool__o *)0x0);
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager$$Update @ 181d52bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__Update(ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (((__this->fields).enable == false) || ((__this->fields).ESC != false)) {
    return;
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
  cVar1 = (*DAT_1826d4a60)(0x1b);
  if (cVar1 == '\0') {
    ShakeDiceGameManager__Loading(__this,(MethodInfo *)0x0);
    return;
  }
  ShakeDiceGameManager__ClickQuitButton(__this,(MethodInfo *)0x0);
  return;
}


// ==== ShakeDiceGameManager$$Loading @ 181d52c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__Loading(ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *pFVar3;
  ShakeDiceGameManager_o *pSVar4;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  char cVar7;
  int iVar8;
  code *pcVar9;
  longlong lVar10;
  undefined8 uVar11;
  int32_t iVar12;
  ShakeDiceGameUIPanel_o *pSVar13;
  
  if ((__this->fields).isCtrl != false) {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar9 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826d4a60 = pcVar9;
    }
    cVar7 = (*DAT_1826d4a60)(0x61);
    if (cVar7 == '\0') {
      if (DAT_1826d4a60 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
        if (pcVar9 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826d4a60 = pcVar9;
      }
      cVar7 = (*DAT_1826d4a60)(0x114);
      if (cVar7 == '\0') {
        cVar7 = UnityEngine_Input__GetKeyDown(100);
        if ((cVar7 != '\0') || (cVar7 = UnityEngine_Input__GetKeyDown(0x113), cVar7 != '\0')) {
          pSVar13 = (__this->fields).UIPanel;
          if (pSVar13 == (ShakeDiceGameUIPanel_o *)0x0) goto LAB_181d5340d;
          if (DAT_1826d5944 == '\0') {
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434d0 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434d4 + DAT_1826bf490));
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826d5944 = '\x01';
          }
          pUVar5 = (pSVar13->fields).m_numberRBtn;
          if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181d5340d;
          if ((pUVar5->fields).super.m_Interactable == false) {
            return;
          }
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 == (FrameWork_AudioManager_o *)0x0))
          goto LAB_181d5340d;
          FrameWork_AudioManager__PlaySound(pFVar3,STR_UI_Across_2736930,(MethodInfo *)0x0);
          piVar1 = &(pSVar13->fields).nowNumber;
          *piVar1 = *piVar1 + 1;
          goto LAB_181d53137;
        }
        cVar7 = UnityEngine_Input__GetKeyDown(0x77);
        if ((cVar7 == '\0') && (cVar7 = UnityEngine_Input__GetKeyDown(0x111), cVar7 == '\0')) {
          cVar7 = UnityEngine_Input__GetKeyDown(0x73);
          if ((cVar7 == '\0') && (cVar7 = UnityEngine_Input__GetKeyDown(0x112), cVar7 == '\0')) {
            cVar7 = UnityEngine_Input__GetKeyDown(0x20);
            if (cVar7 != '\0') {
              pSVar13 = (__this->fields).UIPanel;
              if (pSVar13 != (ShakeDiceGameUIPanel_o *)0x0) {
                ShakeDiceGameUIPanel__OnClickOpenBtn(pSVar13,(MethodInfo *)0x0);
                return;
              }
              goto LAB_181d5340d;
            }
            cVar7 = UnityEngine_Input__GetKeyDown(0x66);
            if (cVar7 != '\0') {
              pSVar13 = (__this->fields).UIPanel;
              if (pSVar13 != (ShakeDiceGameUIPanel_o *)0x0) {
                if (DAT_1826d58d3 == '\0') {
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434b8 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434bc +
                                    DAT_1826bf490));
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826d58d3 = '\x01';
                }
                if ((((pSVar13->fields).isFirst == false) &&
                    ((pSVar13->fields).nowNumber == (pSVar13->fields).minNumber)) &&
                   ((pSVar13->fields).nowPoint == (pSVar13->fields).minPoint)) {
                  return;
                }
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar3 = (pFVar2->fields).m_AudioManager,
                   pFVar3 != (FrameWork_AudioManager_o *)0x0)) {
                  FrameWork_AudioManager__PlaySound(pFVar3,STR_UI_Across_2736930,(MethodInfo *)0x0);
                  ShakeDiceGameUIPanel__HideCallTheNumber(pSVar13,(MethodInfo *)0x0);
                  ShakeDiceGameUIPanel__HideChoicePointPanel(pSVar13,(MethodInfo *)0x0);
                  pSVar4 = (pSVar13->fields).gameManager;
                  if (pSVar4 != (ShakeDiceGameManager_o *)0x0) {
                    ShakeDiceGameManager__SetNowRoundPointNumber
                              (pSVar4,(pSVar13->fields).nowNumber,(pSVar13->fields).nowPoint,
                               (MethodInfo *)0x0);
                    return;
                  }
                }
              }
              goto LAB_181d5340d;
            }
            goto LAB_181d53217;
          }
          pSVar13 = (__this->fields).UIPanel;
          if (pSVar13 == (ShakeDiceGameUIPanel_o *)0x0) goto LAB_181d5340d;
          if (DAT_1826d590b == '\0') {
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434e0 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434e4 + DAT_1826bf490));
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826d590b = '\x01';
          }
          pUVar5 = (pSVar13->fields).m_pointDownBtn;
          if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181d5340d;
          if ((pUVar5->fields).super.m_Interactable == false) {
            return;
          }
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 == (FrameWork_AudioManager_o *)0x0))
          goto LAB_181d5340d;
          FrameWork_AudioManager__PlaySound(pFVar3,STR_UI_Across_2736930,(MethodInfo *)0x0);
          iVar8 = (pSVar13->fields).nowPoint + -1;
          (pSVar13->fields).nowPoint = iVar8;
          pSVar4 = (pSVar13->fields).gameManager;
          if (pSVar4 == (ShakeDiceGameManager_o *)0x0) goto LAB_181d5340d;
          if ((pSVar4->fields).IsOnePoint == false) {
            if (iVar8 == 1) {
              iVar8 = 6;
            }
            (pSVar13->fields).nowPoint = iVar8;
            ShakeDiceGameUIPanel__ResetChoiceBtnRemoveOnePoint(pSVar13,(MethodInfo *)0x0);
            goto LAB_181d52f67;
          }
          if (iVar8 == 0) {
            iVar8 = 6;
          }
        }
        else {
          pSVar13 = (__this->fields).UIPanel;
          if (pSVar13 == (ShakeDiceGameUIPanel_o *)0x0) goto LAB_181d5340d;
          if (DAT_1826d58fb == '\0') {
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434e8 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434ec + DAT_1826bf490));
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826d58fb = '\x01';
          }
          pUVar5 = (pSVar13->fields).m_pointUpBtn;
          if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181d5340d;
          if ((pUVar5->fields).super.m_Interactable == false) {
            return;
          }
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 == (FrameWork_AudioManager_o *)0x0))
          goto LAB_181d5340d;
          FrameWork_AudioManager__PlaySound(pFVar3,STR_UI_Across_2736930,(MethodInfo *)0x0);
          iVar12 = (pSVar13->fields).nowPoint + 1;
          (pSVar13->fields).nowPoint = iVar12;
          pSVar4 = (pSVar13->fields).gameManager;
          if (pSVar4 == (ShakeDiceGameManager_o *)0x0) goto LAB_181d5340d;
          if ((pSVar4->fields).IsOnePoint == false) {
            if (iVar12 == 7) {
              iVar12 = 2;
            }
            (pSVar13->fields).nowPoint = iVar12;
            ShakeDiceGameUIPanel__ResetChoiceBtnRemoveOnePoint(pSVar13,(MethodInfo *)0x0);
            goto LAB_181d52f67;
          }
          iVar8 = 1;
          if (iVar12 != 7) {
            iVar8 = iVar12;
          }
        }
        (pSVar13->fields).nowPoint = iVar8;
        ShakeDiceGameUIPanel__ResetChoiceBtn(pSVar13,(MethodInfo *)0x0);
LAB_181d52f67:
        ShakeDiceGameUIPanel__ChangeChoicePoint
                  (pSVar13,(pSVar13->fields).nowNumber,(pSVar13->fields).nowPoint,(MethodInfo *)0x0)
        ;
        return;
      }
    }
    pSVar13 = (__this->fields).UIPanel;
    if (pSVar13 != (ShakeDiceGameUIPanel_o *)0x0) {
      if (DAT_1826d58ff == '\0') {
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434c8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434cc + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d58ff = '\x01';
      }
      pUVar5 = (pSVar13->fields).m_numberLBtn;
      if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
        if ((pUVar5->fields).super.m_Interactable == false) {
          return;
        }
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 != (FrameWork_AudioManager_o *)0x0)) {
          FrameWork_AudioManager__PlaySound(pFVar3,STR_UI_Across_2736930,(MethodInfo *)0x0);
          piVar1 = &(pSVar13->fields).nowNumber;
          *piVar1 = *piVar1 + -1;
LAB_181d53137:
          ShakeDiceGameUIPanel__ChangeChoicePoint
                    (pSVar13,(pSVar13->fields).nowNumber,(pSVar13->fields).nowPoint,
                     (MethodInfo *)0x0);
          ShakeDiceGameUIPanel__ResetChoiceBtn(pSVar13,(MethodInfo *)0x0);
          return;
        }
      }
    }
    goto LAB_181d5340d;
  }
LAB_181d53217:
  if ((__this->fields).isJumpCtrl != false) {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar9 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826d4a60 = pcVar9;
    }
    cVar7 = (*DAT_1826d4a60)(0x20);
    if (cVar7 != '\0') {
      pSVar13 = (__this->fields).UIPanel;
      if (pSVar13 == (ShakeDiceGameUIPanel_o *)0x0) goto LAB_181d5340d;
      if (DAT_1826d592b == '\0') {
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434c0 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434c4 + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d592b = '\x01';
      }
      pUVar5 = (pSVar13->fields).jumpOpenBtn;
      if (pUVar5 == (UnityEngine_UI_Button_o *)0x0) goto LAB_181d5340d;
      if ((pUVar5->fields).super.m_Interactable != false) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar9 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cda70 = pcVar9;
        }
        lVar10 = (*DAT_1826cda70)(pUVar5);
        if (lVar10 == 0) goto LAB_181d5340d;
        if (DAT_1826cc9b8 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
          if (pcVar9 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cc9b8 = pcVar9;
        }
        cVar7 = (*DAT_1826cc9b8)(lVar10);
        if (cVar7 != '\0') {
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar3 = (pFVar2->fields).m_AudioManager, pFVar3 == (FrameWork_AudioManager_o *)0x0))
          goto LAB_181d5340d;
          FrameWork_AudioManager__PlaySound(pFVar3,STR_UI_Across_2736930,(MethodInfo *)0x0);
          ShakeDiceGameUIPanel__HideCallTheNumber(pSVar13,(MethodInfo *)0x0);
          ShakeDiceGameUIPanel__HideChoicePointPanel(pSVar13,(MethodInfo *)0x0);
          pSVar4 = (pSVar13->fields).gameManager;
          if (pSVar4 == (ShakeDiceGameManager_o *)0x0) goto LAB_181d5340d;
          ShakeDiceGameManager__JumpOpen(pSVar4,(MethodInfo *)0x0);
        }
      }
    }
  }
  if ((__this->fields).enable == false) {
    return;
  }
  if ((__this->fields).isContinue == false) {
    return;
  }
  cVar7 = UnityEngine_Input__GetKeyDown(0x66);
  if (cVar7 == '\0') {
    return;
  }
  pSVar13 = (__this->fields).UIPanel;
  if (((pSVar13 != (ShakeDiceGameUIPanel_o *)0x0) &&
      (pUVar5 = (pSVar13->fields).settlementBtn, pUVar5 != (UnityEngine_UI_Button_o *)0x0)) &&
     (pUVar6 = (pUVar5->fields).m_OnClick,
     pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEvent__Invoke(pUVar6,0);
    return;
  }
LAB_181d5340d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager$$ReleaseSmallGame @ 181d53470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__ReleaseSmallGame(ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  FrameWork_UIManager_o *pFVar6;
  FrameWork_MessageManager_o *__this_00;
  ResTools_o *__this_01;
  code *pcVar7;
  longlong lVar8;
  System_Object_array *pSVar9;
  Il2CppObject *pIVar10;
  undefined8 uVar11;
  undefined1 local_res18 [8];
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o local_28;
  undefined8 local_18;
  
  if (DAT_1826d58cf == '\0') {
    local_28.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_28.fields.m_Version = 0;
    local_28.fields._12_4_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43420 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43424 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58cf = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
     (pUVar3 = (pFVar2->fields).LightParent, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar7 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826ccce0 = pcVar7;
    }
    (*DAT_1826ccce0)(pUVar3,1);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar1->fields).m_CameraManager, pFVar4 != (FrameWork_CameraManager_o *)0x0)) &&
       (pUVar5 = (pFVar4->fields).MainCamera, pUVar5 != (UnityEngine_Camera_o *)0x0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar7 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cda70 = pcVar7;
      }
      lVar8 = (*DAT_1826cda70)(pUVar5);
      if (lVar8 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826ccce0 = pcVar7;
        }
        (*DAT_1826ccce0)(lVar8,1);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          pFVar6 = (pFVar1->fields).m_UIManager;
          pSVar9 = (System_Object_array *)
                   Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                             (Method_System_Array_Empty<object>__);
          if (pFVar6 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(pFVar6,7,false,pSVar9,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
              __this_00 = (pFVar1->fields).m_MessageManager;
              pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              local_res18[0] = 1;
              pIVar10 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
              if (pSVar9 != (System_Object_array *)0x0) {
                if (pIVar10 != (Il2CppObject *)0x0) {
                  lVar8 = FUN_18011e180(pIVar10,(((pSVar9->obj).klass)->_1).element_class);
                  if (lVar8 == 0) {
                    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                }
                if ((int)pSVar9->max_length == 0) {
                  uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,0);
                }
                pSVar9->m_Items[0] = pIVar10;
                if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (__this_00,0x138a,pSVar9,(MethodInfo *)0x0);
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar6 = (pFVar1->fields).m_UIManager, pFVar6 != (FrameWork_UIManager_o *)0x0)
                     ) {
                    FrameWork_UIManager__UnloadPanel(pFVar6,0x3c,(MethodInfo *)0x0);
                    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                       (__this_01 = (pFVar1->fields).m_ResTools, __this_01 != (ResTools_o *)0x0)) {
                      local_28.fields.m_InternalOp =
                           (__this->fields).SmallGamehandler.fields.m_InternalOp;
                      local_28.fields.m_Version = (__this->fields).SmallGamehandler.fields.m_Version
                      ;
                      local_28.fields._12_4_ =
                           *(undefined4 *)&(__this->fields).SmallGamehandler.fields.field_0xc;
                      ResTools__ReleaseHandler(__this_01,&local_28,(MethodInfo *)0x0);
                      return;
                    }
                  }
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


// ==== ShakeDiceGameManager$$SmallOverAction @ 181d537b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__SmallOverAction(ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5955 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43458 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4345c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5955 = '\x01';
  }
  ShakeDiceGameManager__ReleaseSmallGame(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_SceneManager, __this_00 != (FrameWork_SceneManager_o *)0x0)) {
    FrameWork_SceneManager__CheckTaskTrigger(__this_00,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = 0x14;
      pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if (pParam != (System_Object_array *)0x0) {
        if (pIVar2 != (Il2CppObject *)0x0) {
          lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
          if (lVar3 == 0) {
            uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
        }
        if ((int)pParam->max_length == 0) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        pParam->m_Items[0] = pIVar2;
        if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_01,0xbbd,pParam,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager$$GameOver @ 181d53920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__GameOver(ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  EmotionSystem_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  undefined8 *puVar4;
  code *pcVar5;
  System_Object_array *objs;
  Il2CppObject *pIVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined4 local_res8 [2];
  
  if (DAT_1826d592f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x433b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x433bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d592f = '\x01';
  }
  pUVar1 = (__this->fields).BGMCtrl;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cdea0 = pcVar5;
    }
    (*DAT_1826cdea0)(pUVar1,0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
       (__this_00 = (pFVar3->fields).emotionSystem, __this_00 != (EmotionSystem_o *)0x0)) {
      EmotionSystem__ChangeEmotion(__this_00,(float)(__this->fields).emotion,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar2->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        local_res8[0] = 1;
        pIVar6 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
        if (objs != (System_Object_array *)0x0) {
          if (pIVar6 != (Il2CppObject *)0x0) {
            lVar7 = FUN_18011e180(pIVar6,(((objs->obj).klass)->_1).element_class);
            if (lVar7 == 0) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
          }
          if ((int)objs->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          objs->m_Items[0] = pIVar6;
          pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar4 = Method_ShakeDiceGameManager_<GameOver>b__66_0__;
          pIVar6[1].klass = (Il2CppClass *)*Method_ShakeDiceGameManager_<GameOver>b__66_0__;
          pIVar6[2].monitor = puVar4;
          pIVar6[2].klass = (Il2CppClass *)__this;
          lVar7 = FUN_18011e180(pIVar6,(((objs->obj).klass)->_1).element_class);
          if (lVar7 == 0) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((uint)objs->max_length < 2) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          objs->m_Items[1] = pIVar6;
          if (__this_01 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowTopUI(__this_01,0x11,false,objs,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager$$.ctor @ 181d53b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager___ctor(ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5905 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43490 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43494 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5905 = '\x01';
  }
  (__this->fields).________ = STR__270fd88;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== ShakeDiceGameManager$$<Start>b__31_0 @ 181d53bf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__<Start>b__31_0(ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *pFVar2;
  ShakeDiceControl_o *pSVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  undefined8 *puVar6;
  System_Object_array *pSVar7;
  Il2CppObject *pIVar8;
  longlong lVar9;
  TransitionPanel_o *__this_01;
  ShakeDiceGameUIPanel_o *pSVar10;
  LanguageTools_o *__this_02;
  System_String_o *word;
  undefined8 uVar11;
  undefined1 local_res18 [16];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d594b == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43488 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4348c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d594b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0;
    pIVar8 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pSVar7 != (System_Object_array *)0x0) {
      if ((pIVar8 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(pIVar8,(((pSVar7->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pSVar7->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar7->m_Items[0] = pIVar8;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pSVar7,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) &&
           (__this_01 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                  (pFVar2,0x11,
                                   Method_FrameWork_UIManager_GetPanel<TransitionPanel>__),
           __this_01 != (TransitionPanel_o *)0x0)) {
          TransitionPanel__CloseTopUI(__this_01,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
            pSVar10 = (ShakeDiceGameUIPanel_o *)
                      FrameWork_UIManager__GetPanel<TransitionPanel>
                                (pFVar2,0xa5,
                                 Method_FrameWork_UIManager_GetPanel<ShakeDiceGameUIPanel>__);
            (__this->fields).UIPanel = pSVar10;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar7 != (System_Object_array *)0x0) {
              if ((STR______26e2630 != (Il2CppObject *)0x0) &&
                 (lVar9 = FUN_18011e180(STR______26e2630,(((pSVar7->obj).klass)->_1).element_class),
                 lVar9 == 0)) {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              if ((int)pSVar7->max_length == 0) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pSVar7->m_Items[0] = STR______26e2630;
              if ((__this_02 != (LanguageTools_o *)0x0) &&
                 (word = LanguageTools__GetLanguage(__this_02,pSVar7,(MethodInfo *)0x0),
                 pSVar10 != (ShakeDiceGameUIPanel_o *)0x0)) {
                ShakeDiceGameUIPanel__ShowTip(pSVar10,word,(MethodInfo *)0x0);
                pSVar3 = (__this->fields).AICtrl;
                if (pSVar3 != (ShakeDiceControl_o *)0x0) {
                  (pSVar3->fields).gameManager = ShakeDiceGameManager_TypeInfo->static_fields->SP;
                  pSVar10 = (__this->fields).UIPanel;
                  if (pSVar10 != (ShakeDiceGameUIPanel_o *)0x0) {
                    ShakeDiceGameUIPanel__Init
                              (pSVar10,ShakeDiceGameManager_TypeInfo->static_fields->SP,
                               (MethodInfo *)0x0);
                    pSVar10 = (__this->fields).UIPanel;
                    if (pSVar10 != (ShakeDiceGameUIPanel_o *)0x0) {
                      if (DAT_1826d58b6 == '\0') {
                        local_38 = 0;
                        local_30 = 0;
                        local_28 = 0;
                        FUN_18011c660(*(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434f8 +
                                       DAT_1826bf490),
                                      *(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x434fc +
                                       DAT_1826bf490),&local_38);
                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                        DAT_1826d58b6 = '\x01';
                      }
                      pUVar4 = (pSVar10->fields).ShowTipButton;
                      if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                         (pUVar5 = (pUVar4->fields).m_OnClick,
                         pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                        pUVar4 = (pSVar10->fields).ShowTipButton;
                        if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                          pUVar5 = (pUVar4->fields).m_OnClick;
                          lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                          puVar6 = Method_ShakeDiceGameUIPanel_<SetTip>b__19_0__;
                          *(undefined8 *)(lVar9 + 0x10) =
                               *Method_ShakeDiceGameUIPanel_<SetTip>b__19_0__;
                          *(undefined8 **)(lVar9 + 0x28) = puVar6;
                          *(ShakeDiceGameUIPanel_o **)(lVar9 + 0x20) = pSVar10;
                          if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                            UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar9,0);
                            pUVar4 = (pSVar10->fields).HideTipButton;
                            if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                               (pUVar5 = (pUVar4->fields).m_OnClick,
                               pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                              pUVar4 = (pSVar10->fields).HideTipButton;
                              if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                                pUVar5 = (pUVar4->fields).m_OnClick;
                                lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                puVar6 = Method_ShakeDiceGameUIPanel_<SetTip>b__19_1__;
                                *(undefined8 *)(lVar9 + 0x10) =
                                     *Method_ShakeDiceGameUIPanel_<SetTip>b__19_1__;
                                *(undefined8 **)(lVar9 + 0x28) = puVar6;
                                *(ShakeDiceGameUIPanel_o **)(lVar9 + 0x20) = pSVar10;
                                if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                  UnityEngine_Events_UnityEvent__AddListener(pUVar5);
                                  ShakeDiceGameManager__InitPersonSeats(__this,(MethodInfo *)0x0);
                                  ShakeDiceGameManager__SetAllPanel(__this,false,(MethodInfo *)0x0);
                                  UnityEngine_MonoBehaviour__InvokeDelayed
                                            (__this,STR_DelayStart_27210d8,DAT_1823660fc,0,0);
                                  return;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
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


// ==== ShakeDiceGameManager$$<SetNowRoundPointNumber>b__43_1 @ 181d54050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__<SetNowRoundPointNumber>b__43_1
               (ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  ShakeDiceGameUIPanel_o *__this_00;
  
  __this_00 = (__this->fields).UIPanel;
  if (__this_00 == (ShakeDiceGameUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ShakeDiceGameUIPanel__HideCallTheNumber(__this_00,(MethodInfo *)0x0);
  (__this->fields).isJumpCtrl = false;
  ShakeDiceGameManager__NextRound(__this,(MethodInfo *)0x0);
  return;
}


// ==== ShakeDiceGameManager$$<JumpOpen>b__47_0 @ 181d54090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__<JumpOpen>b__47_0(ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *pSVar2;
  intptr_t *piVar3;
  char cVar4;
  bool bVar5;
  longlong lVar6;
  UnityEngine_Events_UnityAction_o *pUVar7;
  int32_t _id;
  undefined1 local_68 [8];
  undefined8 uStack_60;
  undefined8 local_58;
  int32_t local_48;
  int32_t iStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  ShakeDiceGameManager_PersonSeats_o *local_38;
  
  if (DAT_1826d591e == '\0') {
    local_68 = (undefined1  [8])0x0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43478 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4347c + DAT_1826bf490),local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d591e = '\x01';
  }
  pSVar2 = (__this->fields).rankPersonSeats;
  if (pSVar2 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)
                0x0) {
    lVar6 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                      (pSVar2,
                       Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_get_Values__
                      );
    if (lVar6 != 0) {
      lVar6 = *(longlong *)(lVar6 + 0x10);
      local_58 = 0;
      local_68 = (undefined1  [8])lVar6;
      if (lVar6 != 0) {
        uStack_3c = *(uint *)(lVar6 + 0x24);
        uStack_60 = (ulonglong)uStack_3c << 0x20;
        local_58 = 0;
        local_68._0_4_ = SUB84(lVar6,0);
        local_68._4_4_ = SUB84((ulonglong)lVar6 >> 0x20,0);
        local_48 = local_68._0_4_;
        iStack_44 = local_68._4_4_;
        uStack_40 = 0;
        local_38 = (ShakeDiceGameManager_PersonSeats_o *)0x0;
        while( true ) {
          cVar4 = FUN_180f57050(&local_48);
          if (cVar4 == '\0') {
            local_68._0_4_ = (__this->fields).nowPN.fields.personId;
            local_68._4_4_ = (__this->fields).nowPN.fields.Number;
            uStack_60 = CONCAT44(uStack_60._4_4_,(__this->fields).nowPN.fields.Point);
            bVar5 = ShakeDiceGameManager__Judge
                              (__this,(ShakeDiceGameManager_PersonPointNumber_o *)local_68,4,
                               (MethodInfo *)0x0);
            if (bVar5) {
              piVar1 = &(__this->fields).loseCount;
              *piVar1 = *piVar1 + 1;
              (__this->fields).isWin = false;
              pUVar7 = (UnityEngine_Events_UnityAction_o *)
                       FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              piVar3 = Method_ShakeDiceGameManager_<JumpOpen>b__47_1__;
              (pUVar7->fields).super.super.method_ptr =
                   *Method_ShakeDiceGameManager_<JumpOpen>b__47_1__;
              (pUVar7->fields).super.super.method = (intptr_t)piVar3;
              (pUVar7->fields).super.super.m_target = (Il2CppObject *)__this;
              ShakeDiceGameManager__ShowOneSettlement(__this,pUVar7,(MethodInfo *)0x0);
              _id = 4;
            }
            else {
              piVar1 = &(__this->fields).winCount;
              *piVar1 = *piVar1 + 1;
              (__this->fields).isWin = true;
              pUVar7 = (UnityEngine_Events_UnityAction_o *)
                       FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              piVar3 = Method_ShakeDiceGameManager_<JumpOpen>b__47_2__;
              (pUVar7->fields).super.super.method_ptr =
                   *Method_ShakeDiceGameManager_<JumpOpen>b__47_2__;
              (pUVar7->fields).super.super.method = (intptr_t)piVar3;
              (pUVar7->fields).super.super.m_target = (Il2CppObject *)__this;
              ShakeDiceGameManager__ShowOneSettlement(__this,pUVar7,(MethodInfo *)0x0);
              _id = (__this->fields).nowPN.fields.personId;
            }
            ShakeDiceGameManager__AmountOfBlood(__this,_id,2,(MethodInfo *)0x0);
            return;
          }
          if (local_38 == (ShakeDiceGameManager_PersonSeats_o *)0x0) break;
          ShakeDiceGameManager_PersonSeats__ShowOpenAnimation(local_38,(MethodInfo *)0x0);
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager$$<NormalOpen>b__49_2 @ 181d542b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__<NormalOpen>b__49_2(ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  ShakeDiceGameUIPanel_o *__this_00;
  
  (__this->fields).isContinue = false;
  __this_00 = (__this->fields).UIPanel;
  if (__this_00 == (ShakeDiceGameUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ShakeDiceGameUIPanel__HideOpenTrans(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== ShakeDiceGameManager$$<NormalOpen>b__49_0 @ 181d542e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__<NormalOpen>b__49_0(ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o **ppSVar1;
  int32_t *piVar2;
  longlong *plVar3;
  intptr_t *piVar4;
  char cVar5;
  bool bVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  UnityEngine_Events_UnityAction_o *pUVar9;
  undefined8 uVar10;
  int32_t _id;
  int32_t *piVar11;
  undefined8 in_R9;
  ShakeDiceGameManager_PersonPointNumber_Fields local_88 [2];
  undefined8 local_70;
  longlong lStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  ShakeDiceGameManager_PersonSeats_o *local_48;
  
  if (DAT_1826d58f4 == '\0') {
    local_70 = 0;
    lStack_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43480 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43484 + DAT_1826bf490),&local_70,
                  in_R9,__this);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58f4 = '\x01';
  }
  ppSVar1 = &(__this->fields).rankPersonSeats;
  if ((*ppSVar1 !=
       (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)0x0) &&
     (lVar7 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                        (*ppSVar1,
                         Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_get_Values__
                        ), lVar7 != 0)) {
    lVar7 = *(longlong *)(lVar7 + 0x10);
    local_60 = 0;
    local_70 = lVar7;
    if (lVar7 == 0) goto LAB_181d546a3;
    uStack_4c = *(uint *)(lVar7 + 0x24);
    lStack_68 = (ulonglong)uStack_4c << 0x20;
    local_60 = 0;
    local_70._0_4_ = (undefined4)lVar7;
    local_70._4_4_ = (undefined4)((ulonglong)lVar7 >> 0x20);
    local_58 = (undefined4)local_70;
    uStack_54 = local_70._4_4_;
    uStack_50 = 0;
    local_48 = (ShakeDiceGameManager_PersonSeats_o *)0x0;
    while (cVar5 = FUN_180f57050(&local_58), cVar5 != '\0') {
      if (local_48 == (ShakeDiceGameManager_PersonSeats_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      ShakeDiceGameManager_PersonSeats__ShowOpenAnimation(local_48,(MethodInfo *)0x0);
    }
    (__this->fields).isCtrl = false;
    if ((*ppSVar1 ==
         (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)0x0) ||
       (lVar7 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                          (*ppSVar1,(__this->fields).nowPN.fields.personId), lVar7 == 0))
    goto LAB_181d546a3;
    if (*(char *)(lVar7 + 0x10) == '\0') {
      piVar11 = &(__this->fields).nowPersonID;
      if ((*ppSVar1 ==
           (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)0x0) ||
         (lVar7 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (*ppSVar1,*piVar11), lVar7 == 0)) goto LAB_181d546a3;
      if (*(char *)(lVar7 + 0x10) == '\0') {
        if ((((*ppSVar1 ==
               (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)0x0
              ) || (lVar7 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                      (*ppSVar1,*piVar11,
                                       Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_get_Item__
                                      ), lVar7 == 0)) || (*(longlong *)(lVar7 + 0x70) == 0)) ||
           (plVar3 = *(longlong **)(*(longlong *)(lVar7 + 0x70) + 0x28), plVar3 == (longlong *)0x0))
        goto LAB_181d546a3;
        pSVar8 = (System_String_o *)
                 (**(code **)(*plVar3 + 0x5d0))(plVar3,*(undefined8 *)(*plVar3 + 0x5d8));
        goto LAB_181d5458c;
      }
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR___26dbef8 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR___26dbef8,(((pars->obj).klass)->_1).element_class), lVar7 == 0))
      {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pars->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pars->m_Items[0] = STR___26dbef8;
      if (__this_00 != (LanguageTools_o *)0x0) {
        pSVar8 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
LAB_181d5458c:
        piVar11 = &(__this->fields).nowPersonID;
        (__this->fields).________ = pSVar8;
        local_88[0].personId = (__this->fields).nowPN.fields.personId;
        local_88[0].Number = (__this->fields).nowPN.fields.Number;
        local_88[0].Point = (__this->fields).nowPN.fields.Point;
        bVar6 = ShakeDiceGameManager__Judge
                          (__this,(ShakeDiceGameManager_PersonPointNumber_o *)local_88,*piVar11,
                           (MethodInfo *)0x0);
        if (bVar6) {
          (__this->fields).isWin = false;
          if (*piVar11 == 4) {
            piVar2 = &(__this->fields).loseCount;
            *piVar2 = *piVar2 + 1;
          }
          else if ((__this->fields).nowPN.fields.personId == 4) {
            piVar2 = &(__this->fields).winCount;
            *piVar2 = *piVar2 + 1;
            (__this->fields).isWin = true;
          }
          pUVar9 = (UnityEngine_Events_UnityAction_o *)
                   FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar4 = Method_ShakeDiceGameManager_<NormalOpen>b__49_1__;
          (pUVar9->fields).super.super.method_ptr =
               *Method_ShakeDiceGameManager_<NormalOpen>b__49_1__;
          (pUVar9->fields).super.super.method = (intptr_t)piVar4;
          (pUVar9->fields).super.super.m_target = (Il2CppObject *)__this;
          ShakeDiceGameManager__ShowOneSettlement(__this,pUVar9,(MethodInfo *)0x0);
          _id = *piVar11;
        }
        else {
          (__this->fields).isWin = true;
          if (*piVar11 == 4) {
            piVar11 = &(__this->fields).winCount;
            *piVar11 = *piVar11 + 1;
          }
          else if ((__this->fields).nowPN.fields.personId == 4) {
            piVar11 = &(__this->fields).loseCount;
            *piVar11 = *piVar11 + 1;
            (__this->fields).isWin = false;
          }
          pUVar9 = (UnityEngine_Events_UnityAction_o *)
                   FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar4 = Method_ShakeDiceGameManager_<NormalOpen>b__49_2__;
          (pUVar9->fields).super.super.method_ptr =
               *Method_ShakeDiceGameManager_<NormalOpen>b__49_2__;
          (pUVar9->fields).super.super.method = (intptr_t)piVar4;
          (pUVar9->fields).super.super.m_target = (Il2CppObject *)__this;
          ShakeDiceGameManager__ShowOneSettlement(__this,pUVar9,(MethodInfo *)0x0);
          _id = (__this->fields).nowPN.fields.personId;
        }
        ShakeDiceGameManager__AmountOfBlood(__this,_id,1,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_181d546a3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager$$<ShowSettlement>b__52_0 @ 181d546e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__<ShowSettlement>b__52_0
               (ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  ShakeDiceGameManager__GameOver(__this,(MethodInfo *)0x0);
  return;
}


// ==== ShakeDiceGameManager$$<GameOver>b__66_0 @ 181d546f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager__<GameOver>b__66_0(ShakeDiceGameManager_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  ShakeDiceGameManager_o *local_10;
  
  if (DAT_1826d58eb == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43470 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43474 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58eb = '\x01';
  }
  local_34 = 0;
  local_10 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181d547a3;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181d547a3:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_181c9fb80(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<ShakeDiceGameManager_<<GameOver>b__66_0>d>__
               );
  return;
}


// ==== ShakeDiceGameManager.<>c$$.cctor @ 181d54bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager_<>c___cctor(MethodInfo *method)

{
  ShakeDiceGameManager___c_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58cb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53118 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5311c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58cb = '\x01';
  }
  pSVar1 = (ShakeDiceGameManager___c_o *)FUN_18011e230(ShakeDiceGameManager_<>c_TypeInfo);
  ShakeDiceGameManager_<>c_TypeInfo->static_fields->__9 = pSVar1;
  return;
}


// ==== ShakeDiceGameManager.<>c$$<RollDice>b__40_0 @ 181d54c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager_<>c__<RollDice>b__40_0
               (ShakeDiceGameManager___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826d592e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51038 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5103c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d592e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_ShakeDice_Down_2720830,(MethodInfo *)0x0);
  return;
}


// ==== ShakeDiceGameManager.<>c__DisplayClass50_0$$<AmountOfBlood>b__0 @ 181d54cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager_<>c__DisplayClass50_0__<AmountOfBlood>b__0
               (ShakeDiceGameManager___c__DisplayClass50_0_o *__this,MethodInfo *method)

{
  ShakeDiceGameManager___c__DisplayClass50_0_Fields *pSVar1;
  System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *pSVar2;
  char cVar3;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  ShakeDiceGameManager_o *pSVar7;
  undefined8 in_R9;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  longlong local_38;
  
  if (DAT_1826d58fc == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x527f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x527fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58fc = '\x01';
  }
  pSVar1 = &__this->fields;
  if ((((pSVar1->__4__this != (ShakeDiceGameManager_o *)0x0) &&
       (pSVar2 = (pSVar1->__4__this->fields).rankPersonSeats,
       pSVar2 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o *)
                 0x0)) &&
      (lVar4 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                         (pSVar2,
                          Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_get_Values__
                         ), lVar4 != 0)) && (lVar4 = *(longlong *)(lVar4 + 0x10), lVar4 != 0)) {
    uStack_3c = *(undefined4 *)(lVar4 + 0x24);
    local_60 = (undefined4)lVar4;
    uStack_5c = (undefined4)((ulonglong)lVar4 >> 0x20);
    local_48 = local_60;
    uStack_44 = uStack_5c;
    uStack_40 = 0;
    local_38 = 0;
    while( true ) {
      cVar3 = FUN_180f57050(&local_48);
      lVar4 = local_38;
      if (cVar3 == '\0') break;
      if (local_38 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(DiceComUI_o **)(local_38 + 0x70) == (DiceComUI_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      DiceComUI__HideDiceShield(*(DiceComUI_o **)(local_38 + 0x70),false,(MethodInfo *)0x0);
      if (*(longlong *)(lVar4 + 0x70) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0x70) + 0x50);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar4 = (*DAT_1826cda70)(lVar4);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar5;
      }
      (*DAT_1826ccce0)(lVar4,0);
    }
    pSVar7 = pSVar1->__4__this;
    if ((__this->fields).isHpMin == false) {
      if (pSVar7 != (ShakeDiceGameManager_o *)0x0) {
        ShakeDiceGameManager__RollDice(pSVar7,(__this->fields)._id,(MethodInfo *)0x0);
        return;
      }
    }
    else if (((pSVar7 != (ShakeDiceGameManager_o *)0x0) &&
             (pSVar2 = (pSVar7->fields).rankPersonSeats,
             pSVar2 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                        *)0x0)) &&
            (lVar4 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                               (pSVar2,(__this->fields)._id,
                                Method_System_Collections_Generic_Dictionary<int,_ShakeDiceGameManager_PersonSeats>_get_Item__
                                ,in_R9,0x4e), lVar4 != 0)) {
      pSVar7 = pSVar1->__4__this;
      if (*(char *)(lVar4 + 0x10) == '\0') {
        if ((pSVar7 != (ShakeDiceGameManager_o *)0x0) &&
           (pSVar2 = (pSVar7->fields).rankPersonSeats,
           pSVar2 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                      *)0x0)) {
          System_Collections_Generic_Dictionary<int,_Panel>__Remove(pSVar2,(__this->fields)._id);
          pSVar7 = pSVar1->__4__this;
          if ((pSVar7 != (ShakeDiceGameManager_o *)0x0) &&
             (pSVar2 = (pSVar7->fields).rankPersonSeats,
             pSVar2 != (System_Collections_Generic_Dictionary_int__ShakeDiceGameManager_PersonSeats__o
                        *)0x0)) {
            if (1 < (pSVar2->fields).count - (pSVar2->fields).freeCount) {
              ShakeDiceGameManager__SetAllPanel(pSVar7,true,(MethodInfo *)0x0);
              ShakeDiceGameManager__RollDice(pSVar7,-1,(MethodInfo *)0x0);
              return;
            }
            goto LAB_181d54f9c;
          }
        }
      }
      else if (pSVar7 != (ShakeDiceGameManager_o *)0x0) {
LAB_181d54f9c:
        ShakeDiceGameManager__ShowSettlement(pSVar7,true,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager.PersonSeats$$ResetHP @ 181d55000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager_PersonSeats__ResetHP
               (ShakeDiceGameManager_PersonSeats_o *__this,MethodInfo *method)

{
  (__this->fields).HP = (__this->fields).maxHp;
  return;
}


// ==== ShakeDiceGameManager.PersonSeats$$RollDice @ 181d55010

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager_PersonSeats__RollDice
               (ShakeDiceGameManager_PersonSeats_o *__this,MethodInfo *method)

{
  int iVar1;
  SmallGame_Dice_array *pSVar2;
  System_Object_array *pSVar3;
  DiceComUI_o *pDVar4;
  UnityEngine_UI_Image_o *pUVar5;
  undefined8 uVar6;
  char cVar7;
  longlong lVar8;
  int iVar9;
  code *pcVar10;
  undefined8 uVar11;
  longlong lVar12;
  longlong *plVar13;
  System_String_o *pSVar14;
  System_String_o *pSVar15;
  UnityEngine_UI_Image_array *pUVar16;
  uint uVar17;
  System_String_o *pSVar18;
  uint uVar19;
  int local_res18 [4];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  System_Object_array *local_50;
  
  uVar17 = 0;
  if (DAT_1826d58f8 == '\0') {
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x387c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x387c4 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58f8 = '\x01';
  }
  uVar19 = 0;
  pSVar18 = STR__270fd88;
  while( true ) {
    uVar6 = _UNK_182367638;
    uVar11 = _DAT_182367630;
    pSVar2 = (__this->fields).dices;
    if (pSVar2 == (SmallGame_Dice_array *)0x0) break;
    if ((int)pSVar2->max_length <= (int)uVar19) {
      pDVar4 = (__this->fields).diceUI;
      if ((pDVar4 != (DiceComUI_o *)0x0) &&
         (pUVar16 = (pDVar4->fields).diceImgs, pUVar16 != (UnityEngine_UI_Image_array *)0x0))
      goto LAB_181d55470;
      break;
    }
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cef00 = pcVar10;
    }
    iVar9 = (*DAT_1826cef00)(0,6);
    pSVar2 = (__this->fields).dices;
    if (pSVar2 == (SmallGame_Dice_array *)0x0) break;
    if ((uint)pSVar2->max_length <= uVar19) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pSVar2->m_Items[(int)uVar19] = iVar9;
    local_res18[0] = iVar9 + 1;
    uVar11 = FUN_18011de60(int_TypeInfo,local_res18);
    lVar8 = STR__0__26dbc50;
    if (DAT_1826cd70c == '\0') {
      local_88 = 0;
      uStack_80 = 0;
      local_78 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38138 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3813c + DAT_1826bf490),&local_88)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826cd70c = '\x01';
    }
    if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(System_ParamsArray_TypeInfo);
    }
    pSVar3 = System_ParamsArray_TypeInfo->static_fields->oneArgArray;
    if (DAT_1826c7ae1 == '\0') {
      local_88 = 0;
      uStack_80 = 0;
      local_78 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48448 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4844c + DAT_1826bf490),&local_88)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7ae1 = '\x01';
    }
    if (lVar8 == 0) {
      uVar11 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
      System_ArgumentNullException___ctor(uVar11,STR_format_271c428,0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,Method_System_String_FormatHelper__);
    }
    if ((pSVar3 == (System_Object_array *)0x0) ||
       (lVar12 = System_Text_StringBuilderCache__Acquire
                           (*(int *)(lVar8 + 0x10) + (int)pSVar3->max_length * 8,0), lVar12 == 0))
    break;
    local_60 = 0;
    local_58 = 0;
    local_68 = uVar11;
    local_50 = pSVar3;
    plVar13 = (longlong *)System_Text_StringBuilder__AppendFormatHelper(lVar12,0,lVar8,&local_68,0);
    if (plVar13 == (longlong *)0x0) break;
    pSVar14 = (System_String_o *)(**(code **)(*plVar13 + 0x160))(plVar13);
    System_Text_StringBuilderCache__Release(plVar13);
    if (DAT_1826c7a10 == '\0') {
      local_88 = 0;
      uStack_80 = 0;
      local_78 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7a10 = '\x01';
    }
    if (pSVar18 == (System_String_o *)0x0) {
LAB_181d5540b:
      if ((pSVar14 == (System_String_o *)0x0) || ((pSVar14->fields).m_stringLength == 0)) {
        pSVar18 = string_TypeInfo->static_fields->Empty;
        goto LAB_181d55439;
      }
      uVar19 = uVar19 + 1;
      pSVar18 = pSVar14;
    }
    else {
      iVar9 = (pSVar18->fields).m_stringLength;
      if (iVar9 == 0) goto LAB_181d5540b;
      if ((pSVar14 == (System_String_o *)0x0) ||
         (iVar1 = (pSVar14->fields).m_stringLength, iVar1 == 0)) {
LAB_181d55439:
        uVar19 = uVar19 + 1;
      }
      else {
        pSVar15 = (System_String_o *)FUN_180125890(iVar1 + iVar9);
        if (DAT_1826c7aad == '\0') {
          local_88 = 0;
          uStack_80 = 0;
          local_78 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                        &local_88);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7aad = '\x01';
        }
        cVar7 = DAT_1826c7aad;
        iVar1 = (pSVar18->fields).m_stringLength;
        if (pSVar15 == (System_String_o *)0x0) break;
        if ((pSVar15->fields).m_stringLength < iVar1) {
          uVar11 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
          System_IndexOutOfRangeException___ctor(uVar11,0);
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,Method_System_String_FillStringChecked__);
        }
        System_Buffer__Memcpy
                  (&(pSVar15->fields).m_firstChar,&(pSVar18->fields).m_firstChar,iVar1 * 2,0);
        if (cVar7 == '\0') {
          local_88 = 0;
          uStack_80 = 0;
          local_78 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                        &local_88);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7aad = '\x01';
        }
        iVar1 = (pSVar14->fields).m_stringLength;
        if ((pSVar15->fields).m_stringLength - iVar9 < iVar1) {
          uVar11 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
          System_IndexOutOfRangeException___ctor(uVar11,0);
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,Method_System_String_FillStringChecked__);
        }
        System_Buffer__Memcpy
                  (&(pSVar15->fields).m_firstChar + iVar9,&(pSVar14->fields).m_firstChar,iVar1 * 2,0
                  );
        uVar19 = uVar19 + 1;
        pSVar18 = pSVar15;
      }
    }
  }
  goto LAB_181d554e7;
  while( true ) {
    if ((uint)pUVar16->max_length <= uVar17) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pUVar5 = pUVar16->m_Items[(int)uVar17];
    if (pUVar5 == (UnityEngine_UI_Image_o *)0x0) break;
    local_88 = uVar11;
    uStack_80 = uVar6;
    (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
              (pUVar5,&local_88,(pUVar5->klass->vtable)._23_set_color.method);
    uVar17 = uVar17 + 1;
    pUVar16 = (pDVar4->fields).diceImgs;
    if (pUVar16 == (UnityEngine_UI_Image_array *)0x0) break;
LAB_181d55470:
    if ((int)pUVar16->max_length <= (int)uVar17) {
      return;
    }
    if (pUVar16 == (UnityEngine_UI_Image_array *)0x0) break;
  }
LAB_181d554e7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager.PersonSeats$$OnStop @ 181d555a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager_PersonSeats__OnStop
               (ShakeDiceGameManager_PersonSeats_o *__this,MethodInfo *method)

{
  DiceComUI_o *pDVar1;
  UnityEngine_Animator_array *pUVar2;
  UnityEngine_Animator_o *pUVar3;
  DelayAciton_o *pDVar4;
  bool bVar5;
  char cVar6;
  code *pcVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar9 = 0;
  if (DAT_1826d58e8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x387b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x387bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58e8 = '\x01';
  }
  pDVar1 = (__this->fields).diceUI;
  if (pDVar1 != (DiceComUI_o *)0x0) {
    (pDVar1->fields).isAimSave = (pDVar1->fields).isShowHpAim;
    (pDVar1->fields).isShowHpAim = false;
    pUVar2 = (pDVar1->fields).diceAims;
    while (pUVar2 != (UnityEngine_Animator_array *)0x0) {
      if ((int)pUVar2->max_length <= (int)uVar9) {
        pDVar4 = (__this->fields).delayAciton;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar6 = UnityEngine_Object__op_Inequality(pDVar4,0,0);
        if (cVar6 != '\0') {
          pDVar4 = (__this->fields).delayAciton;
          if (pDVar4 == (DelayAciton_o *)0x0) break;
          (pDVar4->fields).isStopSave = (pDVar4->fields).IsUpdate;
          (pDVar4->fields).IsUpdate = false;
        }
        pUVar3 = (__this->fields).personAim;
        if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar7 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cdea0 = pcVar7;
          }
                    /* WARNING: Could not recover jumptable at 0x000181d557af. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826cdea0)(pUVar3,0);
          return;
        }
        break;
      }
      if (pUVar2 == (UnityEngine_Animator_array *)0x0) break;
      if ((uint)pUVar2->max_length <= uVar9) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pUVar3 = pUVar2->m_Items[(int)uVar9];
      if (pUVar3 == (UnityEngine_Animator_o *)0x0) break;
      if (DAT_1826cde70 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cde70 = pcVar7;
      }
      bVar5 = (bool)(*DAT_1826cde70)(pUVar3);
      (pDVar1->fields).isSave = bVar5;
      pUVar2 = (pDVar1->fields).diceAims;
      if (pUVar2 == (UnityEngine_Animator_array *)0x0) break;
      if ((uint)pUVar2->max_length <= uVar9) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pUVar3 = pUVar2->m_Items[(int)uVar9];
      if (pUVar3 == (UnityEngine_Animator_o *)0x0) break;
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdea0 = pcVar7;
      }
      (*DAT_1826cdea0)(pUVar3,0);
      uVar9 = uVar9 + 1;
      pUVar2 = (pDVar1->fields).diceAims;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager.PersonSeats$$OnContinue @ 181d55820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager_PersonSeats__OnContinue
               (ShakeDiceGameManager_PersonSeats_o *__this,MethodInfo *method)

{
  bool bVar1;
  DiceComUI_o *pDVar2;
  UnityEngine_Animator_o *pUVar3;
  DelayAciton_o *pDVar4;
  char cVar5;
  code *pcVar6;
  undefined8 uVar7;
  UnityEngine_Animator_array *pUVar8;
  uint uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar9 = 0;
  if (DAT_1826d58f1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x387b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x387b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58f1 = '\x01';
  }
  pDVar2 = (__this->fields).diceUI;
  if (pDVar2 != (DiceComUI_o *)0x0) {
    (pDVar2->fields).isShowHpAim = (pDVar2->fields).isAimSave;
    pUVar8 = (pDVar2->fields).diceAims;
    if (pUVar8 != (UnityEngine_Animator_array *)0x0) {
      do {
        if ((int)pUVar8->max_length <= (int)uVar9) {
          pDVar4 = (__this->fields).delayAciton;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar5 = UnityEngine_Object__op_Inequality(pDVar4,0,0);
          if (cVar5 != '\0') {
            pDVar4 = (__this->fields).delayAciton;
            if (pDVar4 == (DelayAciton_o *)0x0) break;
            (pDVar4->fields).IsUpdate = (pDVar4->fields).isStopSave;
          }
          pUVar3 = (__this->fields).personAim;
          if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar6 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cdea0 = pcVar6;
            }
                    /* WARNING: Could not recover jumptable at 0x000181d559c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826cdea0)(pUVar3,1);
            return;
          }
          break;
        }
        if (pUVar8 == (UnityEngine_Animator_array *)0x0) break;
        if ((uint)pUVar8->max_length <= uVar9) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pUVar3 = pUVar8->m_Items[(int)uVar9];
        bVar1 = (pDVar2->fields).isSave;
        if (pUVar3 == (UnityEngine_Animator_o *)0x0) break;
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdea0 = pcVar6;
        }
        (*DAT_1826cdea0)(pUVar3,bVar1);
        uVar9 = uVar9 + 1;
        pUVar8 = (pDVar2->fields).diceAims;
      } while (pUVar8 != (UnityEngine_Animator_array *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager.PersonSeats$$ShowDicePointUI @ 181d55a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager_PersonSeats__ShowDicePointUI
               (ShakeDiceGameManager_PersonSeats_o *__this,MethodInfo *method)

{
  uint uVar1;
  ShakeDiceGameManager_o *pSVar2;
  DiceComUI_o *pDVar3;
  bool bVar4;
  System_Boolean_array *isLight;
  LanguageTools_o *pLVar5;
  System_Object_array *pSVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  undefined8 uVar9;
  uint uVar10;
  SmallGame_Dice_array *pSVar11;
  uint uVar12;
  ShakeDiceGameManager_c *pSVar13;
  
  uVar12 = 0;
  if (DAT_1826d5934 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x387c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x387cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5934 = '\x01';
  }
  isLight = (System_Boolean_array *)FUN_18010dcc0(bool___TypeInfo,5);
  pSVar2 = ShakeDiceGameManager_TypeInfo->static_fields->SP;
  if (pSVar2 != (ShakeDiceGameManager_o *)0x0) {
    bVar4 = ShakeDiceGameManager__JudgeStraight(pSVar2,(__this->fields).dices,(MethodInfo *)0x0);
    if (bVar4) {
      pDVar3 = (__this->fields).diceUI;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar6 == (System_Object_array *)0x0) goto LAB_181d55d85;
      if ((STR____26d8228 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR____26d8228,(((pSVar6->obj).klass)->_1).element_class),
         lVar7 == 0)) {
        uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      if ((int)pSVar6->max_length == 0) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pSVar6->m_Items[0] = STR____26d8228;
      if ((pLVar5 == (LanguageTools_o *)0x0) ||
         (pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0),
         pDVar3 == (DiceComUI_o *)0x0)) goto LAB_181d55d85;
      DiceComUI__ShowTipsPanel(pDVar3,pSVar8,(MethodInfo *)0x0);
      isLight = (System_Boolean_array *)FUN_18010dcc0(bool___TypeInfo);
    }
    else {
      pSVar11 = (__this->fields).dices;
      pSVar2 = ShakeDiceGameManager_TypeInfo->static_fields->SP;
      if (pSVar2 == (ShakeDiceGameManager_o *)0x0) goto LAB_181d55d85;
      uVar10 = 0;
      if (pSVar11 == (SmallGame_Dice_array *)0x0) goto LAB_181d55d85;
      uVar1 = (uint)pSVar11->max_length;
      for (; (int)uVar10 < (int)uVar1; uVar10 = uVar10 + 1) {
        if (uVar1 <= uVar10) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((pSVar11->m_Items[(int)uVar10] + 1 != (pSVar2->fields).nowPN.fields.Point) &&
           (pSVar11->m_Items[(int)uVar10] != 0)) {
          pSVar13 = ShakeDiceGameManager_TypeInfo;
          goto LAB_181d55b25;
        }
      }
      pDVar3 = (__this->fields).diceUI;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar6 == (System_Object_array *)0x0) goto LAB_181d55d85;
      if ((STR____2718970 != (Il2CppObject *)0x0) &&
         (lVar7 = FUN_18011e180(STR____2718970,(((pSVar6->obj).klass)->_1).element_class),
         lVar7 == 0)) {
        uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      if ((int)pSVar6->max_length == 0) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pSVar6->m_Items[0] = STR____2718970;
      if ((pLVar5 == (LanguageTools_o *)0x0) ||
         (pSVar8 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0),
         pDVar3 == (DiceComUI_o *)0x0)) goto LAB_181d55d85;
      DiceComUI__ShowTipsPanel(pDVar3,pSVar8,(MethodInfo *)0x0);
      isLight = (System_Boolean_array *)FUN_18010dcc0(bool___TypeInfo,5);
      System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray(isLight);
    }
LAB_181d55d36:
    pDVar3 = (__this->fields).diceUI;
    if (pDVar3 != (DiceComUI_o *)0x0) {
      DiceComUI__HideDiceShield(pDVar3,false,(MethodInfo *)0x0);
      pDVar3 = (__this->fields).diceUI;
      if (pDVar3 != (DiceComUI_o *)0x0) {
        DiceComUI__ShowDice(pDVar3,(__this->fields).dices,isLight,(MethodInfo *)0x0);
        return;
      }
    }
  }
  goto LAB_181d55d85;
  while( true ) {
    if ((uint)pSVar11->max_length <= uVar12) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pSVar2 = pSVar13->static_fields->SP;
    if (pSVar2 == (ShakeDiceGameManager_o *)0x0) break;
    if ((pSVar11->m_Items[(int)uVar12] + 1 == (pSVar2->fields).nowPN.fields.Point) ||
       (pSVar11->m_Items[(int)uVar12] == 0)) {
      if (isLight == (System_Boolean_array *)0x0) break;
      if ((uint)isLight->max_length <= uVar12) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      isLight->m_Items[(int)uVar12] = true;
      pSVar13 = ShakeDiceGameManager_TypeInfo;
    }
    uVar12 = uVar12 + 1;
    pSVar11 = (__this->fields).dices;
    if (pSVar11 == (SmallGame_Dice_array *)0x0) break;
LAB_181d55b25:
    if ((int)pSVar11->max_length <= (int)uVar12) goto LAB_181d55d36;
    if (pSVar11 == (SmallGame_Dice_array *)0x0) break;
  }
LAB_181d55d85:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager.PersonSeats$$CameraAim @ 181d55df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager_PersonSeats__CameraAim
               (ShakeDiceGameManager_PersonSeats_o *__this,MethodInfo *method)

{
  int32_t id;
  ShakeDiceGameManager_o *__this_00;
  
  if (DAT_1826d58ec == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38798 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3879c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58ec = '\x01';
  }
  if ((__this->fields).isPlayer != false) {
    id = (__this->fields).HP;
    if (id < 3) {
      __this_00 = ShakeDiceGameManager_TypeInfo->static_fields->SP;
      if (__this_00 == (ShakeDiceGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      ShakeDiceGameManager__SetMainCamera(__this_00,id,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ==== ShakeDiceGameManager.PersonSeats$$HidePerson @ 181d55e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager_PersonSeats__HidePerson
               (ShakeDiceGameManager_PersonSeats_o *__this,MethodInfo *method)

{
  int32_t cnt;
  ShakeDiceGameManager_o *pSVar1;
  System_String_array *pSVar2;
  ShakeDiceGameUIPanel_o *__this_00;
  DelayAciton_o *pDVar3;
  UnityEngine_Events_UnityEvent_o *pUVar4;
  il2cpp_array_size_t iVar5;
  undefined8 *puVar6;
  uint uVar7;
  code *pcVar8;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar9;
  System_String_o *pSVar10;
  undefined8 uVar11;
  
  if (DAT_1826d595f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x387a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x387a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d595f = '\x01';
  }
  pSVar1 = ShakeDiceGameManager_TypeInfo->static_fields->SP;
  if ((pSVar1 != (ShakeDiceGameManager_o *)0x0) &&
     (pSVar2 = (pSVar1->fields).delSayWords, pSVar2 != (System_String_array *)0x0)) {
    iVar5 = pSVar2->max_length;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cef00 = pcVar8;
    }
    uVar7 = (*DAT_1826cef00)(0,(int)iVar5);
    pSVar1 = ShakeDiceGameManager_TypeInfo->static_fields->SP;
    if (pSVar1 != (ShakeDiceGameManager_o *)0x0) {
      __this_00 = (pSVar1->fields).UIPanel;
      cnt = (__this->fields).rank;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar1 = ShakeDiceGameManager_TypeInfo->static_fields->SP;
      if ((pSVar1 != (ShakeDiceGameManager_o *)0x0) &&
         (pSVar2 = (pSVar1->fields).delSayWords, pSVar2 != (System_String_array *)0x0)) {
        if ((uint)pSVar2->max_length <= uVar7) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pSVar10 = pSVar2->m_Items[(int)uVar7];
        if (pars != (System_Object_array *)0x0) {
          if (pSVar10 != (System_String_o *)0x0) {
            lVar9 = FUN_18011e180(pSVar10,(((pars->obj).klass)->_1).element_class);
            if (lVar9 == 0) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
          }
          if ((int)pars->max_length == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pars->m_Items[0] = (Il2CppObject *)pSVar10;
          if (__this_01 != (LanguageTools_o *)0x0) {
            pSVar10 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
            if (__this_00 != (ShakeDiceGameUIPanel_o *)0x0) {
              ShakeDiceGameUIPanel__ShowSay(__this_00,cnt,pSVar10,DAT_18236609c,(MethodInfo *)0x0);
              pSVar1 = ShakeDiceGameManager_TypeInfo->static_fields->SP;
              if (pSVar1 != (ShakeDiceGameManager_o *)0x0) {
                ShakeDiceGameManager__SetAllPanel(pSVar1,false,(MethodInfo *)0x0);
                pSVar1 = ShakeDiceGameManager_TypeInfo->static_fields->SP;
                if (pSVar1 != (ShakeDiceGameManager_o *)0x0) {
                  pDVar3 = (pSVar1->fields).saydelayAc;
                  lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar6 = Method_ShakeDiceGameManager_PersonSeats_<HidePerson>b__20_0__;
                  *(undefined8 *)(lVar9 + 0x10) =
                       *Method_ShakeDiceGameManager_PersonSeats_<HidePerson>b__20_0__;
                  *(undefined8 **)(lVar9 + 0x28) = puVar6;
                  *(ShakeDiceGameManager_PersonSeats_o **)(lVar9 + 0x20) = __this;
                  if ((pDVar3 != (DelayAciton_o *)0x0) &&
                     (pUVar4 = (pDVar3->fields).m_event,
                     pUVar4 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
                    pUVar4 = (pDVar3->fields).m_event;
                    if (pUVar4 != (UnityEngine_Events_UnityEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar9,0);
                      (pDVar3->fields).time = 2.0;
                      (pDVar3->fields).moveTime = 0.0;
                      (pDVar3->fields).IsUpdate = true;
                      return;
                    }
                  }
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


// ==== ShakeDiceGameManager.PersonSeats$$IsEnable @ 181d56170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ShakeDiceGameManager_PersonSeats__IsEnable
               (ShakeDiceGameManager_PersonSeats_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined1 uVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).personObj;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cc9b8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cc9b8 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x000181d561ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*DAT_1826cc9b8)(pUVar1);
  return (bool)uVar2;
}


// ==== ShakeDiceGameManager.PersonSeats$$SubHp @ 181d561d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ShakeDiceGameManager_PersonSeats__SubHp
               (ShakeDiceGameManager_PersonSeats_o *__this,int32_t sub,MethodInfo *method)

{
  intptr_t *piVar1;
  intptr_t *piVar2;
  UnityEngine_Events_UnityAction_o *action;
  DiceComUI_o *__this_00;
  int iVar3;
  float fVar4;
  float fVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5908 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x387e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x387e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5908 = '\x01';
  }
  iVar3 = (__this->fields).HP - sub;
  action = (UnityEngine_Events_UnityAction_o *)
           FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  piVar2 = Method_ShakeDiceGameManager_PersonSeats_CameraAim__;
  piVar1 = Method_ShakeDiceGameManager_PersonSeats_HidePerson__;
  if (iVar3 < 1) {
    (action->fields).super.super.method_ptr = *Method_ShakeDiceGameManager_PersonSeats_HidePerson__;
    (action->fields).super.super.method = (intptr_t)piVar1;
    (action->fields).super.super.m_target = (Il2CppObject *)__this;
    __this_00 = (__this->fields).diceUI;
    if (__this_00 == (DiceComUI_o *)0x0) goto LAB_181d562e2;
    iVar3 = 0;
    fVar5 = 0.0;
  }
  else {
    (action->fields).super.super.method_ptr = *Method_ShakeDiceGameManager_PersonSeats_CameraAim__;
    (action->fields).super.super.method = (intptr_t)piVar2;
    (action->fields).super.super.m_target = (Il2CppObject *)__this;
    __this_00 = (__this->fields).diceUI;
    if (__this_00 == (DiceComUI_o *)0x0) {
LAB_181d562e2:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    fVar5 = (float)iVar3;
  }
  fVar4 = (float)(__this->fields).maxHp;
  DiceComUI__ShowHp(__this_00,(float)(__this->fields).HP / fVar4,fVar5 / fVar4,action,
                    (MethodInfo *)0x0);
  (__this->fields).HP = iVar3;
  return 0 < iVar3;
}


// ==== ShakeDiceGameManager.PersonSeats$$ChangeHP @ 181d562f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager_PersonSeats__ChangeHP
               (ShakeDiceGameManager_PersonSeats_o *__this,int32_t hp,
               UnityEngine_Events_UnityAction_o *action,MethodInfo *method)

{
  DiceComUI_o *__this_00;
  float fVar1;
  
  __this_00 = (__this->fields).diceUI;
  if (__this_00 == (DiceComUI_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  fVar1 = (float)(__this->fields).maxHp;
  DiceComUI__ShowHp(__this_00,(float)(__this->fields).HP / fVar1,(float)hp / fVar1,action,
                    (MethodInfo *)0x0);
  (__this->fields).HP = hp;
  return;
}


// ==== ShakeDiceGameManager.PersonSeats$$InitAndSetSeatPos @ 181d56350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager_PersonSeats__InitAndSetSeatPos
               (ShakeDiceGameManager_PersonSeats_o *__this,int32_t cnt,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  System_Collections_Generic_List_Transform__o *pSVar2;
  UnityEngine_Transform_o *pUVar3;
  char cVar4;
  DelayAciton_o *pDVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58e0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x387a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x387ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58e0 = '\x01';
  }
  pUVar1 = (__this->fields).personObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    pDVar5 = (DelayAciton_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (pUVar1,Method_UnityEngine_GameObject_GetComponent<DelayAciton>__);
    (__this->fields).delayAciton = pDVar5;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar4 = UnityEngine_Object__op_Equality(pDVar5,0,0);
    if (cVar4 != '\0') {
      pUVar1 = (__this->fields).personObj;
      if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d56601;
      pDVar5 = (DelayAciton_o *)
               UnityEngine_GameObject__AddComponent<object>
                         (pUVar1,Method_UnityEngine_GameObject_AddComponent<DelayAciton>__);
      (__this->fields).delayAciton = pDVar5;
    }
    pUVar1 = (__this->fields).personObj;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cbf40 = pcVar6;
      }
      lVar7 = (*DAT_1826cbf40)(pUVar1);
      pSVar2 = (__this->fields).PosTrans;
      if (pSVar2 != (System_Collections_Generic_List_Transform__o *)0x0) {
        if ((uint)(pSVar2->fields)._size <= (uint)cnt) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        if (lVar7 != 0) {
          pUVar3 = ((pSVar2->fields)._items)->m_Items[cnt];
          if (DAT_1826cb658 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                          );
            if (pcVar6 == (code *)0x0) {
              uVar9 = FUN_180116240(
                                   "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cb658 = pcVar6;
          }
          (*DAT_1826cb658)(lVar7,pUVar3,1);
          pUVar1 = (__this->fields).personObj;
          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar6 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cbf40 = pcVar6;
            }
            lVar7 = (*DAT_1826cbf40)(pUVar1);
            if (lVar7 != 0) {
              local_38._0_4_ = (__this->fields).initialLocalPos.fields.x;
              local_38._4_4_ = (__this->fields).initialLocalPos.fields.y;
              local_30 = (__this->fields).initialLocalPos.fields.z;
              if (DAT_1826ca9c0 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar6 == (code *)0x0) {
                  uVar9 = FUN_180116240(
                                       "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826ca9c0 = pcVar6;
              }
              (*DAT_1826ca9c0)(lVar7,&local_38);
              pUVar1 = (__this->fields).personObj;
              if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar6 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cbf40 = pcVar6;
                }
                lVar7 = (*DAT_1826cbf40)(pUVar1);
                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                puVar8 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
                if (lVar7 != 0) {
                  local_38 = *puVar8;
                  local_30 = *(float *)(puVar8 + 1);
                  UnityEngine_Transform__set_localEulerAngles(lVar7,&local_38,0);
                  (__this->fields).rank = cnt;
                  (__this->fields).HP = (__this->fields).maxHp;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181d56601:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager.PersonSeats$$ShowRollAnimation @ 181d56680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager_PersonSeats__ShowRollAnimation
               (ShakeDiceGameManager_PersonSeats_o *__this,MethodInfo *method)

{
  float fVar1;
  DiceComUI_o *__this_00;
  DelayAciton_o *pDVar2;
  UnityEngine_Events_UnityEvent_o *pUVar3;
  undefined8 *puVar4;
  int iVar5;
  longlong lVar6;
  code *pcVar7;
  undefined8 uVar8;
  UnityEngine_GameObject_o *pUVar9;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d58da == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x387d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x387dc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58da = '\x01';
  }
  pUVar9 = (__this->fields).personObj;
  if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d56895;
  lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                    (pUVar9,Method_UnityEngine_GameObject_GetComponent<Animator>__);
  uVar8 = STR_open_2701b50;
  if (lVar6 == 0) goto LAB_181d56895;
  if (DAT_1826d1a40 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0(
                                  "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                  );
    if (pcVar7 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826d1a40 = pcVar7;
  }
  (*DAT_1826d1a40)(lVar6,uVar8,0);
  if ((__this->fields).isPlayer == false) {
    pUVar9 = (__this->fields).personObj;
LAB_181d56759:
    if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d56895;
    lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar9,Method_UnityEngine_GameObject_GetComponent<Animator>__);
    if (lVar6 == 0) goto LAB_181d56895;
    uVar8 = STR_roll_2725370;
  }
  else {
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar7 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cef00 = pcVar7;
    }
    iVar5 = (*DAT_1826cef00)(0,100);
    pUVar9 = (__this->fields).personObj;
    if (iVar5 < 0x50) goto LAB_181d56759;
    if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d56895;
    lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar9,Method_UnityEngine_GameObject_GetComponent<Animator>__);
    if (lVar6 == 0) goto LAB_181d56895;
    uVar8 = STR_roll1_272f848;
  }
  UnityEngine_Animator__SetBoolString(lVar6,uVar8,1,0);
  __this_00 = (__this->fields).diceUI;
  if (__this_00 != (DiceComUI_o *)0x0) {
    DiceComUI__ShowAnimator(__this_00,(MethodInfo *)0x0);
    pDVar2 = (__this->fields).delayAciton;
    fVar1 = (__this->fields).AimRollDelayTime;
    lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar4 = Method_ShakeDiceGameManager_PersonSeats_<ShowRollAnimation>b__25_0__;
    *(undefined8 *)(lVar6 + 0x10) =
         *Method_ShakeDiceGameManager_PersonSeats_<ShowRollAnimation>b__25_0__;
    *(undefined8 **)(lVar6 + 0x28) = puVar4;
    *(ShakeDiceGameManager_PersonSeats_o **)(lVar6 + 0x20) = __this;
    if ((pDVar2 != (DelayAciton_o *)0x0) &&
       (pUVar3 = (pDVar2->fields).m_event, pUVar3 != (UnityEngine_Events_UnityEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
      pUVar3 = (pDVar2->fields).m_event;
      if (pUVar3 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar6,0);
        (pDVar2->fields).time = fVar1;
        (pDVar2->fields).moveTime = 0.0;
        (pDVar2->fields).IsUpdate = true;
        return;
      }
    }
  }
LAB_181d56895:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager.PersonSeats$$ShowOpenAnimation @ 181d568c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager_PersonSeats__ShowOpenAnimation
               (ShakeDiceGameManager_PersonSeats_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_GameObject_o *pUVar2;
  DelayAciton_o *pDVar3;
  UnityEngine_Events_UnityEvent_o *pUVar4;
  undefined8 *puVar5;
  longlong lVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d58df == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x387d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x387d4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58df = '\x01';
  }
  pUVar2 = (__this->fields).personObj;
  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
    lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar2,Method_UnityEngine_GameObject_GetComponent<Animator>__);
    uVar8 = STR_open_2701b50;
    if (lVar6 != 0) {
      if (DAT_1826d1a40 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826d1a40 = pcVar7;
      }
      (*DAT_1826d1a40)(lVar6,uVar8,1);
      pUVar2 = (__this->fields).personObj;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                          (pUVar2,Method_UnityEngine_GameObject_GetComponent<Animator>__);
        uVar8 = STR_roll_2725370;
        if (lVar6 != 0) {
          if (DAT_1826d1a40 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar8 = FUN_180116240(
                                   "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826d1a40 = pcVar7;
          }
          (*DAT_1826d1a40)(lVar6,uVar8,0);
          if ((__this->fields).isPlayer != false) {
            pUVar2 = (__this->fields).personObj;
            if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d56ac9;
            lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                              (pUVar2,Method_UnityEngine_GameObject_GetComponent<Animator>__);
            if (lVar6 == 0) goto LAB_181d56ac9;
            UnityEngine_Animator__SetBoolString(lVar6,STR_roll1_272f848,0,0);
          }
          ShakeDiceGameManager_PersonSeats__ShowDicePointUI(__this,(MethodInfo *)0x0);
          pDVar3 = (__this->fields).delayAciton;
          fVar1 = (__this->fields).AimOpenDelayTime;
          lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar5 = Method_ShakeDiceGameManager_PersonSeats_<ShowOpenAnimation>b__26_0__;
          *(undefined8 *)(lVar6 + 0x10) =
               *Method_ShakeDiceGameManager_PersonSeats_<ShowOpenAnimation>b__26_0__;
          *(undefined8 **)(lVar6 + 0x28) = puVar5;
          *(ShakeDiceGameManager_PersonSeats_o **)(lVar6 + 0x20) = __this;
          if ((pDVar3 != (DelayAciton_o *)0x0) &&
             (pUVar4 = (pDVar3->fields).m_event, pUVar4 != (UnityEngine_Events_UnityEvent_o *)0x0))
          {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
            pUVar4 = (pDVar3->fields).m_event;
            if (pUVar4 != (UnityEngine_Events_UnityEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar6,0);
              (pDVar3->fields).time = fVar1;
              (pDVar3->fields).moveTime = 0.0;
              (pDVar3->fields).IsUpdate = true;
              return;
            }
          }
        }
      }
    }
  }
LAB_181d56ac9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager.PersonSeats$$.ctor @ 181d56af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager_PersonSeats___ctor
               (ShakeDiceGameManager_PersonSeats_o *__this,MethodInfo *method)

{
  SmallGame_Dice_array *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58ed == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x387f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x387fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58ed = '\x01';
  }
  (__this->fields).AimOpenDelayTime = 1.0;
  (__this->fields).AimRollDelayTime = 2.0;
  pSVar1 = (SmallGame_Dice_array *)FUN_18010dcc0(SmallGame_Dice___TypeInfo,5);
  (__this->fields).dices = pSVar1;
  (__this->fields).HP = 3;
  (__this->fields).maxHp = 3;
  return;
}


// ==== ShakeDiceGameManager.PersonSeats$$<HidePerson>b__20_0 @ 181d56b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager_PersonSeats__<HidePerson>b__20_0
               (ShakeDiceGameManager_PersonSeats_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  longlong lVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5952 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x387e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x387ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5952 = '\x01';
  }
  if ((__this->fields).isPlayer != false) {
    return;
  }
  pUVar1 = (__this->fields).personObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_GameObject_GetComponent<Animator>__);
    if (lVar2 != 0) {
      UnityEngine_Animator__SetBoolString(lVar2,STR_over_2718910,1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager.PersonSeats$$<ShowRollAnimation>b__25_0 @ 181d56c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager_PersonSeats__<ShowRollAnimation>b__25_0
               (ShakeDiceGameManager_PersonSeats_o *__this,MethodInfo *method)

{
  DiceComUI_o *pDVar1;
  
  pDVar1 = (__this->fields).diceUI;
  if (pDVar1 != (DiceComUI_o *)0x0) {
    DiceComUI__StopAnimator(pDVar1,(MethodInfo *)0x0);
    pDVar1 = (__this->fields).diceUI;
    if ((__this->fields).isPlayer == false) {
      if (pDVar1 != (DiceComUI_o *)0x0) {
        DiceComUI__HideDice(pDVar1,(MethodInfo *)0x0);
        return;
      }
    }
    else if (pDVar1 != (DiceComUI_o *)0x0) {
      DiceComUI__ShowDice(pDVar1,(__this->fields).dices,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ShakeDiceGameManager.PersonSeats$$<ShowOpenAnimation>b__26_0 @ 181d56c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShakeDiceGameManager_PersonSeats__<ShowOpenAnimation>b__26_0
               (ShakeDiceGameManager_PersonSeats_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58f9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x387f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x387f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58f9 = '\x01';
  }
  pUVar1 = (__this->fields).personObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    lVar2 = UnityEngine_GameObject__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_GameObject_GetComponent<Animator>__);
    uVar4 = STR_open_2701b50;
    if (lVar2 != 0) {
      if (DAT_1826d1a40 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d1a40 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x000181d56d51. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826d1a40)(lVar2,uVar4,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



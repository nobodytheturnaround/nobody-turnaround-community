// ==== BasketballGameManager.<<GameOver>b__87_0>d$$MoveNext @ 1800168d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager_<<GameOver>b__87_0>d__MoveNext
               (BasketballGameManager___GameOver_b__87_0_d_o *__this,MethodInfo *method)

{
  FUN_1806d7ef0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== BasketballGameManager$$get_IsEnable @ 18039b4d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BasketballGameManager__get_IsEnable(BasketballGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).enable;
}


// ==== BasketballGameManager$$Awake @ 1806d3810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__Awake(BasketballGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41b3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc60 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41b3 = '\x01';
  }
  BasketballGameManager_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== BasketballGameManager$$OnDestroy @ 1806d3890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__OnDestroy(BasketballGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41e9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbcb8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbcbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41e9 = '\x01';
  }
  BasketballGameManager_TypeInfo->static_fields->SP = (BasketballGameManager_o *)0x0;
  return;
}


// ==== BasketballGameManager$$get_NowTime @ 1806d3910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float BasketballGameManager__get_NowTime(BasketballGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).gameTime - (__this->fields).startTime;
}


// ==== BasketballGameManager$$SetEnable @ 1806d3920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__SetEnable
               (BasketballGameManager_o *__this,bool isTrue,MethodInfo *method)

{
  (__this->fields).enable = isTrue;
  return;
}


// ==== BasketballGameManager$$Start @ 1806d3940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__Start(BasketballGameManager_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  UnityEngine_Transform_array *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  EmotionSystem_o *pEVar7;
  EveryFunWorkInfo_array *pEVar8;
  EveryFunWorkInfo_o *pEVar9;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_SceneManager_o *pFVar10;
  FrameWork_CameraManager_o *pFVar11;
  UnityEngine_Camera_o *pUVar12;
  UnityEngine_GameObject_o *pUVar13;
  FrameWork_UIManager_o *__this_01;
  intptr_t *piVar14;
  System_ValueTuple_bool__bool__o SVar15;
  code *pcVar16;
  longlong lVar17;
  System_Object_array *pSVar18;
  Il2CppObject *pIVar19;
  undefined8 uVar20;
  System_Action_o *act;
  uint uVar21;
  undefined4 local_res18 [2];
  
  if (DAT_1826c41c8 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbce8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbcec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41c8 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 == (PlayerConf_o *)0x0)) goto LAB_1806d400e;
  pUVar5 = (__this->fields).Lights;
  if ((pPVar4->fields).hour < 0x11) {
    if (pUVar5 == (UnityEngine_Transform_array *)0x0) goto LAB_1806d400e;
    if ((int)pUVar5->max_length == 0) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    pUVar6 = pUVar5->m_Items[0];
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_1806d400e;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar16 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cda70 = pcVar16;
    }
    lVar17 = (*DAT_1826cda70)(pUVar6);
    if (lVar17 == 0) goto LAB_1806d400e;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar16 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826ccce0 = pcVar16;
    }
    (*DAT_1826ccce0)(lVar17,1);
    pUVar5 = (__this->fields).Lights;
    if (pUVar5 == (UnityEngine_Transform_array *)0x0) goto LAB_1806d400e;
    if ((uint)pUVar5->max_length < 2) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    pUVar6 = pUVar5->m_Items[1];
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_1806d400e;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar16 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cda70 = pcVar16;
    }
    lVar17 = (*DAT_1826cda70)(pUVar6);
    if (lVar17 == 0) goto LAB_1806d400e;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar16 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826ccce0 = pcVar16;
    }
    uVar20 = 0;
  }
  else {
    if (pUVar5 == (UnityEngine_Transform_array *)0x0) goto LAB_1806d400e;
    if ((int)pUVar5->max_length == 0) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    pUVar6 = pUVar5->m_Items[0];
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_1806d400e;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar16 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cda70 = pcVar16;
    }
    lVar17 = (*DAT_1826cda70)(pUVar6);
    if (lVar17 == 0) goto LAB_1806d400e;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar16 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826ccce0 = pcVar16;
    }
    (*DAT_1826ccce0)(lVar17,0);
    pUVar5 = (__this->fields).Lights;
    if (pUVar5 == (UnityEngine_Transform_array *)0x0) goto LAB_1806d400e;
    if ((uint)pUVar5->max_length < 2) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    pUVar6 = pUVar5->m_Items[1];
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_1806d400e;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar16 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826cda70 = pcVar16;
    }
    lVar17 = (*DAT_1826cda70)(pUVar6);
    if (lVar17 == 0) goto LAB_1806d400e;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar16 == (code *)0x0) {
        uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar20,0);
      }
      DAT_1826ccce0 = pcVar16;
    }
    uVar20 = 1;
  }
  (*DAT_1826ccce0)(lVar17,uVar20);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pEVar7 = (pFVar3->fields).emotionSystem, pEVar7 == (EmotionSystem_o *)0x0))
  goto LAB_1806d400e;
  SVar15 = EmotionSystem__JudgeIsDayFunWork(pEVar7,4,(MethodInfo *)0x0);
  if ((SVar15.fields.Item1 != false) && (SVar15.fields.Item2 == false)) {
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(OptionValue_TypeInfo);
    }
    iVar1 = OptionValue_TypeInfo->static_fields->EveryFunWorkAddEmotionValue;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pEVar7 = (pFVar3->fields).emotionSystem, pEVar7 == (EmotionSystem_o *)0x0))
    goto LAB_1806d400e;
    uVar21 = 0;
    do {
      pEVar8 = (pEVar7->fields).EveryFunWork;
      if (pEVar8 == (EveryFunWorkInfo_array *)0x0) goto LAB_1806d400e;
      if ((uint)pEVar8->max_length <= uVar21) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pEVar9 = pEVar8->m_Items[(int)uVar21];
      if (pEVar9 == (EveryFunWorkInfo_o *)0x0) goto LAB_1806d400e;
      if ((pEVar9->fields).workid == 4) {
        (pEVar9->fields).isfinish = true;
      }
      uVar21 = uVar21 + 1;
    } while ((int)uVar21 < 2);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1806d400e;
    __this_00 = (pFVar2->fields).m_MessageManager;
    pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 2;
    pIVar19 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pSVar18 == (System_Object_array *)0x0) goto LAB_1806d400e;
    if (pIVar19 != (Il2CppObject *)0x0) {
      lVar17 = FUN_18011e180(pIVar19,(((pSVar18->obj).klass)->_1).element_class);
      if (lVar17 == 0) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
    }
    if ((int)pSVar18->max_length == 0) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    pSVar18->m_Items[0] = pIVar19;
    uVar20 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar19 = (Il2CppObject *)System_Number__FormatInt32(iVar1,0,uVar20);
    if (pIVar19 != (Il2CppObject *)0x0) {
      lVar17 = FUN_18011e180(pIVar19,(((pSVar18->obj).klass)->_1).element_class);
      if (lVar17 == 0) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
    }
    if ((uint)pSVar18->max_length < 2) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    pSVar18->m_Items[1] = pIVar19;
    if (__this_00 == (FrameWork_MessageManager_o *)0x0) goto LAB_1806d400e;
    FrameWork_MessageManager__DelayDispatchMessage(__this_00,0xbb9,pSVar18,(MethodInfo *)0x0);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar10 = (pFVar2->fields).m_SceneManager, pFVar10 != (FrameWork_SceneManager_o *)0x0)) {
    FrameWork_SceneManager__ExitStallTrigger(pFVar10,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
      FrameWork_PlayerManager__SetDisAble(pFVar3,false,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar11 = (pFVar2->fields).m_CameraManager, pFVar11 != (FrameWork_CameraManager_o *)0x0))
         && (pUVar12 = (pFVar11->fields).MainCamera, pUVar12 != (UnityEngine_Camera_o *)0x0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar16 == (code *)0x0) {
            uVar20 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar20,0);
          }
          DAT_1826cda70 = pcVar16;
        }
        lVar17 = (*DAT_1826cda70)(pUVar12);
        if (lVar17 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar16 == (code *)0x0) {
              uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar20,0);
            }
            DAT_1826ccce0 = pcVar16;
          }
          (*DAT_1826ccce0)(lVar17,0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar10 = (pFVar2->fields).m_SceneManager, pFVar10 != (FrameWork_SceneManager_o *)0x0
              )) && (pUVar13 = (pFVar10->fields).LightParent,
                    pUVar13 != (UnityEngine_GameObject_o *)0x0)) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar16 == (code *)0x0) {
                uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar20,0);
              }
              DAT_1826ccce0 = pcVar16;
            }
            (*DAT_1826ccce0)(pUVar13,0);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
              __this_01 = (pFVar2->fields).m_UIManager;
              act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
              piVar14 = Method_BasketballGameManager_<Start>b__46_0__;
              (act->fields).super.super.method_ptr = *Method_BasketballGameManager_<Start>b__46_0__;
              (act->fields).super.super.method = (intptr_t)piVar14;
              (act->fields).super.super.m_target = (Il2CppObject *)__this;
              pSVar18 = (System_Object_array *)
                        Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                  (Method_System_Array_Empty<object>__);
              if (__this_01 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowPanel(__this_01,0x3c,act,pSVar18,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1806d400e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BasketballGameManager$$DelayStart @ 1806d4190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__DelayStart(BasketballGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Light_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_SceneManager_o *pFVar3;
  UnityEngine_Light_o *pUVar4;
  FMColor_o *pFVar5;
  FrameWork_CameraManager_o *pFVar6;
  FMColor_o *pFVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_AudioSource_o *pUVar9;
  FrameWork_UIManager_o *pFVar10;
  UnityEngine_UI_Button_o *pUVar11;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar12;
  undefined8 *puVar13;
  code *pcVar14;
  longlong lVar15;
  RZBasketballUIPanel_o *pRVar16;
  System_Object_array *objs;
  Il2CppObject *pIVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c420d == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc70 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc74 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c420d = '\x01';
  }
  pUVar1 = (__this->fields).m_light;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_SceneManager, pFVar3 != (FrameWork_SceneManager_o *)0x0)) &&
     (pUVar4 = (pFVar3->fields).DirectionalLight, pUVar4 != (UnityEngine_Light_o *)0x0)) {
    if (DAT_1826cc558 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Light::get_intensity()");
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Light::get_intensity()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cc558 = pcVar14;
    }
    uVar19 = (*DAT_1826cc558)(pUVar4);
    if (pUVar1 != (UnityEngine_Light_o *)0x0) {
      if (DAT_1826cc108 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.Light::set_intensity(System.Single)");
        if (pcVar14 == (code *)0x0) {
          uVar18 = FUN_180116240("UnityEngine.Light::set_intensity(System.Single)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826cc108 = pcVar14;
      }
      (*DAT_1826cc108)(pUVar1,uVar19);
      pUVar1 = (__this->fields).m_light;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar3 = (pFVar2->fields).m_SceneManager, pFVar3 != (FrameWork_SceneManager_o *)0x0)) &&
         (pUVar4 = (pFVar3->fields).DirectionalLight, pUVar4 != (UnityEngine_Light_o *)0x0)) {
        local_48 = 0;
        uStack_40 = 0;
        if (DAT_1826ccc50 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0(
                                         "UnityEngine.Light::get_color_Injected(UnityEngine.Color&)"
                                         );
          if (pcVar14 == (code *)0x0) {
            uVar18 = FUN_180116240("UnityEngine.Light::get_color_Injected(UnityEngine.Color&)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar18,0);
          }
          DAT_1826ccc50 = pcVar14;
        }
        (*DAT_1826ccc50)(pUVar4,&local_48);
        if (pUVar1 != (UnityEngine_Light_o *)0x0) {
          local_38 = local_48;
          uStack_30 = uStack_40;
          if (DAT_1826cce90 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0(
                                           "UnityEngine.Light::set_color_Injected(UnityEngine.Color&)"
                                           );
            if (pcVar14 == (code *)0x0) {
              uVar18 = FUN_180116240("UnityEngine.Light::set_color_Injected(UnityEngine.Color&)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar18,0);
            }
            DAT_1826cce90 = pcVar14;
          }
          (*DAT_1826cce90)(pUVar1,&local_38);
          pFVar5 = (__this->fields).m_fmcolor;
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar6 = (pFVar2->fields).m_CameraManager, pFVar6 != (FrameWork_CameraManager_o *)0x0
              )) && ((pFVar7 = (pFVar6->fields).FM, pFVar7 != (FMColor_o *)0x0 &&
                     (pFVar5 != (FMColor_o *)0x0)))) {
            (pFVar5->fields).LutMode = (pFVar7->fields).LutMode;
            pUVar8 = (__this->fields).texieCamera;
            if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
              lVar15 = UnityEngine_Component__GetComponent<Renderer>
                                 (pUVar8,Method_UnityEngine_Component_GetComponent<FMColor>__);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar6 = (pFVar2->fields).m_CameraManager,
                   pFVar6 != (FrameWork_CameraManager_o *)0x0)) &&
                  (pFVar5 = (pFVar6->fields).FM, pFVar5 != (FMColor_o *)0x0)) && (lVar15 != 0)) {
                *(int32_t *)(lVar15 + 0x3c) = (pFVar5->fields).LutMode;
                if (DAT_1826cde10 == (code *)0x0) {
                  pcVar14 = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)")
                  ;
                  if (pcVar14 == (code *)0x0) {
                    uVar18 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar18,0);
                  }
                  DAT_1826cde10 = pcVar14;
                }
                (*DAT_1826cde10)(0);
                pUVar9 = (__this->fields).audioBGM;
                if (pUVar9 != (UnityEngine_AudioSource_o *)0x0) {
                  if (DAT_1826cdea0 == (code *)0x0) {
                    pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    if (pcVar14 == (code *)0x0) {
                      uVar18 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar18,0);
                    }
                    DAT_1826cdea0 = pcVar14;
                  }
                  (*DAT_1826cdea0)(pUVar9,0);
                  pUVar8 = (__this->fields).Fireworks;
                  if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar14 == (code *)0x0) {
                        uVar18 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar18,0);
                      }
                      DAT_1826cda70 = pcVar14;
                    }
                    lVar15 = (*DAT_1826cda70)(pUVar8);
                    if (lVar15 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar14 == (code *)0x0) {
                          uVar18 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar18,0);
                        }
                        DAT_1826ccce0 = pcVar14;
                      }
                      (*DAT_1826ccce0)(lVar15,0);
                      (__this->fields).gameTime = 50.0;
                      (__this->fields).startTime = 0.0;
                      (__this->fields).count = 0;
                      (__this->fields).miss = 0;
                      (__this->fields).ballCount = 0;
                      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                         (pFVar10 = (pFVar2->fields).m_UIManager,
                         pFVar10 != (FrameWork_UIManager_o *)0x0)) {
                        pRVar16 = (RZBasketballUIPanel_o *)
                                  FrameWork_UIManager__GetPanel<TransitionPanel>
                                            (pFVar10,0x3c,
                                             Method_FrameWork_UIManager_GetPanel<RZBasketballUIPanel>__
                                            );
                        (__this->fields).UIPanel = pRVar16;
                        if (pRVar16 != (RZBasketballUIPanel_o *)0x0) {
                          RZBasketballUIPanel__ChangeScore(pRVar16,0,(MethodInfo *)0x0);
                          pRVar16 = (__this->fields).UIPanel;
                          if (((pRVar16 != (RZBasketballUIPanel_o *)0x0) &&
                              (pUVar11 = (pRVar16->fields).ExitBtn,
                              pUVar11 != (UnityEngine_UI_Button_o *)0x0)) &&
                             (pUVar12 = (pUVar11->fields).m_OnClick,
                             pUVar12 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar12,0);
                            pRVar16 = (__this->fields).UIPanel;
                            if ((pRVar16 != (RZBasketballUIPanel_o *)0x0) &&
                               (pUVar11 = (pRVar16->fields).ExitBtn,
                               pUVar11 != (UnityEngine_UI_Button_o *)0x0)) {
                              pUVar12 = (pUVar11->fields).m_OnClick;
                              lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              puVar13 = Method_BasketballGameManager_ClickQuitButton__;
                              *(undefined8 *)(lVar15 + 0x10) =
                                   *Method_BasketballGameManager_ClickQuitButton__;
                              *(undefined8 **)(lVar15 + 0x28) = puVar13;
                              *(BasketballGameManager_o **)(lVar15 + 0x20) = __this;
                              if (pUVar12 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                UnityEngine_Events_UnityEvent__AddListener(pUVar12,lVar15);
                                pRVar16 = (__this->fields).UIPanel;
                                if ((pRVar16 != (RZBasketballUIPanel_o *)0x0) &&
                                   (pUVar11 = (pRVar16->fields).ExitBtn,
                                   pUVar11 != (UnityEngine_UI_Button_o *)0x0)) {
                                  if (DAT_1826cda70 == (code *)0x0) {
                                    pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                    if (pcVar14 == (code *)0x0) {
                                      uVar18 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar18,0);
                                    }
                                    DAT_1826cda70 = pcVar14;
                                  }
                                  lVar15 = (*DAT_1826cda70)(pUVar11);
                                  if (lVar15 != 0) {
                                    if (DAT_1826ccce0 == (code *)0x0) {
                                      pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                      if (pcVar14 == (code *)0x0) {
                                        uVar18 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar18,0);
                                      }
                                      DAT_1826ccce0 = pcVar14;
                                    }
                                    (*DAT_1826ccce0)(lVar15,0);
                                    pRVar16 = (__this->fields).UIPanel;
                                    if (pRVar16 != (RZBasketballUIPanel_o *)0x0) {
                                      RZBasketballUIPanel__ShowBall
                                                (pRVar16,(__this->fields).sum -
                                                         (__this->fields).ballCount,
                                                 (MethodInfo *)0x0);
                                      pRVar16 = (__this->fields).UIPanel;
                                      if ((pRVar16 != (RZBasketballUIPanel_o *)0x0) &&
                                         (pUVar8 = (pRVar16->fields).SpaceTip,
                                         pUVar8 != (UnityEngine_Transform_o *)0x0)) {
                                        if (DAT_1826cda70 == (code *)0x0) {
                                          pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                          if (pcVar14 == (code *)0x0) {
                                            uVar18 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar18,0);
                                          }
                                          DAT_1826cda70 = pcVar14;
                                        }
                                        lVar15 = (*DAT_1826cda70)(pUVar8);
                                        if (lVar15 != 0) {
                                          if (DAT_1826ccce0 == (code *)0x0) {
                                            pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                            if (pcVar14 == (code *)0x0) {
                                              uVar18 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar18,0);
                                            }
                                            DAT_1826ccce0 = pcVar14;
                                          }
                                          (*DAT_1826ccce0)(lVar15,1);
                                          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->
                                                   Instance;
                                          if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                                            pFVar10 = (pFVar2->fields).m_UIManager;
                                            objs = (System_Object_array *)
                                                   FUN_18010dcc0(object___TypeInfo,2);
                                            pIVar17 = (Il2CppObject *)
                                                      FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                            puVar13 = Method_BasketballGameManager_GameStart__;
                                            pIVar17[1].klass =
                                                 (Il2CppClass *)
                                                 *Method_BasketballGameManager_GameStart__;
                                            pIVar17[2].monitor = puVar13;
                                            pIVar17[2].klass = (Il2CppClass *)__this;
                                            if (objs != (System_Object_array *)0x0) {
                                              lVar15 = FUN_18011e180(pIVar17,(((objs->obj).klass)->
                                                                             _1).element_class);
                                              if (lVar15 == 0) {
                                                uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar18,0);
                                              }
                                              if ((int)objs->max_length == 0) {
                                                uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar18,0);
                                              }
                                              objs->m_Items[0] = pIVar17;
                                              if ((STR______26e2630 != (Il2CppObject *)0x0) &&
                                                 (lVar15 = FUN_18011e180(STR______26e2630,
                                                                         (((objs->obj).klass)->_1).
                                                                         element_class), lVar15 == 0
                                                 )) {
                                                uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar18,0);
                                              }
                                              if ((uint)objs->max_length < 2) {
                                                uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar18,0);
                                              }
                                              objs->m_Items[1] = STR______26e2630;
                                              if (pFVar10 != (FrameWork_UIManager_o *)0x0) {
                                                FrameWork_UIManager__ShowTopUI
                                                          (pFVar10,0x50,true,objs,(MethodInfo *)0x0)
                                                ;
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
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BasketballGameManager$$ClickQuitButton @ 1806d4990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__ClickQuitButton(BasketballGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  code *pcVar3;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  
  if (DAT_1826c41af == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc68 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc6c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41af = '\x01';
  }
  (__this->fields).enable = false;
  if (DAT_1826cde10 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cde10 = pcVar3;
  }
  (*DAT_1826cde10)(1);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR_________26dc600 != (Il2CppObject *)0x0) &&
         (lVar4 = FUN_18011e180(STR_________26dc600,(((pars->obj).klass)->_1).element_class),
         lVar4 == 0)) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if ((int)pars->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pars->m_Items[0] = STR_________26dc600;
      if ((__this_01 != (LanguageTools_o *)0x0) &&
         (pSVar5 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
         objs != (System_Object_array *)0x0)) {
        if ((pSVar5 != (System_String_o *)0x0) &&
           (lVar4 = FUN_18011e180(pSVar5,(((objs->obj).klass)->_1).element_class), lVar4 == 0)) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((int)objs->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar5;
        pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_BasketballGameManager_Over__;
        pIVar6[1].klass = (Il2CppClass *)*Method_BasketballGameManager_Over__;
        pIVar6[2].monitor = puVar2;
        pIVar6[2].klass = (Il2CppClass *)__this;
        lVar4 = FUN_18011e180(pIVar6,(((objs->obj).klass)->_1).element_class);
        if (lVar4 == 0) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        objs->m_Items[1] = pIVar6;
        pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_BasketballGameManager_OnContinue__;
        pIVar6[1].klass = (Il2CppClass *)*Method_BasketballGameManager_OnContinue__;
        pIVar6[2].monitor = puVar2;
        pIVar6[2].klass = (Il2CppClass *)__this;
        lVar4 = FUN_18011e180(pIVar6,(((objs->obj).klass)->_1).element_class);
        if (lVar4 == 0) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((uint)objs->max_length < 3) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        objs->m_Items[2] = pIVar6;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BasketballGameManager$$Over @ 1806d4ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__Over(BasketballGameManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  
  if (DAT_1826cde10 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cde10 = pcVar1;
  }
  (*DAT_1826cde10)(1);
  (__this->fields).isOver = true;
  BasketballGameManager__End(__this,(MethodInfo *)0x0);
  return;
}


// ==== BasketballGameManager$$OnContinue @ 1806d4d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__OnContinue(BasketballGameManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  
  if (DAT_1826cde10 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cde10 = pcVar1;
  }
  (*DAT_1826cde10)(0);
  (__this->fields).enable = true;
  (__this->fields).isEnd = false;
  return;
}


// ==== BasketballGameManager$$GameStart @ 1806d4d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__GameStart(BasketballGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  CreateBallCtrl_o *__this_00;
  RZBasketballUIPanel_o *pRVar2;
  UnityEngine_UI_Button_o *pUVar3;
  code *pcVar4;
  System_Collections_Generic_List_GameObject__o *pSVar5;
  System_Collections_Generic_List_BasketballCom__o *pSVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pUVar1 = (__this->fields).audioBGM;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cdea0 = pcVar4;
    }
    (*DAT_1826cdea0)(pUVar1,1);
    pUVar1 = (__this->fields).audioBGM;
    if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826d4260 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar8 = FUN_180116240(
                               "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826d4260 = pcVar4;
      }
      (*DAT_1826d4260)(pUVar1,0);
      (__this->fields).effortspeed = (__this->fields).EffortsSpeed;
      __this_00 = (__this->fields).createBall;
      if (__this_00 != (CreateBallCtrl_o *)0x0) {
        if (DAT_1826c3d94 == '\0') {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f50 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f54 + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c3d94 = '\x01';
        }
        pSVar5 = (System_Collections_Generic_List_GameObject__o *)
                 FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
        System_Collections_Generic_List<npcBriefConfig>___ctor
                  (pSVar5,Method_System_Collections_Generic_List<GameObject>__ctor__);
        (__this_00->fields).balls = pSVar5;
        pSVar6 = (System_Collections_Generic_List_BasketballCom__o *)
                 FUN_18011e230(System_Collections_Generic_List<BasketballCom>_TypeInfo);
        System_Collections_Generic_List<npcBriefConfig>___ctor(pSVar6);
        (__this_00->fields).ballComs = pSVar6;
        (__this_00->fields).isMove = false;
        (__this_00->fields).IsUseGravity = true;
        CreateBallCtrl__InitBall(__this_00,(MethodInfo *)0x0);
        (__this->fields).isEnd = false;
        (__this->fields).isCtrl = true;
        (__this->fields).enable = true;
        (__this->fields).isClick = false;
        pRVar2 = (__this->fields).UIPanel;
        if ((pRVar2 != (RZBasketballUIPanel_o *)0x0) &&
           (pUVar3 = (pRVar2->fields).ExitBtn, pUVar3 != (UnityEngine_UI_Button_o *)0x0)) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar4 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cda70 = pcVar4;
          }
          lVar7 = (*DAT_1826cda70)(pUVar3);
          if (lVar7 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar4 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826ccce0 = pcVar4;
            }
                    /* WARNING: Could not recover jumptable at 0x0001806d4f5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826ccce0)(lVar7,1);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BasketballGameManager$$InitLine @ 1806d4fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__InitLine(BasketballGameManager_o *__this,MethodInfo *method)

{
  CreateBallCtrl_o *__this_00;
  System_Collections_Generic_List_GameObject__o *pSVar1;
  System_Collections_Generic_List_BasketballCom__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  __this_00 = (__this->fields).createBall;
  if (__this_00 == (CreateBallCtrl_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826c3d94 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d94 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this_00->fields).balls = pSVar1;
  pSVar2 = (System_Collections_Generic_List_BasketballCom__o *)
           FUN_18011e230(System_Collections_Generic_List<BasketballCom>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor(pSVar2);
  (__this_00->fields).ballComs = pSVar2;
  (__this_00->fields).isMove = false;
  (__this_00->fields).IsUseGravity = true;
  CreateBallCtrl__InitBall(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== BasketballGameManager$$����������� @ 1806d50b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager_____________
               (BasketballGameManager_o *__this,MethodInfo *method)

{
  CreateBallCtrl_o *pCVar1;
  UnityEngine_LineRenderer_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  uVar7 = 0;
  if (DAT_1826c41e4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbca0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbca4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41e4 = '\x01';
  }
  lVar3 = FUN_18010dcc0(UnityEngine_Vector3___TypeInfo,(__this->fields).LineLength);
  if (0 < (__this->fields).LineLength) {
    do {
      pCVar1 = (__this->fields).createBall;
      if (pCVar1 == (CreateBallCtrl_o *)0x0) goto LAB_1806d528c;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar4;
      }
      lVar5 = (*DAT_1826cdc30)(pCVar1);
      if (lVar5 == 0) goto LAB_1806d528c;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cac48 = pcVar4;
      }
      lVar5 = (*DAT_1826cac48)(lVar5,uVar7);
      if (lVar5 == 0) goto LAB_1806d528c;
      local_28 = 0;
      local_20 = local_20 & 0xffffffff00000000;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cade8 = pcVar4;
      }
      (*DAT_1826cade8)(lVar5);
      if (lVar3 == 0) goto LAB_1806d528c;
      if (*(uint *)(lVar3 + 0x18) <= uVar7) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      *(undefined8 *)(lVar3 + 0x20 + (longlong)(int)uVar7 * 0xc) = local_28;
      *(undefined4 *)(lVar3 + 0x28 + (longlong)(int)uVar7 * 0xc) = (undefined4)local_20;
      uVar7 = uVar7 + 1;
    } while ((int)uVar7 < (__this->fields).LineLength);
  }
  pUVar2 = (__this->fields).LineCtrl;
  if (pUVar2 != (UnityEngine_LineRenderer_o *)0x0) {
    if (DAT_1826cc1a0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.LineRenderer::SetPositions(UnityEngine.Vector3[])"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.LineRenderer::SetPositions(UnityEngine.Vector3[])");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cc1a0 = pcVar4;
    }
    (*DAT_1826cc1a0)(pUVar2,lVar3);
    return;
  }
LAB_1806d528c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BasketballGameManager$$ShowEff @ 1806d52f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__ShowEff(BasketballGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar3;
  code *pcVar4;
  longlong lVar5;
  System_Action_o *pCallback;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c420c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbcd8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbcdc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c420c = '\x01';
  }
  pUVar1 = (__this->fields).Fireworks;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar1);
    if (lVar5 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5,1);
      pUVar1 = (__this->fields).Fireworks;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        lVar5 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar1,Method_UnityEngine_Component_GetComponent<ParticleSystem>__);
        if (lVar5 != 0) {
          if (DAT_1826d25c0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826d25c0 = pcVar4;
          }
          (*DAT_1826d25c0)(lVar5,1);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar2->fields).m_CoroutineManager;
            pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
            piVar3 = Method_BasketballGameManager_<ShowEff>b__54_0__;
            (pCallback->fields).super.super.method_ptr =
                 *Method_BasketballGameManager_<ShowEff>b__54_0__;
            (pCallback->fields).super.super.method = (intptr_t)piVar3;
            (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
            if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
              FrameWork_CoroutineManager__CallDelay
                        (__this_00,DAT_18236609c,pCallback,(MethodInfo *)0x0);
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


// ==== BasketballGameManager$$Update @ 1806d54d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__Update(BasketballGameManager_o *__this,MethodInfo *method)

{
  if ((__this->fields).enable == false) {
    return;
  }
  BasketballGameManager__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== BasketballGameManager$$Loading @ 1806d54f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__Loading(BasketballGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  CreateBallCtrl_o *pCVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  float fVar8;
  undefined1 local_28 [32];
  
  if ((__this->fields).isEnd == false) {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d4a60 = pcVar4;
    }
    cVar3 = (*DAT_1826d4a60)(0x1b);
    if (cVar3 != '\0') {
      (__this->fields).isEnd = true;
      BasketballGameManager__ClickQuitButton(__this,(MethodInfo *)0x0);
    }
  }
  if ((__this->fields).isEnd == false) {
    fVar1 = (__this->fields).startTime;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cb4a8 = pcVar4;
    }
    fVar8 = (float)(*DAT_1826cb4a8)();
    fVar8 = fVar8 + fVar1;
    (__this->fields).startTime = fVar8;
    if ((__this->fields).gameTime - fVar8 <= 0.0) {
      BasketballGameManager__End(__this,(MethodInfo *)0x0);
    }
    if ((__this->fields).isCtrl == false) {
      BasketballGameManager__OnCtrl(__this,(MethodInfo *)0x0);
      if ((__this->fields).isMoveBasket != false) {
        BasketballGameManager__MoveBasketBall(__this,(MethodInfo *)0x0);
      }
    }
    else {
      BasketballGameManager__Horizontal(__this,(MethodInfo *)0x0);
      if ((__this->fields).IsHorizontalMove != false) {
        BasketballGameManager__OnHorizontalMove(__this,(MethodInfo *)0x0);
      }
      if (((__this->fields).isClick == false) &&
         (cVar3 = UnityEngine_Input__GetMouseButtonDown(0,0), cVar3 != '\0')) {
        pCVar2 = (__this->fields).createBall;
        (__this->fields).isCtrl = false;
        if ((pCVar2 == (CreateBallCtrl_o *)0x0) ||
           (lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pCVar2,0),
           lVar5 == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        puVar6 = (undefined8 *)UnityEngine_Transform__get_localEulerAngles(local_28,lVar5,0);
        uVar7 = *puVar6;
        (__this->fields).targetEffort.fields.x = (float)(int)uVar7;
        (__this->fields).targetEffort.fields.y = (float)(int)((ulonglong)uVar7 >> 0x20);
        (__this->fields).targetEffort.fields.z = *(float *)(puVar6 + 1);
        (__this->fields).clickBtn0 = true;
        return;
      }
    }
  }
  return;
}


// ==== BasketballGameManager$$OnCtrl @ 1806d5690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__OnCtrl(BasketballGameManager_o *__this,MethodInfo *method)

{
  RZBasketballUIPanel_o *pRVar1;
  UnityEngine_UI_Button_o *pUVar2;
  CreateBallCtrl_o *__this_00;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_CoroutineManager_o *pFVar4;
  BallGoalsCtrl_o *pBVar5;
  FrameWork_AudioManager_o *__this_01;
  UnityEngine_LineRenderer_o *pUVar6;
  intptr_t *piVar7;
  char cVar8;
  int iVar9;
  code *pcVar10;
  longlong lVar11;
  System_Action_o *pSVar12;
  undefined8 uVar13;
  
  if (DAT_1826c4217 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbcb0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbcb4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4217 = '\x01';
  }
  if ((__this->fields).isClick == false) {
    if (DAT_1826d4af0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
      if (pcVar10 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826d4af0 = pcVar10;
    }
    cVar8 = (*DAT_1826d4af0)(0);
    if (cVar8 != '\0') {
      pRVar1 = (__this->fields).UIPanel;
      if ((pRVar1 != (RZBasketballUIPanel_o *)0x0) &&
         (pUVar2 = (pRVar1->fields).ExitBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar10 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cda70 = pcVar10;
        }
        lVar11 = (*DAT_1826cda70)(pUVar2);
        if (lVar11 != 0) {
          UnityEngine_GameObject__SetActive(lVar11,0);
          (__this->fields).clickBtn0 = false;
          iVar9 = (__this->fields).ballCount + 1;
          (__this->fields).ballCount = iVar9;
          pRVar1 = (__this->fields).UIPanel;
          if (pRVar1 != (RZBasketballUIPanel_o *)0x0) {
            RZBasketballUIPanel__ShowBall(pRVar1,(__this->fields).sum - iVar9,(MethodInfo *)0x0);
            __this_00 = (__this->fields).createBall;
            if (__this_00 != (CreateBallCtrl_o *)0x0) {
              CreateBallCtrl__BasketballShots(__this_00,(MethodInfo *)0x0);
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                pFVar4 = (pFVar3->fields).m_CoroutineManager;
                pSVar12 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                piVar7 = Method_BasketballGameManager_<OnCtrl>b__64_0__;
                (pSVar12->fields).super.super.method_ptr =
                     *Method_BasketballGameManager_<OnCtrl>b__64_0__;
                (pSVar12->fields).super.super.method = (intptr_t)piVar7;
                (pSVar12->fields).super.super.m_target = (Il2CppObject *)__this;
                if (pFVar4 != (FrameWork_CoroutineManager_o *)0x0) {
                  FrameWork_CoroutineManager__CallDelay
                            (pFVar4,DAT_182365d18,pSVar12,(MethodInfo *)0x0);
                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                    pFVar4 = (pFVar3->fields).m_CoroutineManager;
                    pSVar12 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                    piVar7 = Method_BasketballGameManager_<OnCtrl>b__64_1__;
                    (pSVar12->fields).super.super.method_ptr =
                         *Method_BasketballGameManager_<OnCtrl>b__64_1__;
                    (pSVar12->fields).super.super.method = (intptr_t)piVar7;
                    (pSVar12->fields).super.super.m_target = (Il2CppObject *)__this;
                    if (pFVar4 != (FrameWork_CoroutineManager_o *)0x0) {
                      FrameWork_CoroutineManager__CallDelay
                                (pFVar4,DAT_182366168,pSVar12,(MethodInfo *)0x0);
                      (__this->fields).endTime = (__this->fields).startTime + DAT_182366168;
                      pBVar5 = (__this->fields).goalCtrl;
                      if (pBVar5 != (BallGoalsCtrl_o *)0x0) {
                        (pBVar5->fields).isTrueExit = false;
                        (pBVar5->fields).isTrueEnter = false;
                        (__this->fields).playAudio = true;
                        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                           (__this_01 = (pFVar3->fields).m_AudioManager,
                           __this_01 != (FrameWork_AudioManager_o *)0x0)) {
                          FrameWork_AudioManager__PlaySound
                                    (__this_01,STR_Basketball_Shot_26d9668,(MethodInfo *)0x0);
                          (__this->fields).enable = false;
                          pUVar6 = (__this->fields).LineCtrl;
                          if (pUVar6 != (UnityEngine_LineRenderer_o *)0x0) {
                            if (DAT_1826cda70 == (code *)0x0) {
                              pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                              if (pcVar10 == (code *)0x0) {
                                uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar13,0);
                              }
                              DAT_1826cda70 = pcVar10;
                            }
                            lVar11 = (*DAT_1826cda70)(pUVar6);
                            if (lVar11 != 0) {
                              UnityEngine_GameObject__SetActive(lVar11,0);
                              goto LAB_1806d5956;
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
  }
LAB_1806d5956:
  BasketballGameManager__EffortsTo(__this,(__this->fields).clickBtn0,(MethodInfo *)0x0);
  return;
}


// ==== BasketballGameManager$$MoveBasketBall @ 1806d59c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__MoveBasketBall(BasketballGameManager_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  CreateBallCtrl_o *pCVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_98;
  float fStack_94;
  undefined8 local_88;
  float fStack_80;
  undefined4 uStack_7c;
  undefined1 local_78 [16];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  if (DAT_1826c41ae == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbca8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbcac + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41ae = '\x01';
  }
  pCVar3 = (__this->fields).createBall;
  if (pCVar3 != (CreateBallCtrl_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(pCVar3);
    if (lVar5 != 0) {
      local_68 = 0;
      uStack_60 = 0;
      if (DAT_1826cadb0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cadb0 = pcVar4;
      }
      (*DAT_1826cadb0)(lVar5,&local_68);
      local_88 = local_68;
      fStack_80 = (float)(undefined4)uStack_60;
      uStack_7c = uStack_60._4_4_;
      puVar6 = (undefined8 *)FUN_181726830(local_78,&local_88);
      local_88 = *puVar6;
      fStack_80 = *(float *)(puVar6 + 1);
      uVar1 = (__this->fields).targetEffort.fields.x;
      uVar2 = (__this->fields).targetEffort.fields.y;
      fVar11 = (__this->fields).targetEffort.fields.z;
      fVar9 = (__this->fields).EffortsMoveSpeed;
      if (DAT_1826cb4a8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cb4a8 = pcVar4;
      }
      fVar8 = (float)(*DAT_1826cb4a8)();
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      fVar8 = fVar8 * fVar9;
      if (DAT_1826d21a6 == '\0') {
        local_68 = 0;
        uStack_60 = 0;
        local_58 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b28 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b2c + DAT_1826bf490),
                      &local_68);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d21a6 = '\x01';
      }
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      if (fVar8 < 0.0) {
        fVar8 = 0.0;
      }
      else if (DAT_182365f50 < fVar8) {
        fVar8 = DAT_182365f50;
      }
      fVar9 = ((float)uVar1 - (float)local_88) * fVar8 + (float)local_88;
      fVar10 = ((float)uVar2 - local_88._4_4_) * fVar8 + local_88._4_4_;
      fVar11 = (fVar11 - fStack_80) * fVar8 + fStack_80;
      pCVar3 = (__this->fields).createBall;
      if (pCVar3 != (CreateBallCtrl_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar5 = (*DAT_1826cdc30)(pCVar3);
        if (lVar5 != 0) {
          local_88 = CONCAT44(fVar10,fVar9);
          fStack_80 = fVar11;
          UnityEngine_Transform__set_localEulerAngles(lVar5,&local_88,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BasketballGameManager$$GetAngle @ 1806d5d10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float BasketballGameManager__GetAngle
                (BasketballGameManager_o *__this,float number,MethodInfo *method)

{
  if (DAT_18236674c < number) {
    number = number - DAT_1823667a8;
  }
  return number;
}


// ==== BasketballGameManager$$EffortsTo @ 1806d5d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__EffortsTo
               (BasketballGameManager_o *__this,bool _isClick,MethodInfo *method)

{
  float fVar1;
  CreateBallCtrl_o *pCVar2;
  code *pcVar3;
  longlong lVar4;
  ulonglong *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  float fVar8;
  ulonglong uVar9;
  undefined8 local_68;
  float fStack_60;
  undefined4 uStack_5c;
  undefined1 local_58 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c41dc == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc78 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc7c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41dc = '\x01';
  }
  pCVar2 = (__this->fields).createBall;
  if (pCVar2 != (CreateBallCtrl_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(pCVar2);
    if (lVar4 != 0) {
      local_48 = 0;
      uStack_40 = 0;
      if (DAT_1826cadb0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar7 = FUN_180116240(
                               "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cadb0 = pcVar3;
      }
      (*DAT_1826cadb0)(lVar4,&local_48);
      local_68 = local_48;
      fStack_60 = (float)(undefined4)uStack_40;
      uStack_5c = uStack_40._4_4_;
      puVar5 = (ulonglong *)FUN_181726830(local_58,&local_68);
      local_68 = *puVar5;
      fStack_60 = (float)puVar5[1];
      uVar9 = local_68;
      if (DAT_18236674c < (float)local_68) {
        uVar9 = (ulonglong)(uint)((float)local_68 - DAT_1823667a8);
      }
      fVar8 = (float)uVar9;
      if (!_isClick) {
        if ((__this->fields).EffortsLength.fields.y <= fVar8) {
          (__this->fields).isMoveBasket = false;
          return;
        }
        (__this->fields).effortspeed = (__this->fields).EffortsSpeed;
      }
      fVar1 = (__this->fields).effortspeed;
      if (0.0 < fVar1) {
        if ((__this->fields).EffortsLength.fields.y <= fVar8) {
          (__this->fields).effortspeed = (__this->fields).EffortsSpeed * DAT_182366964;
        }
      }
      else if (fVar8 <= (__this->fields).EffortsLength.fields.x) {
        (__this->fields).effortspeed = fVar1 * DAT_182366964;
      }
      pCVar2 = (__this->fields).createBall;
      if (pCVar2 != (CreateBallCtrl_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar3;
        }
        lVar4 = (*DAT_1826cdc30)(pCVar2);
        if (lVar4 != 0) {
          local_48 = 0;
          uStack_40 = 0;
          if (DAT_1826cadb0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cadb0 = pcVar3;
          }
          (*DAT_1826cadb0)(lVar4,&local_48);
          local_68 = local_48;
          fStack_60 = (float)(undefined4)uStack_40;
          uStack_5c = uStack_40._4_4_;
          puVar6 = (undefined8 *)FUN_181726830(local_58,&local_68);
          local_68 = *puVar6;
          fStack_60 = *(float *)(puVar6 + 1);
          fVar8 = (__this->fields).effortspeed;
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          (__this->fields).targetEffort.fields.x = fVar8 + (float)local_68;
          (__this->fields).targetEffort.fields.y = local_68._4_4_ + 0.0;
          (__this->fields).targetEffort.fields.z = fStack_60 + 0.0;
          (__this->fields).isMoveBasket = true;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BasketballGameManager$$Horizontal @ 1806d6060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__Horizontal(BasketballGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  uint uVar6;
  float fVar7;
  undefined8 local_58;
  float fStack_50;
  undefined4 uStack_4c;
  undefined1 local_48 [16];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c41e7 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc90 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc94 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41e7 = '\x01';
  }
  uVar5 = STR_Horizontal_26f4fb8;
  if (DAT_1826d4a90 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Input::GetAxis(System.String)");
    if (pcVar3 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Input::GetAxis(System.String)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826d4a90 = pcVar3;
  }
  uVar6 = (*DAT_1826d4a90)(uVar5);
  fVar7 = (float)(uVar6 ^ DAT_182367740);
  pUVar2 = (__this->fields).BasketPoint;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    local_38 = 0;
    uStack_30 = 0;
    if (DAT_1826cadb0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240(
                             "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cadb0 = pcVar3;
    }
    (*DAT_1826cadb0)(pUVar2,&local_38);
    local_58 = local_38;
    fStack_50 = (float)(undefined4)uStack_30;
    uStack_4c = uStack_30._4_4_;
    puVar4 = (undefined8 *)FUN_181726830(local_48,&local_58);
    local_58 = *puVar4;
    fStack_50 = *(float *)(puVar4 + 1);
    fVar1 = (__this->fields).AngleSpeed;
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fStack_50 = fStack_50 + 0.0;
    (__this->fields).targetHAngle.fields.x = (float)local_58 + 0.0;
    (__this->fields).targetHAngle.fields.y = fVar7 * fVar1 + local_58._4_4_;
    (__this->fields).targetHAngle.fields.z = fStack_50;
    fVar7 = (__this->fields).targetHAngle.fields.y;
    if ((fVar7 < (__this->fields).AngleLength.fields.y) ||
       ((__this->fields).AngleLength.fields.x + DAT_1823667a8 < fVar7)) {
      (__this->fields).IsHorizontalMove = true;
      return;
    }
    pUVar2 = (__this->fields).BasketPoint;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      puVar4 = (undefined8 *)UnityEngine_Transform__get_localEulerAngles(local_48,pUVar2,0);
      uVar5 = *puVar4;
      (__this->fields).targetHAngle.fields.x = (float)(int)uVar5;
      (__this->fields).targetHAngle.fields.y = (float)(int)((ulonglong)uVar5 >> 0x20);
      (__this->fields).targetHAngle.fields.z = *(float *)(puVar4 + 1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BasketballGameManager$$OnHorizontalMove @ 1806d6290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__OnHorizontalMove(BasketballGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  UnityEngine_Transform_o *pUVar5;
  code *pcVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  float fVar9;
  float local_78;
  float fStack_74;
  undefined8 local_68;
  float fStack_60;
  undefined4 uStack_5c;
  undefined1 local_58 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c41a2 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbcc0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbcc4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41a2 = '\x01';
  }
  pUVar5 = (__this->fields).BasketPoint;
  if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
    local_48 = 0;
    uStack_40 = 0;
    if (DAT_1826cadb0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240(
                             "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cadb0 = pcVar6;
    }
    (*DAT_1826cadb0)(pUVar5,&local_48);
    local_68 = local_48;
    fStack_60 = (float)(undefined4)uStack_40;
    uStack_5c = uStack_40._4_4_;
    puVar7 = (undefined8 *)FUN_181726830(local_58,&local_68);
    local_68 = *puVar7;
    fStack_60 = *(float *)(puVar7 + 1);
    uVar2 = (__this->fields).targetHAngle.fields.x;
    uVar3 = (__this->fields).targetHAngle.fields.y;
    fVar4 = (__this->fields).targetHAngle.fields.z;
    fVar1 = (__this->fields).AngleSpeed;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cb4a8 = pcVar6;
    }
    fVar9 = (float)(*DAT_1826cb4a8)();
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar9 = fVar9 * fVar1;
    if (DAT_1826d21a6 == '\0') {
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b28 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b2c + DAT_1826bf490),&local_48)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d21a6 = '\x01';
    }
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (fVar9 < 0.0) {
      fVar9 = 0.0;
    }
    else if (DAT_182365f50 < fVar9) {
      fVar9 = DAT_182365f50;
    }
    pUVar5 = (__this->fields).BasketPoint;
    if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
      local_68 = CONCAT44(((float)uVar3 - local_68._4_4_) * fVar9 + local_68._4_4_,
                          ((float)uVar2 - (float)local_68) * fVar9 + (float)local_68);
      fStack_60 = (fVar4 - fStack_60) * fVar9 + fStack_60;
      UnityEngine_Transform__set_localEulerAngles(pUVar5,&local_68,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BasketballGameManager$$AddScore @ 1806d6530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__AddScore(BasketballGameManager_o *__this,MethodInfo *method)

{
  RZBasketballUIPanel_o *__this_00;
  int iVar1;
  
  iVar1 = (__this->fields).count + 1;
  (__this->fields).count = iVar1;
  __this_00 = (__this->fields).UIPanel;
  if (__this_00 == (RZBasketballUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZBasketballUIPanel__ChangeScore
            (__this_00,iVar1 * (__this->fields).addEmotionCount,(MethodInfo *)0x0);
  BasketballGameManager__JudgeTips(__this,true,(MethodInfo *)0x0);
  return;
}


// ==== BasketballGameManager$$ResetCamera @ 1806d6580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__ResetCamera(BasketballGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  FMColor_o *pFVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pUVar1 = (__this->fields).texieCamera;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar1);
    if (lVar4 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar4,0);
      pFVar2 = (__this->fields).m_fmcolor;
      if (pFVar2 != (FMColor_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar4 = (*DAT_1826cda70)(pFVar2);
        if (lVar4 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ccce0 = pcVar3;
          }
                    /* WARNING: Could not recover jumptable at 0x0001806d6675. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar4,1);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BasketballGameManager$$JudgeTips @ 1806d66e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__JudgeTips(BasketballGameManager_o *__this,bool isAdd,MethodInfo *method)

{
  RZBasketballUIPanel_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *pFVar2;
  intptr_t *piVar3;
  LanguageTools_o *pLVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  UnityEngine_Events_UnityAction_o *pUVar8;
  UnityEngine_Events_UnityAction_o *pUVar9;
  undefined8 uVar10;
  
  if (DAT_1826c41ce == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc98 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc9c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41ce = '\x01';
  }
  __this_00 = (__this->fields).UIPanel;
  if (isAdd) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar5 != (System_Object_array *)0x0) {
      if ((STR_____26d9878 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(STR_____26d9878,(((pSVar5->obj).klass)->_1).element_class),
         lVar6 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pSVar5->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar5->m_Items[0] = STR_____26d9878;
      if (pLVar4 != (LanguageTools_o *)0x0) {
        pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
        pUVar8 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar3 = Method_BasketballGameManager_ShowBlankPanel__;
        (pUVar8->fields).super.super.method_ptr = *Method_BasketballGameManager_ShowBlankPanel__;
        (pUVar8->fields).super.super.method = (intptr_t)piVar3;
        (pUVar8->fields).super.super.m_target = (Il2CppObject *)__this;
        pUVar9 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar3 = Method_BasketballGameManager_OnNext__;
        (pUVar9->fields).super.super.method_ptr = *Method_BasketballGameManager_OnNext__;
        (pUVar9->fields).super.super.method = (intptr_t)piVar3;
        (pUVar9->fields).super.super.m_target = (Il2CppObject *)__this;
        if (__this_00 != (RZBasketballUIPanel_o *)0x0) {
          RZBasketballUIPanel__ShowTipPanel(__this_00,pSVar7,pUVar8,pUVar9,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar2 = (pFVar1->fields).m_AudioManager, pFVar2 != (FrameWork_AudioManager_o *)0x0))
          {
            FrameWork_AudioManager__PlaySound(pFVar2,STR_taozhong_26e3030,(MethodInfo *)0x0);
            BasketballGameManager__ShowEff(__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  else {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar5 != (System_Object_array *)0x0) {
      if ((STR_____26d9310 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(STR_____26d9310,(((pSVar5->obj).klass)->_1).element_class),
         lVar6 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pSVar5->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar5->m_Items[0] = STR_____26d9310;
      if (pLVar4 != (LanguageTools_o *)0x0) {
        pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
        pUVar8 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar3 = Method_BasketballGameManager_ShowBlankPanel__;
        (pUVar8->fields).super.super.method_ptr = *Method_BasketballGameManager_ShowBlankPanel__;
        (pUVar8->fields).super.super.method = (intptr_t)piVar3;
        (pUVar8->fields).super.super.m_target = (Il2CppObject *)__this;
        pUVar9 = (UnityEngine_Events_UnityAction_o *)
                 FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        piVar3 = Method_BasketballGameManager_OnNext__;
        (pUVar9->fields).super.super.method_ptr = *Method_BasketballGameManager_OnNext__;
        (pUVar9->fields).super.super.method = (intptr_t)piVar3;
        (pUVar9->fields).super.super.m_target = (Il2CppObject *)__this;
        if (__this_00 != (RZBasketballUIPanel_o *)0x0) {
          RZBasketballUIPanel__ShowTipPanel(__this_00,pSVar7,pUVar8,pUVar9,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar2 = (pFVar1->fields).m_AudioManager, pFVar2 != (FrameWork_AudioManager_o *)0x0))
          {
            FrameWork_AudioManager__PlaySound(pFVar2,STR_taozhongno_26dad80,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BasketballGameManager$$AddMiss @ 1806d6a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__AddMiss(BasketballGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &(__this->fields).miss;
  *piVar1 = *piVar1 + 1;
  return;
}


// ==== BasketballGameManager$$ShowBlankPanel @ 1806d6a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__ShowBlankPanel(BasketballGameManager_o *__this,MethodInfo *method)

{
  RZBasketballUIPanel_o *__this_00;
  
  __this_00 = (__this->fields).UIPanel;
  if (__this_00 == (RZBasketballUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZBasketballUIPanel__ShowBlankPanel
            (__this_00,(UnityEngine_Events_UnityAction_o *)0x0,(MethodInfo *)0x0);
  return;
}


// ==== BasketballGameManager$$OnNext @ 1806d6a70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__OnNext(BasketballGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  FMColor_o *pFVar2;
  CreateBallCtrl_o *pCVar3;
  UnityEngine_LineRenderer_o *pUVar4;
  ulonglong uVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  float local_38 [12];
  
  if (DAT_1826c4195 == '\0') {
    local_38[0] = 0.0;
    local_38[1] = 0.0;
    local_38[2] = 0.0;
    local_38[3] = 0.0;
    local_38[4] = 0.0;
    local_38[5] = 0.0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbcc8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbccc + DAT_1826bf490),local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4195 = '\x01';
  }
  if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Debug__Log(STR_OnNext_26d95b8,0);
  pUVar1 = (__this->fields).texieCamera;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar6;
    }
    lVar7 = (*DAT_1826cda70)(pUVar1);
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
      (*DAT_1826ccce0)(lVar7,0);
      pFVar2 = (__this->fields).m_fmcolor;
      if (pFVar2 != (FMColor_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cda70 = pcVar6;
        }
        lVar7 = (*DAT_1826cda70)(pFVar2);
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
          (*DAT_1826ccce0)(lVar7);
          if ((__this->fields).sum <= (__this->fields).miss + (__this->fields).count) {
            (__this->fields).isOver = true;
            BasketballGameManager__End(__this,(MethodInfo *)0x0);
            return;
          }
          pCVar3 = (__this->fields).createBall;
          if (pCVar3 != (CreateBallCtrl_o *)0x0) {
            (pCVar3->fields).BasketBall = (UnityEngine_GameObject_o *)0x0;
            (pCVar3->fields).isMove = false;
            (pCVar3->fields).IsUseGravity = true;
            pUVar1 = (pCVar3->fields).basketStatic;
            if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar6 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cda70 = pcVar6;
              }
              lVar7 = (*DAT_1826cda70)(pUVar1);
              if (lVar7 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar6 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826ccce0 = pcVar6;
                }
                (*DAT_1826ccce0)(lVar7,1);
                (__this->fields).isCtrl = true;
                (__this->fields).clickBtn0 = false;
                (__this->fields).isMoveBasket = false;
                pCVar3 = (__this->fields).createBall;
                if (pCVar3 != (CreateBallCtrl_o *)0x0) {
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar6 == (code *)0x0) {
                      uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826cdc30 = pcVar6;
                  }
                  lVar7 = (*DAT_1826cdc30)(pCVar3);
                  if (lVar7 != 0) {
                    local_38[1] = 0.0;
                    local_38[2] = 0.0;
                    local_38[0] = (__this->fields).EffortsLength.fields.y;
                    UnityEngine_Transform__set_localEulerAngles(lVar7,local_38,0);
                    local_38[2] = 0.0;
                    uVar5 = (ulonglong)(uint)(__this->fields).EffortsLength.fields.y;
                    (__this->fields).targetEffort.fields.x = (float)(int)uVar5;
                    (__this->fields).targetEffort.fields.y = (float)(int)(uVar5 >> 0x20);
                    (__this->fields).targetEffort.fields.z = 0.0;
                    pUVar4 = (__this->fields).LineCtrl;
                    if (pUVar4 != (UnityEngine_LineRenderer_o *)0x0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar6 == (code *)0x0) {
                          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar8,0);
                        }
                        DAT_1826cda70 = pcVar6;
                      }
                      lVar7 = (*DAT_1826cda70)(pUVar4);
                      if (lVar7 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar6 == (code *)0x0) {
                            uVar8 = FUN_180116240(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar8,0);
                          }
                          DAT_1826ccce0 = pcVar6;
                        }
                        (*DAT_1826ccce0)(lVar7,1);
                        (__this->fields).isOver = false;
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


// ==== BasketballGameManager$$BlankEnd @ 1806d6ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__BlankEnd(BasketballGameManager_o *__this,MethodInfo *method)

{
  bool bVar1;
  RZBasketballUIPanel_o *pRVar2;
  UnityEngine_UI_Button_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  pRVar2 = (__this->fields).UIPanel;
  (__this->fields).enable = (__this->fields).isOver == false;
  if ((pRVar2 != (RZBasketballUIPanel_o *)0x0) &&
     (pUVar3 = (pRVar2->fields).ExitBtn, pUVar3 != (UnityEngine_UI_Button_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar3);
    bVar1 = (__this->fields).isOver;
    if (lVar5 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
                    /* WARNING: Could not recover jumptable at 0x0001806d6f64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar5,bVar1 == false);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BasketballGameManager$$End @ 1806d6fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__End(BasketballGameManager_o *__this,MethodInfo *method)

{
  int iVar1;
  RZBasketballUIPanel_o *pRVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  BuffSystem_o *__this_00;
  EmotionSystem_o *__this_01;
  int32_t emotionnum;
  PlayerDeBuffInfo_o *pPVar5;
  
  if (DAT_1826c4178 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc80 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4178 = '\x01';
  }
  pRVar2 = (__this->fields).UIPanel;
  if (pRVar2 == (RZBasketballUIPanel_o *)0x0) goto LAB_1806d7168;
  RZBasketballUIPanel__HideNumberAnimator(pRVar2,(MethodInfo *)0x0);
  (__this->fields).enable = false;
  iVar1 = (__this->fields).count * 2;
  (__this->fields).endCount = iVar1;
  if (iVar1 == 0) {
    if ((__this->fields).miss == (__this->fields).sum) {
      (__this->fields).endCount = 1;
LAB_1806d705e:
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
         || (__this_00 = (pFVar4->fields).PlayerBuffSystem, __this_00 == (BuffSystem_o *)0x0))
      goto LAB_1806d7168;
      pPVar5 = BuffSystem__isHoldDebuff(__this_00,0x29,(MethodInfo *)0x0);
      if (pPVar5 != (PlayerDeBuffInfo_o *)0x0) {
        iVar1 = (__this->fields).endCount;
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(OptionValue_TypeInfo);
        }
        (__this->fields).endCount = (uint)OptionValue_TypeInfo->static_fields->AddEmotion + iVar1;
      }
    }
  }
  else if (0 < iVar1) goto LAB_1806d705e;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_01 = (pFVar4->fields).emotionSystem, __this_01 != (EmotionSystem_o *)0x0)) {
    emotionnum = EmotionSystem__GetFunWorkEmotion
                           (__this_01,4,(float)(__this->fields).endCount,(MethodInfo *)0x0);
    (__this->fields).endCount = emotionnum;
    pRVar2 = (__this->fields).UIPanel;
    if (pRVar2 != (RZBasketballUIPanel_o *)0x0) {
      RZBasketballUIPanel__ShowSettlementPanel
                (pRVar2,(__this->fields).count,(__this->fields).miss,emotionnum,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1806d7168:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BasketballGameManager$$ReleaseSmallGame @ 1806d7170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__ReleaseSmallGame(BasketballGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  FrameWork_UIManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  ResTools_o *__this_02;
  code *pcVar6;
  longlong lVar7;
  System_Object_array *pParam;
  Il2CppObject *pIVar8;
  undefined8 uVar9;
  undefined1 local_res18 [8];
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o local_28;
  undefined8 local_18;
  
  if (DAT_1826c4199 == '\0') {
    local_28.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_28.fields.m_Version = 0;
    local_28.fields._12_4_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbcd0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbcd4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4199 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
     (pUVar3 = (pFVar2->fields).LightParent, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar6 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826ccce0 = pcVar6;
    }
    (*DAT_1826ccce0)(pUVar3,1);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar1->fields).m_CameraManager, pFVar4 != (FrameWork_CameraManager_o *)0x0)) &&
       (pUVar5 = (pFVar4->fields).MainCamera, pUVar5 != (UnityEngine_Camera_o *)0x0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cda70 = pcVar6;
      }
      lVar7 = (*DAT_1826cda70)(pUVar5);
      if (lVar7 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar6 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826ccce0 = pcVar6;
        }
        (*DAT_1826ccce0)(lVar7,1);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
          FrameWork_UIManager__ExitPanel(__this_00,0x3c,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            __this_01 = (pFVar1->fields).m_MessageManager;
            pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            local_res18[0] = 1;
            pIVar8 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
            if (pParam != (System_Object_array *)0x0) {
              if (pIVar8 != (Il2CppObject *)0x0) {
                lVar7 = FUN_18011e180(pIVar8,(((pParam->obj).klass)->_1).element_class);
                if (lVar7 == 0) {
                  uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
              }
              if ((int)pParam->max_length == 0) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              pParam->m_Items[0] = pIVar8;
              if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
                FrameWork_MessageManager__DelayDispatchMessage
                          (__this_01,0x138a,pParam,(MethodInfo *)0x0);
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                   (__this_02 = (pFVar1->fields).m_ResTools, __this_02 != (ResTools_o *)0x0)) {
                  local_28.fields.m_InternalOp =
                       (__this->fields).SmallGamehandler.fields.m_InternalOp;
                  local_28.fields.m_Version = (__this->fields).SmallGamehandler.fields.m_Version;
                  local_28.fields._12_4_ =
                       *(undefined4 *)&(__this->fields).SmallGamehandler.fields.field_0xc;
                  ResTools__ReleaseHandler(__this_02,&local_28,(MethodInfo *)0x0);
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


// ==== BasketballGameManager$$SmallOverAction @ 1806d7470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__SmallOverAction
               (BasketballGameManager_o *__this,int32_t count,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res20 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41e3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbce0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbce4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41e3 = '\x01';
  }
  BasketballGameManager__ReleaseSmallGame(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_SceneManager, __this_00 != (FrameWork_SceneManager_o *)0x0)) {
    FrameWork_SceneManager__CheckTaskTrigger(__this_00,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res20[0] = 10;
      pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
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


// ==== BasketballGameManager$$GameOver @ 1806d75e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__GameOver(BasketballGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  EmotionSystem_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  undefined8 *puVar3;
  code *pcVar4;
  System_Object_array *objs;
  Il2CppObject *pIVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined4 local_res18 [4];
  
  if (DAT_1826c41cc == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc88 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc8c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41cc = '\x01';
  }
  if (DAT_1826cde10 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)");
    if (pcVar4 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cde10 = pcVar4;
  }
  (*DAT_1826cde10)(1);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_00 = (pFVar2->fields).emotionSystem, __this_00 != (EmotionSystem_o *)0x0)) {
    EmotionSystem__ChangeEmotion(__this_00,(float)(__this->fields).endCount,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res18[0] = 1;
      pIVar5 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if (objs != (System_Object_array *)0x0) {
        if (pIVar5 != (Il2CppObject *)0x0) {
          lVar6 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
          if (lVar6 == 0) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
        }
        if ((int)objs->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        objs->m_Items[0] = pIVar5;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar3 = Method_BasketballGameManager_<GameOver>b__87_0__;
        pIVar5[1].klass = (Il2CppClass *)*Method_BasketballGameManager_<GameOver>b__87_0__;
        pIVar5[2].monitor = puVar3;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar6 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar6 == 0) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        objs->m_Items[1] = pIVar5;
        if (__this_01 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowTopUI(__this_01,0x11,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BasketballGameManager$$<Start>b__46_0 @ 1806d7830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__<Start>b__46_0(BasketballGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  TransitionPanel_o *__this_02;
  undefined8 uVar4;
  undefined1 local_res18 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41d1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbd08 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbd0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41d1 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0;
    pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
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
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pParam,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
          __this_02 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                (__this_01,0x11,
                                 Method_FrameWork_UIManager_GetPanel<TransitionPanel>__);
          if (__this_02 != (TransitionPanel_o *)0x0) {
            TransitionPanel__CloseTopUI(__this_02,(MethodInfo *)0x0);
            BasketballGameManager__DelayStart(__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BasketballGameManager$$<ShowEff>b__54_0 @ 1806d79c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__<ShowEff>b__54_0(BasketballGameManager_o *__this,MethodInfo *method)

{
  BasketballGameManager_o *pBVar1;
  UnityEngine_Transform_o *pUVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41db == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbd00 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbd04 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41db = '\x01';
  }
  pBVar1 = BasketballGameManager_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Inequality(pBVar1,0,0);
  if (cVar3 == '\0') {
    return;
  }
  pUVar2 = (__this->fields).Fireworks;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar2);
    if (lVar5 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BasketballGameManager$$<OnCtrl>b__64_0 @ 1806d7b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__<OnCtrl>b__64_0(BasketballGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  FMColor_o *pFVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pUVar1 = (__this->fields).texieCamera;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar1);
    if (lVar4 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar4,1);
      pFVar2 = (__this->fields).m_fmcolor;
      if (pFVar2 != (FMColor_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar4 = (*DAT_1826cda70)(pFVar2);
        if (lVar4 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ccce0 = pcVar3;
          }
                    /* WARNING: Could not recover jumptable at 0x0001806d7c05. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar4,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BasketballGameManager$$<OnCtrl>b__64_1 @ 1806d7c70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__<OnCtrl>b__64_1(BasketballGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  BasketballGameManager_o *pBVar2;
  BallGoalsCtrl_o *pBVar3;
  char cVar4;
  
  if (DAT_1826c41cf == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbcf8 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41cf = '\x01';
  }
  pBVar2 = BasketballGameManager_TypeInfo->static_fields->SP;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(pBVar2);
  if (cVar4 == '\0') {
    return;
  }
  pBVar3 = (__this->fields).goalCtrl;
  if (pBVar3 != (BallGoalsCtrl_o *)0x0) {
    if (DAT_1826c418b == '\0') {
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb308 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c418b = '\x01';
    }
    if ((pBVar3->fields).isTrueExit != false) {
      return;
    }
    pBVar2 = BasketballGameManager_TypeInfo->static_fields->SP;
    if (pBVar2 != (BasketballGameManager_o *)0x0) {
      piVar1 = &(pBVar2->fields).miss;
      *piVar1 = *piVar1 + 1;
      pBVar2 = BasketballGameManager_TypeInfo->static_fields->SP;
      if (pBVar2 != (BasketballGameManager_o *)0x0) {
        BasketballGameManager__JudgeTips(pBVar2,false,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BasketballGameManager$$<GameOver>b__87_0 @ 1806d7de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballGameManager__<GameOver>b__87_0(BasketballGameManager_o *__this,MethodInfo *method)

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
  BasketballGameManager_o *local_10;
  
  if (DAT_1826c4171 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbcf0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbcf4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4171 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_1806d7e93;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1806d7e93:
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
  FUN_180c1b8e0(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<BasketballGameManager_<<GameOver>b__87_0>d>__
               );
  return;
}



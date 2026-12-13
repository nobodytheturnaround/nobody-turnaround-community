// ==== SFGameManager$$get_SendOutNum @ 18058c570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SFGameManager__get_SendOutNum(SFGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields)._sendoutnum;
}


// ==== SFGameManager$$set_SendOutNum @ 18092e850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameManager__set_SendOutNum(SFGameManager_o *__this,int32_t value,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *__this_01;
  FrameWork_UIManager_o *pFVar4;
  int32_t iVar5;
  SFGameUIPanel_o *pSVar6;
  
  if (DAT_1826c4f36 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40380 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40384 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f36 = '\x01';
  }
  iVar1 = (__this->fields)._sendoutnum;
  (__this->fields)._sendoutnum = value;
  if (value == 5) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_18092ea07;
    FrameWork_AudioManager__PlaySound(__this_00,STR_MissionAccomplished_26fb9a8,(MethodInfo *)0x0);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_01 = (pFVar3->fields).GetPlayerDataSystem, __this_01 != (PlayerDataSystem_o *)0x0)) {
    iVar5 = PlayerDataSystem__GetAbilityValue(__this_01,0x3eb,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar2->fields).m_UIManager, pFVar4 != (FrameWork_UIManager_o *)0x0)) {
      pSVar6 = (SFGameUIPanel_o *)
               FrameWork_UIManager__GetPanel<TransitionPanel>
                         (pFVar4,0x2d,Method_FrameWork_UIManager_GetPanel<SFGameUIPanel>__);
      if (pSVar6 != (SFGameUIPanel_o *)0x0) {
        SFGameUIPanel__ShowAddKPIAnima
                  (pSVar6,(iVar5 + 2) * (__this->fields)._sendoutnum,(iVar5 + 2) * (value - iVar1),
                   (MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar4 = (pFVar2->fields).m_UIManager, pFVar4 != (FrameWork_UIManager_o *)0x0)) {
          pSVar6 = (SFGameUIPanel_o *)
                   FrameWork_UIManager__GetPanel<TransitionPanel>
                             (pFVar4,0x2d,Method_FrameWork_UIManager_GetPanel<SFGameUIPanel>__);
          if (pSVar6 != (SFGameUIPanel_o *)0x0) {
            SFGameUIPanel__SetTargetUpdateValue
                      (pSVar6,(__this->fields)._sendoutnum,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_18092ea07:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SFGameManager$$Awake @ 18092ea10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameManager__Awake(SFGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ec8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40320 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40324 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ec8 = '\x01';
  }
  SFGameManager_TypeInfo->static_fields->Instance = __this;
  return;
}


// ==== SFGameManager$$OnDestroy @ 18092ea90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameManager__OnDestroy(SFGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ecc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40348 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4034c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ecc = '\x01';
  }
  SFGameManager_TypeInfo->static_fields->Instance = (SFGameManager_o *)0x0;
  return;
}


// ==== SFGameManager$$Start @ 18092eb10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameManager__Start(SFGameManager_o *__this,MethodInfo *method)

{
  (__this->fields).isGameOver = false;
  (__this->fields).isPreOver = false;
  SmallBaseManager__Start((SmallBaseManager_o *)__this,(MethodInfo *)0x0);
  return;
}


// ==== SFGameManager$$AddGameUI @ 18092eb20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameManager__AddGameUI(SFGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  intptr_t *piVar2;
  System_Action_o *act;
  System_Object_array *objs;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f10 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40318 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4031c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f10 = '\x01';
  }
  (__this->fields).super.workID = 2;
  (__this->fields).super.CurUIPanelName = 0x2d;
  (__this->fields).isEnable = false;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar2 = Method_SFGameManager_<AddGameUI>b__29_0__;
    (act->fields).super.super.method_ptr = *Method_SFGameManager_<AddGameUI>b__29_0__;
    (act->fields).super.super.method = (intptr_t)piVar2;
    (act->fields).super.super.m_target = (Il2CppObject *)__this;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x2d,act,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SFGameManager$$Init @ 18092ec30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameManager__Init(SFGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  SFGameUIPanel_o *pSVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerConf_o *pPVar7;
  undefined8 *puVar8;
  int32_t iVar9;
  longlong lVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f3c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40338 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4033c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f3c = '\x01';
  }
  pSVar2 = (__this->fields).UIPanel;
  if (((pSVar2 != (SFGameUIPanel_o *)0x0) &&
      (pUVar3 = (pSVar2->fields).StartBtn, pUVar3 != (UnityEngine_UI_Button_o *)0x0)) &&
     (pUVar4 = (pUVar3->fields).m_OnClick,
     pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
    pSVar2 = (__this->fields).UIPanel;
    if ((pSVar2 != (SFGameUIPanel_o *)0x0) &&
       (pUVar3 = (pSVar2->fields).StartBtn, pUVar3 != (UnityEngine_UI_Button_o *)0x0)) {
      pUVar4 = (pUVar3->fields).m_OnClick;
      lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar8 = Method_SFGameManager_<Init>b__30_0__;
      *(undefined8 *)(lVar10 + 0x10) = *Method_SFGameManager_<Init>b__30_0__;
      *(undefined8 **)(lVar10 + 0x28) = puVar8;
      *(SFGameManager_o **)(lVar10 + 0x20) = __this;
      if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar4,lVar10,0);
        (__this->fields).isPreOver = false;
        (__this->fields).singleleafnum = 1;
        (__this->fields).luckyDice = 0x3f;
        (__this->fields).absenceTime = 3;
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0))
        {
          iVar9 = FrameWork_PlayerManager__get_intelligenceLevel(pFVar6,(MethodInfo *)0x0);
          (__this->fields).acceptDice = (iVar9 + 10) * 5;
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
             ((pFVar6 = (pFVar5->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0
              && (pPVar7 = (pFVar6->fields).PlayerConf, pPVar7 != (PlayerConf_o *)0x0)))) {
            fVar1 = (pPVar7->fields)._stamina;
            (__this->fields).resultmoney = (int)(fVar1 + fVar1);
            SmallGameControl__Init((MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SFGameManager$$StartGameo @ 18092ede0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameManager__StartGameo(SFGameManager_o *__this,MethodInfo *method)

{
  (__this->fields).isEnable = true;
  SFGameManager__CreateNPC(__this,(MethodInfo *)0x0);
  return;
}


// ==== SFGameManager$$Update @ 18092edf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameManager__Update(SFGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *pFVar3;
  SFNpcNormal_o *pSVar4;
  bool bVar5;
  SFGameUIPanel_o *pSVar6;
  float fVar7;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4ed6 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40370 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40374 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c4ed6 = '\x01';
  }
  if ((((__this->fields).isPreOver == false) && ((__this->fields).isGameOver == false)) &&
     ((__this->fields).isEnable != false)) {
    if ((__this->fields).istryf != false) {
      bVar5 = SmallGameControl__getF((MethodInfo *)0x0);
      if ((bVar5) && ((__this->fields).isEnable != false)) {
        (__this->fields).istryf = false;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar3 = (pFVar2->fields).m_UIManager, pFVar3 != (FrameWork_UIManager_o *)0x0)) {
          pSVar6 = (SFGameUIPanel_o *)
                   FrameWork_UIManager__GetPanel<TransitionPanel>
                             (pFVar3,0x2d,Method_FrameWork_UIManager_GetPanel<SFGameUIPanel>__);
          if (pSVar6 != (SFGameUIPanel_o *)0x0) {
            SFGameUIPanel__NoticeGuideClose(pSVar6,(MethodInfo *)0x0);
            pSVar4 = (__this->fields).curSFNPC;
            if (pSVar4 != (SFNpcNormal_o *)0x0) {
              SFNpcNormal__NoticeToF(pSVar4,(MethodInfo *)0x0);
              return;
            }
          }
        }
        goto LAB_18092efe3;
      }
      fVar1 = (__this->fields).tryftarttime;
      fVar7 = (float)UnityEngine_Time__get_deltaTime(0);
      fVar7 = fVar7 + fVar1;
      (__this->fields).tryftarttime = fVar7;
      if (DAT_182366168 < fVar7) {
        (__this->fields).istryf = false;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar3 = (pFVar2->fields).m_UIManager, pFVar3 == (FrameWork_UIManager_o *)0x0)) {
LAB_18092efe3:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar6 = (SFGameUIPanel_o *)
                 FrameWork_UIManager__GetPanel<TransitionPanel>
                           (pFVar3,0x2d,Method_FrameWork_UIManager_GetPanel<SFGameUIPanel>__);
        if (pSVar6 == (SFGameUIPanel_o *)0x0) goto LAB_18092efe3;
        SFGameUIPanel__NoticeGuideClose(pSVar6,(MethodInfo *)0x0);
        pSVar4 = (__this->fields).curSFNPC;
        if (pSVar4 == (SFNpcNormal_o *)0x0) goto LAB_18092efe3;
        SFNpcNormal__NPCGoAway(pSVar4,(MethodInfo *)0x0);
      }
    }
    fVar1 = (__this->fields).createnpctime;
    fVar7 = (float)UnityEngine_Time__get_deltaTime(0);
    fVar7 = fVar7 + fVar1;
    (__this->fields).createnpctime = fVar7;
    if ((__this->fields).interval <= fVar7) {
      (__this->fields).createnpctime = 0.0;
      SFGameManager__CreateNPC(__this,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== SFGameManager$$NoticeFTry @ 18092eff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameManager__NoticeFTry(SFGameManager_o *__this,SFNpcNormal_o *sfn,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  SFMainPlayer_o *pSVar2;
  SFGameUIPanel_o *__this_01;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *txt;
  code *pcVar4;
  undefined8 uVar5;
  UnityEngine_Vector3_Fields local_38;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if (DAT_1826c4ead == '\0') {
    local_28._0_4_ = 0.0;
    local_28._4_4_ = 0.0;
    local_28._8_8_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40340 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40344 + DAT_1826bf490),local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ead = '\x01';
  }
  (__this->fields).istryf = true;
  (__this->fields).tryftarttime = 0.0;
  (__this->fields).curSFNPC = sfn;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    __this_01 = (SFGameUIPanel_o *)
                FrameWork_UIManager__GetPanel<TransitionPanel>
                          (__this_00,0x2d,Method_FrameWork_UIManager_GetPanel<SFGameUIPanel>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR__F____26f6a00 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR__F____26f6a00,(((pars->obj).klass)->_1).element_class),
         lVar3 == 0)) {
        uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((int)pars->max_length == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pars->m_Items[0] = STR__F____26f6a00;
      if (__this_02 != (LanguageTools_o *)0x0) {
        txt = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0);
        pSVar2 = (__this->fields).mainplayer;
        if (pSVar2 != (SFMainPlayer_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cdc30 = pcVar4;
          }
          lVar3 = (*DAT_1826cdc30)(pSVar2);
          if (lVar3 != 0) {
            local_38.x = 0.0;
            local_38.y = 0.0;
            local_38.z = 0.0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar4 == (code *)0x0) {
                uVar5 = FUN_180116240(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cade8 = pcVar4;
            }
            (*DAT_1826cade8)(lVar3,&local_38);
            if (__this_01 != (SFGameUIPanel_o *)0x0) {
              local_28._0_4_ = local_38.x;
              local_28._4_4_ = local_38.y;
              local_28._8_4_ = local_38.z;
              SFGameUIPanel__NoticeGuideTxt
                        (__this_01,txt,(UnityEngine_Vector3_o *)local_28,(MethodInfo *)0x0);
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


// ==== SFGameManager$$CreateNPC @ 18092f260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameManager__CreateNPC(SFGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_GameObject_array *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_AI_NavMeshAgent_o *pUVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  il2cpp_array_size_t iVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  code *pcVar12;
  longlong lVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  SFNpcNormal_o *__this_00;
  undefined8 uVar16;
  float fVar17;
  undefined4 uVar18;
  undefined8 local_78;
  float local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  if (DAT_1826c4f68 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40328 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4032c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f68 = '\x01';
  }
  (__this->fields).side = (__this->fields).side == false;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Vector3__get_zero(&local_78,0);
  UnityEngine_Vector3__get_zero(&local_78,0);
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)")
    ;
    if (pcVar12 == (code *)0x0) {
      uVar16 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar16,0);
    }
    DAT_1826cef00 = pcVar12;
  }
  uVar9 = (*DAT_1826cef00)(0,5);
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)")
    ;
    if (pcVar12 == (code *)0x0) {
      uVar16 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar16,0);
    }
    DAT_1826cef00 = pcVar12;
  }
  uVar10 = (*DAT_1826cef00)(0,5);
  if ((__this->fields).side == false) {
    pUVar1 = (__this->fields).BirthArea2;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_18092f89e;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cdc30 = pcVar12;
    }
    lVar13 = (*DAT_1826cdc30)(pUVar1);
    if (lVar13 == 0) goto LAB_18092f89e;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar12 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cac48 = pcVar12;
    }
    lVar13 = (*DAT_1826cac48)(lVar13,uVar9);
    if (lVar13 == 0) goto LAB_18092f89e;
    local_78 = 0;
    local_70 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cade8 = pcVar12;
    }
    (*DAT_1826cade8)(lVar13,&local_78);
    fVar17 = local_70;
    uVar9 = (undefined4)local_78;
    uVar18 = (undefined4)((ulonglong)local_78 >> 0x20);
    pUVar1 = (__this->fields).BirthArea1;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_18092f89e;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cdc30 = pcVar12;
    }
    lVar13 = (*DAT_1826cdc30)(pUVar1);
    if (lVar13 == 0) goto LAB_18092f89e;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar12 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cac48 = pcVar12;
    }
    lVar13 = (*DAT_1826cac48)(lVar13,uVar10);
    if (lVar13 == 0) goto LAB_18092f89e;
    local_78 = 0;
    local_70 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
LAB_18092f687:
      DAT_1826cade8 = pcVar12;
    }
  }
  else {
    pUVar1 = (__this->fields).BirthArea1;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_18092f89e;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cdc30 = pcVar12;
    }
    lVar13 = (*DAT_1826cdc30)(pUVar1);
    if (lVar13 == 0) goto LAB_18092f89e;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar12 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cac48 = pcVar12;
    }
    lVar13 = (*DAT_1826cac48)(lVar13,uVar9);
    if (lVar13 == 0) goto LAB_18092f89e;
    local_78 = 0;
    local_70 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cade8 = pcVar12;
    }
    (*DAT_1826cade8)(lVar13,&local_78);
    fVar17 = local_70;
    uVar9 = (undefined4)local_78;
    uVar18 = (undefined4)((ulonglong)local_78 >> 0x20);
    pUVar1 = (__this->fields).BirthArea2;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_18092f89e;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cdc30 = pcVar12;
    }
    lVar13 = (*DAT_1826cdc30)(pUVar1);
    if (lVar13 == 0) goto LAB_18092f89e;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar12 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cac48 = pcVar12;
    }
    lVar13 = (*DAT_1826cac48)(lVar13,uVar10);
    if (lVar13 == 0) goto LAB_18092f89e;
    local_78 = 0;
    local_70 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      goto LAB_18092f687;
    }
  }
  (*DAT_1826cade8)(lVar13,&local_78);
  fVar8 = local_70;
  uVar16 = local_78;
  pUVar2 = (__this->fields).npcObjs;
  if (pUVar2 != (UnityEngine_GameObject_array *)0x0) {
    iVar7 = pUVar2->max_length;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cef00 = pcVar12;
    }
    uVar11 = (*DAT_1826cef00)(0,(int)iVar7);
    pUVar2 = (__this->fields).npcObjs;
    if (pUVar2 != (UnityEngine_GameObject_array *)0x0) {
      if ((uint)pUVar2->max_length <= uVar11) {
        uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar16,0);
      }
      pUVar3 = pUVar2->m_Items[(int)uVar11];
      if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar14 = (undefined8 *)UnityEngine_Quaternion__get_identity(&local_68,0);
      uVar5 = *puVar14;
      uVar6 = puVar14[1];
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar12 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826cdc30 = pcVar12;
      }
      uVar15 = (*DAT_1826cdc30)(__this);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_78 = CONCAT44(uVar18,uVar9);
      local_70 = fVar17;
      local_68 = uVar5;
      uStack_60 = uVar6;
      lVar13 = FUN_180013f20(pUVar3,&local_78,&local_68,uVar15);
      if (lVar13 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar12 == (code *)0x0) {
            uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar16,0);
          }
          DAT_1826ccce0 = pcVar12;
        }
        (*DAT_1826ccce0)(lVar13,1);
        __this_00 = (SFNpcNormal_o *)UnityEngine_GameObject__AddComponent<object>(lVar13);
        if (__this_00 != (SFNpcNormal_o *)0x0) {
          SFNpcNormal__Init(__this_00,(MethodInfo *)0x0);
          (__this_00->fields).isIder = false;
          pUVar4 = (__this_00->fields).ag;
          if (pUVar4 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
            local_78 = uVar16;
            local_70 = fVar8;
            if (DAT_1826d3630 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.AI.NavMeshAgent::SetDestination_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar16 = FUN_180116240(
                                      "UnityEngine.AI.NavMeshAgent::SetDestination_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar16,0);
              }
              DAT_1826d3630 = pcVar12;
            }
            (*DAT_1826d3630)(pUVar4,&local_78);
            local_78._0_4_ = (undefined4)uVar16;
            local_78._4_4_ = SUB84(uVar16,4);
            (__this_00->fields).targetpos.fields.x = (float)(undefined4)local_78;
            (__this_00->fields).targetpos.fields.y = (float)local_78._4_4_;
            (__this_00->fields).targetpos.fields.z = fVar8;
            return;
          }
        }
      }
    }
  }
LAB_18092f89e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SFGameManager$$SetEnable @ 18092fa30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameManager__SetEnable(SFGameManager_o *__this,bool isenable,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *pFVar2;
  SFMainPlayer_o *pSVar3;
  SFPlayerController_o *__this_00;
  undefined4 uVar4;
  longlong lVar5;
  code *pcVar6;
  undefined8 uVar7;
  System_Collections_Generic_List_GameObject__o *pSVar8;
  uint uVar9;
  longlong lVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar9 = 0;
  if (DAT_1826c4f0c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40350 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40354 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f0c = '\x01';
  }
  (__this->fields).isEnable = isenable;
  uVar4 = DAT_182365f50;
  pSVar8 = (__this->fields).npclist;
  if (isenable) {
    if (pSVar8 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      lVar10 = 0x20;
      while ((int)uVar9 < (pSVar8->fields)._size) {
        if (pSVar8 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18092fca8;
        if ((uint)(pSVar8->fields)._size <= uVar9) {
LAB_18092fca0:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar5 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar10 + -0x20);
        if ((lVar5 == 0) ||
           (lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                              (lVar5,Method_UnityEngine_GameObject_GetComponent<Animator>__),
           lVar5 == 0)) goto LAB_18092fca8;
        if (DAT_1826d1d00 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Animator::set_speed(System.Single)");
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826d1d00 = pcVar6;
        }
        (*DAT_1826d1d00)(lVar5,uVar4);
        uVar9 = uVar9 + 1;
        lVar10 = lVar10 + 8;
        pSVar8 = (__this->fields).npclist;
        if (pSVar8 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18092fca8;
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_AudioManager, pFVar2 != (FrameWork_AudioManager_o *)0x0)) {
        FrameWork_AudioManager__ToResume(pFVar2,(MethodInfo *)0x0);
        return;
      }
    }
  }
  else if (pSVar8 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    lVar10 = 0x20;
    while ((int)uVar9 < (pSVar8->fields)._size) {
      if (pSVar8 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18092fca8;
      if ((uint)(pSVar8->fields)._size <= uVar9) goto LAB_18092fca0;
      lVar5 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar10 + -0x20);
      if ((lVar5 == 0) ||
         (lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar5,Method_UnityEngine_GameObject_GetComponent<Animator>__),
         lVar5 == 0)) goto LAB_18092fca8;
      if (DAT_1826d1d00 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Animator::set_speed(System.Single)");
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826d1d00 = pcVar6;
      }
      (*DAT_1826d1d00)(lVar5,0);
      uVar9 = uVar9 + 1;
      lVar10 = lVar10 + 8;
      pSVar8 = (__this->fields).npclist;
      if (pSVar8 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18092fca8;
    }
    pSVar3 = (__this->fields).mainplayer;
    if ((pSVar3 != (SFMainPlayer_o *)0x0) &&
       (__this_00 = (pSVar3->fields).controller, __this_00 != (SFPlayerController_o *)0x0)) {
      SFPlayerController__ControllerStop(__this_00,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_AudioManager, pFVar2 != (FrameWork_AudioManager_o *)0x0)) {
        FrameWork_AudioManager__ToPause(pFVar2,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_18092fca8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SFGameManager$$GameOver @ 18092fce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameManager__GameOver(SFGameManager_o *__this,bool isWin,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *__this_00;
  BuffSystem_o *__this_01;
  bool bVar3;
  int32_t iVar4;
  PlayerDeBuffInfo_o *pPVar5;
  
  if (DAT_1826c4ed7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40330 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ed7 = '\x01';
  }
  if ((__this->fields).isGameOver == false) {
    (__this->fields).isGameOver = true;
    SFGameManager__SetEnable(__this,false,(MethodInfo *)0x0);
    (__this->fields).super.overState = 0;
    bVar3 = (__this->fields)._sendoutnum < 5;
    if (bVar3) {
      (__this->fields).super.wages = 0.0;
      (__this->fields).super.basewages = 0.0;
      (__this->fields).super.extrawages = 0.0;
      (__this->fields).super.overState = 2;
    }
    if (isWin) {
      if (!bVar3) {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
           || (__this_00 = (pFVar2->fields).GetPlayerDataSystem,
              __this_00 == (PlayerDataSystem_o *)0x0)) {
LAB_18092fe77:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar4 = PlayerDataSystem__GetAbilityValue(__this_00,0x3eb,(MethodInfo *)0x0);
        (__this->fields).super.extrawages = (float)((iVar4 + 2) * (__this->fields)._sendoutnum);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
           || (__this_01 = (pFVar2->fields).PlayerBuffSystem, __this_01 == (BuffSystem_o *)0x0))
        goto LAB_18092fe77;
        pPVar5 = BuffSystem__isHoldDebuff(__this_01,0x29,(MethodInfo *)0x0);
        if (pPVar5 != (PlayerDeBuffInfo_o *)0x0) {
          (__this->fields).super.extrawages = (__this->fields).super.extrawages * DAT_182365ee8;
        }
      }
    }
    else {
      (__this->fields).super.wages = 0.0;
      (__this->fields).super.basewages = 0.0;
      (__this->fields).super.extrawages = 0.0;
      (__this->fields).super.overState = 1;
    }
    SmallBaseManager__ProcessMoney((SmallBaseManager_o *)__this,(MethodInfo *)0x0);
    (*(__this->klass->vtable)._10_ProcessOverFun.methodPtr)
              (__this,(__this->klass->vtable)._10_ProcessOverFun.method);
  }
  return;
}


// ==== SFGameManager$$SmallOverAction @ 18092fe80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameManager__SmallOverAction(SFGameManager_o *__this,bool isWin,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c4f15 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40358 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4035c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f15 = '\x01';
  }
  (*(__this->klass->vtable)._8_ReleaseSmallGame.methodPtr)
            (__this,(__this->klass->vtable)._8_ReleaseSmallGame.method);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,7,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SFGameManager$$.ctor @ 18092ff50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameManager___ctor(SFGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4eba == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40378 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4037c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4eba = '\x01';
  }
  (__this->fields).acceptDice = 0x3c;
  (__this->fields)._leafletnum = 0x19;
  (__this->fields).singleleafnum = 1;
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).npclist = pSVar1;
  (__this->fields).absenceTime = 5;
  (__this->fields).luckyDice = 0x3f;
  (__this->fields).interval = 10.0;
  (__this->fields).mainSpeed = 1.2;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== SFGameManager$$<AddGameUI>b__29_0 @ 180930040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameManager__<AddGameUI>b__29_0(SFGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  SFGameUIPanel_o *pSVar2;
  System_Object_array *pParam;
  Il2CppObject *pIVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined1 local_res18 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f29 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40360 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40364 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f29 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    pSVar2 = (SFGameUIPanel_o *)
             FrameWork_UIManager__GetPanel<TransitionPanel>
                       (__this_00,0x2d,Method_FrameWork_UIManager_GetPanel<SFGameUIPanel>__);
    (__this->fields).UIPanel = pSVar2;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = 0;
      pIVar3 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
      if (pParam != (System_Object_array *)0x0) {
        if (pIVar3 != (Il2CppObject *)0x0) {
          lVar4 = FUN_18011e180(pIVar3,(((pParam->obj).klass)->_1).element_class);
          if (lVar4 == 0) {
            uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar5,0);
          }
        }
        if ((int)pParam->max_length == 0) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pParam->m_Items[0] = pIVar3;
        if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_01,0x138a,pParam,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x00018093019a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(__this->klass->vtable)._6_Init.methodPtr)
                    (__this,(__this->klass->vtable)._6_Init.method);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SFGameManager$$<Init>b__30_0 @ 1809301d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SFGameManager__<Init>b__30_0(SFGameManager_o *__this,MethodInfo *method)

{
  SFGameUIPanel_o *pSVar1;
  UnityEngine_GameObject_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar4;
  code *pcVar5;
  System_Object_array *objs;
  Il2CppObject *pIVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f4f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40368 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4036c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f4f = '\x01';
  }
  pSVar1 = (__this->fields).UIPanel;
  if ((pSVar1 != (SFGameUIPanel_o *)0x0) &&
     (pUVar2 = (pSVar1->fields).UIGuideObj, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ccce0 = pcVar5;
    }
    (*DAT_1826ccce0)(pUVar2,0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar3->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar4 = Method_SFGameManager_StartGameo__;
      pIVar6[1].klass = (Il2CppClass *)*Method_SFGameManager_StartGameo__;
      pIVar6[2].monitor = puVar4;
      pIVar6[2].klass = (Il2CppClass *)__this;
      if (objs != (System_Object_array *)0x0) {
        lVar7 = FUN_18011e180(pIVar6,(((objs->obj).klass)->_1).element_class);
        if (lVar7 == 0) {
          uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        if ((int)objs->max_length == 0) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        objs->m_Items[0] = pIVar6;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowTopUI(__this_00,0x50,true,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



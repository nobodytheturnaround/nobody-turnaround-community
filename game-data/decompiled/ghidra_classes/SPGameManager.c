// ==== SPGameManager.<NoticeSliderOpen>d__40$$MoveNext @ 18001e1a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameManager_<NoticeSliderOpen>d__40__MoveNext
               (SPGameManager__NoticeSliderOpen_d__40_o *__this,MethodInfo *method)

{
  FUN_180939000(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== SPGameManager$$get_promotionSucessNum @ 180557450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SPGameManager__get_promotionSucessNum(SPGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields)._promotionSucessNum;
}


// ==== SPGameManager$$set_promotionSucessNum @ 180937320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameManager__set_promotionSucessNum(SPGameManager_o *__this,int32_t value,MethodInfo *method)

{
  int addmoney;
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *__this_00;
  int32_t iVar5;
  SPGameUIPanel_o *pSVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4eea == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40650 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40654 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4eea = '\x01';
  }
  (__this->fields)._promotionSucessNum = value;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar3 = (pFVar2->fields).m_UIManager, pFVar3 != (FrameWork_UIManager_o *)0x0)) {
    pSVar6 = (SPGameUIPanel_o *)
             FrameWork_UIManager__GetPanel<TransitionPanel>
                       (pFVar3,0x31,Method_FrameWork_UIManager_GetPanel<SPGameUIPanel>__);
    if (pSVar6 != (SPGameUIPanel_o *)0x0) {
      SPGameUIPanel__SetTargetUpdateValue
                (pSVar6,(__this->fields)._promotionSucessNum,(MethodInfo *)0x0);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar4 = (pFVar2->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0))
         && (__this_00 = (pFVar4->fields).GetPlayerDataSystem,
            __this_00 != (PlayerDataSystem_o *)0x0)) {
        iVar5 = PlayerDataSystem__GetAbilityValue(__this_00,0x3fd,(MethodInfo *)0x0);
        addmoney = iVar5 * 2 + 4;
        iVar1 = (__this->fields)._promotionSucessNum;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar3 = (pFVar2->fields).m_UIManager, pFVar3 != (FrameWork_UIManager_o *)0x0)) {
          pSVar6 = (SPGameUIPanel_o *)
                   FrameWork_UIManager__GetPanel<TransitionPanel>
                             (pFVar3,0x31,Method_FrameWork_UIManager_GetPanel<SPGameUIPanel>__);
          if (pSVar6 != (SPGameUIPanel_o *)0x0) {
            SPGameUIPanel__ShowAddKPIAnima(pSVar6,iVar1 * addmoney,addmoney,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SPGameManager$$set_SendOutNum @ 180937490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameManager__set_SendOutNum(SPGameManager_o *__this,int32_t value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  SPGameUIPanel_o *__this_02;
  
  if (DAT_1826c4f11 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40648 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4064c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f11 = '\x01';
  }
  (__this->fields)._sendoutnum = value;
  if (value == 3) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_180937588;
    FrameWork_AudioManager__PlaySound(__this_00,STR_MissionAccomplished_26fb9a8,(MethodInfo *)0x0);
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
    __this_02 = (SPGameUIPanel_o *)
                FrameWork_UIManager__GetPanel<TransitionPanel>
                          (__this_01,0x31,Method_FrameWork_UIManager_GetPanel<SPGameUIPanel>__);
    if (__this_02 != (SPGameUIPanel_o *)0x0) {
      SPGameUIPanel__SetTargetUpdateValue(__this_02,(__this->fields)._sendoutnum,(MethodInfo *)0x0);
      return;
    }
  }
LAB_180937588:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SPGameManager$$Awake @ 180937590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameManager__Awake(SPGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ece == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x405e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x405e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ece = '\x01';
  }
  SPGameManager_TypeInfo->static_fields->Instance = __this;
  return;
}


// ==== SPGameManager$$OnDestroy @ 180937610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameManager__OnDestroy(SPGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4eab == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40610 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40614 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4eab = '\x01';
  }
  SPGameManager_TypeInfo->static_fields->Instance = (SPGameManager_o *)0x0;
  return;
}


// ==== SPGameManager$$AddGameUI @ 180937690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameManager__AddGameUI(SPGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  intptr_t *piVar2;
  System_Action_o *act;
  System_Object_array *objs;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ecf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x405d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x405dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ecf = '\x01';
  }
  (__this->fields).super.workID = 8;
  (__this->fields).super.CurUIPanelName = 0x31;
  (__this->fields).isEnable = false;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar2 = Method_SPGameManager_<AddGameUI>b__31_0__;
    (act->fields).super.super.method_ptr = *Method_SPGameManager_<AddGameUI>b__31_0__;
    (act->fields).super.super.method = (intptr_t)piVar2;
    (act->fields).super.super.m_target = (Il2CppObject *)__this;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x31,act,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SPGameManager$$Init @ 1809377a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameManager__Init(SPGameManager_o *__this,MethodInfo *method)

{
  SPGameUIPanel_o *pSVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *__this_00;
  undefined8 *puVar5;
  int32_t iVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f48 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x405f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x405fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f48 = '\x01';
  }
  pSVar1 = (__this->fields).UIPanel;
  if (((pSVar1 != (SPGameUIPanel_o *)0x0) &&
      (pUVar2 = (pSVar1->fields).StartBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) &&
     (pUVar3 = (pUVar2->fields).m_OnClick,
     pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
    pSVar1 = (__this->fields).UIPanel;
    if ((pSVar1 != (SPGameUIPanel_o *)0x0) &&
       (pUVar2 = (pSVar1->fields).StartBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
      pUVar3 = (pUVar2->fields).m_OnClick;
      lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar5 = Method_SPGameManager_<Init>b__32_0__;
      *(undefined8 *)(lVar7 + 0x10) = *Method_SPGameManager_<Init>b__32_0__;
      *(undefined8 **)(lVar7 + 0x28) = puVar5;
      *(SPGameManager_o **)(lVar7 + 0x20) = __this;
      if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar3);
        SPGameManager__set_SendOutNum(__this,0,(MethodInfo *)0x0);
        (__this->fields).isPreOver = false;
        (__this->fields).absenceTime = 3;
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar4->fields).m_PlayerManager,
           __this_00 != (FrameWork_PlayerManager_o *)0x0)) {
          iVar6 = FrameWork_PlayerManager__get_mentalityLevel(__this_00,(MethodInfo *)0x0);
          (__this->fields).acceptDice = iVar6 * 2 + 0x50;
          (__this->fields).gametime = 0x3c;
          SPGameManager__set_promotionSucessNum(__this,0,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SPGameManager$$StartGameo @ 180937920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameManager__StartGameo(SPGameManager_o *__this,MethodInfo *method)

{
  (__this->fields).isEnable = true;
  SPGameManager__CreateNPC(__this,(MethodInfo *)0x0);
  return;
}


// ==== SPGameManager$$Update @ 180937930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameManager__Update(SPGameManager_o *__this,MethodInfo *method)

{
  float *pfVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *pFVar3;
  longlong lVar4;
  UnityEngine_UI_Text_o *pUVar5;
  FrameWork_PlayerManager_o *__this_00;
  char cVar6;
  int32_t iVar7;
  SPGameUIPanel_o *__this_01;
  TransitionPanel_o *pTVar8;
  SPNpcNormal_o *pSVar9;
  bool iswin;
  float fVar10;
  float fVar11;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4ebc == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40638 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4063c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ebc = '\x01';
  }
  if ((((__this->fields).isPreOver == false) && ((__this->fields).isGameOver == false)) &&
     ((__this->fields).isEnable != false)) {
    if ((__this->fields).isslider != false) {
      fVar11 = (__this->fields).tryeststarttime;
      fVar10 = (float)UnityEngine_Time__get_deltaTime(0);
      fVar10 = fVar10 + fVar11;
      (__this->fields).tryeststarttime = fVar10;
      if (DAT_182366168 < fVar10) {
        (__this->fields).isslider = false;
        (__this->fields).tryeststarttime = 0.0;
        pSVar9 = (__this->fields).curSFNPC;
        if (pSVar9 == (SPNpcNormal_o *)0x0) goto LAB_180937bca;
        SPNpcNormal__NPCGoAway(pSVar9,(MethodInfo *)0x0);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar3 = (pFVar2->fields).m_UIManager, pFVar3 == (FrameWork_UIManager_o *)0x0))
        goto LAB_180937bca;
        __this_01 = (SPGameUIPanel_o *)
                    FrameWork_UIManager__GetPanel<TransitionPanel>
                              (pFVar3,0x31,Method_FrameWork_UIManager_GetPanel<SPGameUIPanel>__);
        if (__this_01 == (SPGameUIPanel_o *)0x0) goto LAB_180937bca;
        SPGameUIPanel__NoticePromoteClose(__this_01,(MethodInfo *)0x0);
      }
      cVar6 = UnityEngine_Input__GetKeyDown(0x20);
      if ((cVar6 != '\0') && ((__this->fields).isEnable != false)) {
        (__this->fields).isslider = false;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar3 = (pFVar2->fields).m_UIManager, pFVar3 == (FrameWork_UIManager_o *)0x0)) {
LAB_180937bca:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pTVar8 = FrameWork_UIManager__GetPanel<TransitionPanel>
                           (pFVar3,0x31,Method_FrameWork_UIManager_GetPanel<SPGameUIPanel>__);
        if (pTVar8 == (TransitionPanel_o *)0x0) goto LAB_180937bca;
        lVar4 = *(longlong *)&pTVar8[2].fields.super.QuitPanel;
        if (lVar4 != 0) {
          DG_Tweening_TweenExtensions__Kill(lVar4,0);
        }
        pUVar5 = pTVar8[1].fields.Label;
        if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) goto LAB_180937bca;
        fVar11 = (float)(*(pUVar5->klass->vtable)._46_Raycast.methodPtr)();
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
           (__this_00 = (pFVar2->fields).m_PlayerManager,
           __this_00 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_180937bca;
        iVar7 = FrameWork_PlayerManager__get_intelligenceLevel(__this_00,(MethodInfo *)0x0);
        if ((fVar11 < DAT_182365e18) ||
           ((float)(iVar7 / 2 + 2) * DAT_182365cd4 + DAT_182365e18 < fVar11)) {
          pSVar9 = (__this->fields).curSFNPC;
          if (pSVar9 == (SPNpcNormal_o *)0x0) goto LAB_180937bca;
          iswin = false;
        }
        else {
          pSVar9 = (__this->fields).curSFNPC;
          if (pSVar9 == (SPNpcNormal_o *)0x0) goto LAB_180937bca;
          iswin = true;
        }
        SPNpcNormal__NoticePormoteResult(pSVar9,iswin,(MethodInfo *)0x0);
      }
    }
    fVar11 = (__this->fields).createnpctime;
    fVar10 = (float)UnityEngine_Time__get_deltaTime(0);
    fVar10 = fVar10 + fVar11;
    (__this->fields).createnpctime = fVar10;
    pfVar1 = &(__this->fields).NPCInterval;
    if (*pfVar1 <= fVar10 && fVar10 != *pfVar1) {
      (__this->fields).createnpctime = 0.0;
      SPGameManager__CreateNPC(__this,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== SPGameManager$$NoticeFTryEat @ 180937bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameManager__NoticeFTryEat(SPGameManager_o *__this,SPNpcNormal_o *sfn,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  SPMainPlayer_o *pSVar2;
  SPGameUIPanel_o *__this_01;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined1 local_28 [8];
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c4eb3 == '\0') {
    local_28._0_4_ = 0.0;
    local_28._4_4_ = 0.0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40600 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40604 + DAT_1826bf490),local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4eb3 = '\x01';
  }
  (__this->fields).istryeat = true;
  (__this->fields).tryeststarttime = 0.0;
  (__this->fields).curSFNPC = sfn;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    __this_01 = (SPGameUIPanel_o *)
                FrameWork_UIManager__GetPanel<TransitionPanel>
                          (__this_00,0x31,Method_FrameWork_UIManager_GetPanel<SPGameUIPanel>__);
    pSVar2 = (__this->fields).mainPlayer;
    if (pSVar2 != (SPMainPlayer_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(pSVar2);
      if (lVar4 != 0) {
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cade8 = pcVar3;
        }
        (*DAT_1826cade8)(lVar4);
        if (__this_01 != (SPGameUIPanel_o *)0x0) {
          local_28._0_4_ = 0.0;
          local_28._4_4_ = 0.0;
          local_20 = local_20 & 0xffffffff00000000;
          SPGameUIPanel__NoticeGuideTxt
                    (__this_01,0,(UnityEngine_Vector3_o *)local_28,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SPGameManager$$NoticeSliderOpen @ 180937d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameManager__NoticeSliderOpen(SPGameManager_o *__this,SPNpcNormal_o *sfn,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  SPGameManager_o *local_20;
  SPNpcNormal_o *local_18;
  undefined8 local_10;
  
  if (DAT_1826c4f74 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40608 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4060c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f74 = '\x01';
  }
  local_44 = 0;
  local_10 = 0;
  local_20 = __this;
  local_18 = sfn;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180937e5a;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180937e5a:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_181c9f310(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SPGameManager_<NoticeSliderOpen>d__40>__
               );
  return;
}


// ==== SPGameManager$$CreateNPC @ 180937ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameManager__CreateNPC(SPGameManager_o *__this,MethodInfo *method)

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
  SPNpcNormal_o *__this_00;
  undefined8 uVar16;
  float fVar17;
  undefined4 uVar18;
  undefined8 local_78;
  float local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  if (DAT_1826c4ed1 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x405e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x405ec + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ed1 = '\x01';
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
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_1809384fe;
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
    if (lVar13 == 0) goto LAB_1809384fe;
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
    if (lVar13 == 0) goto LAB_1809384fe;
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
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_1809384fe;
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
    if (lVar13 == 0) goto LAB_1809384fe;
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
    if (lVar13 == 0) goto LAB_1809384fe;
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
LAB_1809382e7:
      DAT_1826cade8 = pcVar12;
    }
  }
  else {
    pUVar1 = (__this->fields).BirthArea1;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_1809384fe;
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
    if (lVar13 == 0) goto LAB_1809384fe;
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
    if (lVar13 == 0) goto LAB_1809384fe;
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
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_1809384fe;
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
    if (lVar13 == 0) goto LAB_1809384fe;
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
    if (lVar13 == 0) goto LAB_1809384fe;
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
      goto LAB_1809382e7;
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
        __this_00 = (SPNpcNormal_o *)UnityEngine_GameObject__AddComponent<object>(lVar13);
        if (__this_00 != (SPNpcNormal_o *)0x0) {
          SPNpcNormal__Init(__this_00,(MethodInfo *)0x0);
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
LAB_1809384fe:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SPGameManager$$SetEnable @ 180938690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameManager__SetEnable(SPGameManager_o *__this,bool isenable,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *pFVar2;
  SPMainPlayer_o *pSVar3;
  SPPlayerController_o *__this_00;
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
  if (DAT_1826c4ed2 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40618 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4061c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ed2 = '\x01';
  }
  (__this->fields).isEnable = isenable;
  uVar4 = DAT_182365f50;
  pSVar8 = (__this->fields).npclist;
  if (isenable) {
    if (pSVar8 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      lVar10 = 0x20;
      while ((int)uVar9 < (pSVar8->fields)._size) {
        if (pSVar8 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_180938905;
        if ((uint)(pSVar8->fields)._size <= uVar9) {
LAB_1809388fd:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar5 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar10 + -0x20);
        if ((lVar5 == 0) ||
           (lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                              (lVar5,Method_UnityEngine_GameObject_GetComponent<Animator>__),
           lVar5 == 0)) goto LAB_180938905;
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
        if (pSVar8 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_180938905;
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
      if (pSVar8 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_180938905;
      if ((uint)(pSVar8->fields)._size <= uVar9) goto LAB_1809388fd;
      lVar5 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar10 + -0x20);
      if ((lVar5 == 0) ||
         (lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar5,Method_UnityEngine_GameObject_GetComponent<Animator>__),
         lVar5 == 0)) goto LAB_180938905;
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
      if (pSVar8 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_180938905;
    }
    pSVar3 = (__this->fields).mainPlayer;
    if ((pSVar3 != (SPMainPlayer_o *)0x0) &&
       (__this_00 = (pSVar3->fields).controller, __this_00 != (SPPlayerController_o *)0x0)) {
      SPPlayerController__ControllerStop(__this_00,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_AudioManager, pFVar2 != (FrameWork_AudioManager_o *)0x0)) {
        FrameWork_AudioManager__ToPause(pFVar2,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_180938905:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SPGameManager$$GameOver @ 180938940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameManager__GameOver(SPGameManager_o *__this,bool isWin,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *__this_00;
  BuffSystem_o *__this_01;
  bool bVar3;
  int32_t iVar4;
  PlayerDeBuffInfo_o *pPVar5;
  
  if (DAT_1826c4f44 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x405f0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f44 = '\x01';
  }
  if ((__this->fields).isGameOver == false) {
    (__this->fields).isGameOver = true;
    SPGameManager__SetEnable(__this,false,(MethodInfo *)0x0);
    (__this->fields).super.overState = 0;
    bVar3 = (__this->fields)._promotionSucessNum < 3;
    if (bVar3) {
      (__this->fields).super.wages = 0.0;
      (__this->fields).super.basewages = 0.0;
      (__this->fields).super.extrawages = 0.0;
      (__this->fields).super.overState = 2;
    }
    (__this->fields).super.deposit = 0;
    if (isWin) {
      if (!bVar3) {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
           || (__this_00 = (pFVar2->fields).GetPlayerDataSystem,
              __this_00 == (PlayerDataSystem_o *)0x0)) {
LAB_180938adc:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar4 = PlayerDataSystem__GetAbilityValue(__this_00,0x3fd,(MethodInfo *)0x0);
        (__this->fields).super.extrawages =
             (float)((iVar4 + 2) * (__this->fields)._promotionSucessNum * 2);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
           || (__this_01 = (pFVar2->fields).PlayerBuffSystem, __this_01 == (BuffSystem_o *)0x0))
        goto LAB_180938adc;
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


// ==== SPGameManager$$SmallOverAction @ 180938af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameManager__SmallOverAction(SPGameManager_o *__this,bool isWin,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c4f38 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40620 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40624 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f38 = '\x01';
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


// ==== SPGameManager$$.ctor @ 180938bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameManager___ctor(SPGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f59 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40640 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40644 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f59 = '\x01';
  }
  (__this->fields).acceptDice = 0x43;
  (__this->fields).PromotionDice = 0x32;
  (__this->fields).absenceTime = 5;
  (__this->fields).luckyDice = 0x3f;
  (__this->fields).gametime = 0x78;
  (__this->fields).NPCInterval = 2.0;
  (__this->fields).NPCSpeed = 1.0;
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).npclist = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== SPGameManager$$<AddGameUI>b__31_0 @ 180938cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameManager__<AddGameUI>b__31_0(SPGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  SPGameUIPanel_o *pSVar2;
  System_Object_array *pParam;
  Il2CppObject *pIVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined1 local_res18 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f1b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40628 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4062c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f1b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    pSVar2 = (SPGameUIPanel_o *)
             FrameWork_UIManager__GetPanel<TransitionPanel>
                       (__this_00,0x31,Method_FrameWork_UIManager_GetPanel<SPGameUIPanel>__);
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
                    /* WARNING: Could not recover jumptable at 0x000180938e0a. Too many branches */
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


// ==== SPGameManager$$<Init>b__32_0 @ 180938e40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SPGameManager__<Init>b__32_0(SPGameManager_o *__this,MethodInfo *method)

{
  SPGameUIPanel_o *pSVar1;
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
  
  if (DAT_1826c4f51 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40630 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40634 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f51 = '\x01';
  }
  pSVar1 = (__this->fields).UIPanel;
  if ((pSVar1 != (SPGameUIPanel_o *)0x0) &&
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
      puVar4 = Method_SPGameManager_StartGameo__;
      pIVar6[1].klass = (Il2CppClass *)*Method_SPGameManager_StartGameo__;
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



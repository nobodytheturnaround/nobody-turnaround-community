// ==== DoormanGameManager$$get_IsEnable @ 18051a160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DoormanGameManager__get_IsEnable(DoormanGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields)._IsEnable;
}


// ==== DoormanGameManager$$SetEnable @ 18051a170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__SetEnable(DoormanGameManager_o *__this,bool enable,MethodInfo *method)

{
  (__this->fields)._IsEnable = enable;
  return;
}


// ==== DoormanGameManager$$Awake @ 181d7fde0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__Awake(DoormanGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59ac == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bbb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bbb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59ac = '\x01';
  }
  DoormanGameManager_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== DoormanGameManager$$OnDestroy @ 181d7fe60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__OnDestroy(DoormanGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5990 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5990 = '\x01';
  }
  DoormanGameManager_TypeInfo->static_fields->SP = (DoormanGameManager_o *)0x0;
  return;
}


// ==== DoormanGameManager$$get_Data @ 181d7fee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DoormanData_o * DoormanGameManager__get_Data(DoormanGameManager_o *__this,MethodInfo *method)

{
  DoormanData_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d598a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d598a = '\x01';
  }
  __this_00 = (__this->fields).data;
  if (__this_00 == (DoormanData_o *)0x0) {
    __this_00 = (DoormanData_o *)FUN_18011e230(DoormanData_TypeInfo);
    DoormanData___ctor(__this_00,(MethodInfo *)0x0);
    (__this->fields).data = __this_00;
  }
  return __this_00;
}


// ==== DoormanGameManager$$get_CountDownTime @ 181d7ff80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float DoormanGameManager__get_CountDownTime(DoormanGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  fVar1 = (__this->fields).countdownTime;
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb258 = pcVar2;
  }
  fVar4 = (float)(*DAT_1826cb258)();
  return fVar1 - fVar4;
}


// ==== DoormanGameManager$$get_Score @ 181d7ffe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float DoormanGameManager__get_Score(DoormanGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  int32_t local_28;
  int32_t iStack_24;
  MemoryCheck_TkByte4_Fields MStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  local_28 = (__this->fields).money.fields.currentCryptoKey;
  iStack_24 = (__this->fields).money.fields.hiddenValue;
  MStack_20 = (__this->fields).money.fields.hiddenValueOldByte4.fields;
  uStack_1c = *(undefined4 *)&(__this->fields).money.fields.inited;
  local_18._0_4_ = (__this->fields).money.fields.fakeValue;
  local_18._4_1_ = (__this->fields).money.fields.fakeValueActive;
  local_18._5_3_ = *(undefined3 *)&(__this->fields).money.fields.field_0x15;
  fVar1 = (float)FUN_18085f9b0(&local_28);
  return fVar1;
}


// ==== DoormanGameManager$$get_MissScore @ 181d80010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t DoormanGameManager__get_MissScore(DoormanGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).miss;
}


// ==== DoormanGameManager$$get_NowTime @ 181d80020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float DoormanGameManager__get_NowTime(DoormanGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  DoormanData_o *pDVar3;
  code *pcVar4;
  undefined8 uVar5;
  float fVar6;
  
  pDVar3 = DoormanGameManager__get_Data(__this,(MethodInfo *)0x0);
  if (pDVar3 == (DoormanData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  fVar1 = (__this->fields).startTime;
  fVar2 = (pDVar3->fields).duration;
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cb258 = pcVar4;
  }
  fVar6 = (float)(*DAT_1826cb258)();
  return (fVar1 + fVar2) - fVar6;
}


// ==== DoormanGameManager$$Start @ 181d800b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__Start(DoormanGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  int32_t iVar2;
  code *pcVar3;
  longlong lVar4;
  DetectorsInst_o *pDVar5;
  undefined8 uVar6;
  undefined4 local_res8;
  undefined8 local_28;
  
  pUVar1 = (__this->fields).audioCtrl;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar1);
    if (lVar4 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar4,0);
      pUVar1 = (__this->fields).NPCInitStartPos;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar4 = (*DAT_1826cda70)(pUVar1);
        if (lVar4 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ccce0 = pcVar3;
          }
          (*DAT_1826ccce0)(lVar4,0);
          pUVar1 = (__this->fields).NPCStartPoint;
          if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar3 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cda70 = pcVar3;
            }
            lVar4 = (*DAT_1826cda70)(pUVar1);
            if (lVar4 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar3 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826ccce0 = pcVar3;
              }
              (*DAT_1826ccce0)(lVar4,0);
              (__this->fields).isCountdown = false;
              (__this->fields).isSleep = false;
              (__this->fields).isClickF = false;
              (__this->fields).isRun = false;
              (__this->fields).isInspection = false;
              (__this->fields).doorwayNpcCnt.fields = (System_Nullable_int__Fields)0x0;
              (__this->fields).isDestoryNPC = false;
              (__this->fields).isLazyDice = false;
              if (DAT_1826cef00 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0(
                                              "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                              );
                if (pcVar3 == (code *)0x0) {
                  uVar6 = FUN_180116240(
                                       "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cef00 = pcVar3;
              }
              iVar2 = (*DAT_1826cef00)();
              (__this->fields).factor = iVar2;
              (__this->fields).nextCnt = 0;
              (__this->fields).npcCnt = 0;
              iVar2 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
              local_res8._3_1_ = (undefined1)((uint)iVar2 >> 0x18);
              local_res8._0_3_ =
                   CONCAT12((char)((uint)iVar2 >> 8),
                            CONCAT11((char)((uint)iVar2 >> 0x10),(char)iVar2));
              pDVar5 = DetectorsInst__get_Inst((MethodInfo *)0x0);
              if (pDVar5 != (DetectorsInst_o *)0x0) {
                lVar4 = (ulonglong)(pDVar5->fields).isCheckMemoryModify << 0x20;
                (__this->fields).count = 0;
                (__this->fields).miss = 0;
                (__this->fields).money.fields.currentCryptoKey = iVar2;
                (__this->fields).money.fields.hiddenValue = local_res8;
                (__this->fields).money.fields.hiddenValueOldByte4 = (MemoryCheck_TkByte4_Fields)0x0;
                (__this->fields).money.fields.inited = true;
                *(undefined3 *)&(__this->fields).money.fields.field_0xd = 0;
                (__this->fields).money.fields.fakeValue = (float)(int)lVar4;
                (__this->fields).money.fields.fakeValueActive =
                     (bool)(char)((ulonglong)lVar4 >> 0x20);
                *(int3 *)&(__this->fields).money.fields.field_0x15 =
                     (int3)((ulonglong)lVar4 >> 0x28);
                SmallBaseManager__Start((SmallBaseManager_o *)__this,(MethodInfo *)0x0);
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


// ==== DoormanGameManager$$AddGameUI @ 181d803d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__AddGameUI(DoormanGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  intptr_t *piVar2;
  System_Action_o *act;
  System_Object_array *objs;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5991 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bb98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bb9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5991 = '\x01';
  }
  (__this->fields).super.workID = 4;
  (__this->fields).super.CurUIPanelName = 0x2a;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar2 = Method_DoormanGameManager_<AddGameUI>b__57_0__;
    (act->fields).super.super.method_ptr = *Method_DoormanGameManager_<AddGameUI>b__57_0__;
    (act->fields).super.super.method = (intptr_t)piVar2;
    (act->fields).super.super.m_target = (Il2CppObject *)__this;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x2a,act,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DoormanGameManager$$DelayStart @ 181d804d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__DelayStart(DoormanGameManager_o *__this,MethodInfo *method)

{
  FMColor_o *pFVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  RZDoorman_o *__this_02;
  undefined8 *puVar6;
  int32_t iVar7;
  RZDoormanUIPanel_o *pRVar8;
  longlong lVar9;
  code *pcVar10;
  longlong *plVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  System_String_o *pSVar14;
  Il2CppObject *pIVar15;
  System_Collections_Generic_List_RZNPCConfig__o *pSVar16;
  DoormanData_o *pDVar17;
  undefined8 uVar18;
  UnityEngine_UI_Text_o *pUVar19;
  int local_res8 [2];
  
  if (DAT_1826d59e9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bbe8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bbec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59e9 = '\x01';
  }
  pFVar1 = (__this->fields).super.fM;
  if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(RZInsert_TypeInfo);
  }
  if (pFVar1 != (FMColor_o *)0x0) {
    (pFVar1->fields).PaintRadius = RZInsert_TypeInfo->static_fields->PaintRadius;
    pFVar1 = (__this->fields).super.fM;
    if (pFVar1 != (FMColor_o *)0x0) {
      (pFVar1->fields).PaintBlurLevel = RZInsert_TypeInfo->static_fields->PaintBlurLevel;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
         && (__this_00 = (pFVar3->fields).GetPlayerDataSystem,
            __this_00 != (PlayerDataSystem_o *)0x0)) {
        iVar7 = PlayerDataSystem__GetAbilityValue(__this_00,0x3f3,(MethodInfo *)0x0);
        (__this->fields).abilityValue = iVar7;
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0))
        {
          iVar7 = FrameWork_PlayerManager__get_mentalityLevel(pFVar3,(MethodInfo *)0x0);
          (__this->fields).xinzhi = iVar7;
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (__this_01 = (pFVar2->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0))
          {
            pRVar8 = (RZDoormanUIPanel_o *)
                     FrameWork_UIManager__GetPanel<TransitionPanel>
                               (__this_01,0x2a,
                                Method_FrameWork_UIManager_GetPanel<RZDoormanUIPanel>__);
            (__this->fields).UIPanel = pRVar8;
            if (pRVar8 != (RZDoormanUIPanel_o *)0x0) {
              SmallBaseManager__ShowSmallWorkTool
                        ((pRVar8->fields).tooltipsObj,(__this->fields).super.workID,
                         (MethodInfo *)0x0);
              pRVar8 = (__this->fields).UIPanel;
              if (pRVar8 != (RZDoormanUIPanel_o *)0x0) {
                RZDoormanUIPanel__SetStartTrans(pRVar8,false,(MethodInfo *)0x0);
                pRVar8 = (__this->fields).UIPanel;
                if (((pRVar8 != (RZDoormanUIPanel_o *)0x0) &&
                    (pUVar4 = (pRVar8->fields).GuideCloseBtn,
                    pUVar4 != (UnityEngine_UI_Button_o *)0x0)) &&
                   (pUVar5 = (pUVar4->fields).m_OnClick,
                   pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                  pRVar8 = (__this->fields).UIPanel;
                  if ((pRVar8 != (RZDoormanUIPanel_o *)0x0) &&
                     (pUVar4 = (pRVar8->fields).GuideCloseBtn,
                     pUVar4 != (UnityEngine_UI_Button_o *)0x0)) {
                    pUVar5 = (pUVar4->fields).m_OnClick;
                    lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar6 = Method_DoormanGameManager_ClickGuideCloseButton__;
                    *(undefined8 *)(lVar9 + 0x10) =
                         *Method_DoormanGameManager_ClickGuideCloseButton__;
                    *(undefined8 **)(lVar9 + 0x28) = puVar6;
                    *(DoormanGameManager_o **)(lVar9 + 0x20) = __this;
                    if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar9);
                      pRVar8 = (__this->fields).UIPanel;
                      if ((pRVar8 != (RZDoormanUIPanel_o *)0x0) &&
                         (pUVar4 = (pRVar8->fields).GuideCloseBtn,
                         pUVar4 != (UnityEngine_UI_Button_o *)0x0)) {
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar10 == (code *)0x0) {
                            uVar18 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar18,0);
                          }
                          DAT_1826cdc30 = pcVar10;
                        }
                        lVar9 = (*DAT_1826cdc30)(pUVar4);
                        if (lVar9 != 0) {
                          if (DAT_1826cac48 == (code *)0x0) {
                            pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                            if (pcVar10 == (code *)0x0) {
                              uVar18 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)"
                                                    );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar18,0);
                            }
                            DAT_1826cac48 = pcVar10;
                          }
                          lVar9 = (*DAT_1826cac48)(lVar9,0);
                          if (lVar9 != 0) {
                            plVar11 = (longlong *)
                                      UnityEngine_Component__GetComponent<Renderer>
                                                (lVar9,
                                                 Method_UnityEngine_Component_GetComponent<Text>__);
                            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                            pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                            if (pSVar13 != (System_Object_array *)0x0) {
                              if ((STR______2711210 != (Il2CppObject *)0x0) &&
                                 (lVar9 = FUN_18011e180(STR______2711210,
                                                        (((pSVar13->obj).klass)->_1).element_class),
                                 lVar9 == 0)) {
                                uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar18,0);
                              }
                              if ((int)pSVar13->max_length == 0) {
                                uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar18,0);
                              }
                              pSVar13->m_Items[0] = STR______2711210;
                              if ((pLVar12 != (LanguageTools_o *)0x0) &&
                                 (pSVar14 = LanguageTools__GetLanguage
                                                      (pLVar12,pSVar13,(MethodInfo *)0x0),
                                 plVar11 != (longlong *)0x0)) {
                                (**(code **)(*plVar11 + 0x5e0))(plVar11,pSVar14);
                                pRVar8 = (__this->fields).UIPanel;
                                if ((__this->fields).xinzhi < 10) {
                                  if (pRVar8 == (RZDoormanUIPanel_o *)0x0) goto LAB_181d80e60;
                                  pUVar19 = (pRVar8->fields).GoodText;
                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                    FUN_180125050();
                                  }
                                  pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                  pSVar13 = (System_Object_array *)
                                            FUN_18010dcc0(object___TypeInfo,3);
                                  if (pSVar13 == (System_Object_array *)0x0) goto LAB_181d80e60;
                                  if ((STR________________0_______1___2716ee0 != (Il2CppObject *)0x0
                                      ) && (lVar9 = FUN_18011e180(
                                                  STR________________0_______1___2716ee0,
                                                  (((pSVar13->obj).klass)->_1).element_class),
                                           lVar9 == 0)) {
                                    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar18,0);
                                  }
                                  if ((int)pSVar13->max_length == 0) {
                                    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar18,0);
                                  }
                                  pSVar13->m_Items[0] = STR________________0_______1___2716ee0;
                                  local_res8[0] = (__this->fields).xinzhi * 10;
                                  pIVar15 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                                  if ((pIVar15 != (Il2CppObject *)0x0) &&
                                     (lVar9 = FUN_18011e180(pIVar15,(((pSVar13->obj).klass)->_1).
                                                                    element_class), lVar9 == 0)) {
                                    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar18,0);
                                  }
                                  if ((uint)pSVar13->max_length < 2) {
                                    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar18,0);
                                  }
                                  pSVar13->m_Items[1] = pIVar15;
                                  local_res8[0] = ((__this->fields).xinzhi + 1) * 10;
                                  pIVar15 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                                  if ((pIVar15 != (Il2CppObject *)0x0) &&
                                     (lVar9 = FUN_18011e180(pIVar15,(((pSVar13->obj).klass)->_1).
                                                                    element_class), lVar9 == 0)) {
                                    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar18,0);
                                  }
                                  if ((uint)pSVar13->max_length < 3) {
                                    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar18,0);
                                  }
                                  pSVar13->m_Items[2] = pIVar15;
                                }
                                else {
                                  if (pRVar8 == (RZDoormanUIPanel_o *)0x0) goto LAB_181d80e60;
                                  pUVar19 = (pRVar8->fields).GoodText;
                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                    FUN_180125050();
                                  }
                                  pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                  pSVar13 = (System_Object_array *)
                                            FUN_18010dcc0(object___TypeInfo,2);
                                  if (pSVar13 == (System_Object_array *)0x0) goto LAB_181d80e60;
                                  if ((STR________________0___271be98 != (Il2CppObject *)0x0) &&
                                     (lVar9 = FUN_18011e180(STR________________0___271be98,
                                                            (((pSVar13->obj).klass)->_1).
                                                            element_class), lVar9 == 0)) {
                                    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar18,0);
                                  }
                                  if ((int)pSVar13->max_length == 0) {
                                    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar18,0);
                                  }
                                  pSVar13->m_Items[0] = STR________________0___271be98;
                                  local_res8[0] = 100;
                                  pIVar15 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                                  if ((pIVar15 != (Il2CppObject *)0x0) &&
                                     (lVar9 = FUN_18011e180(pIVar15,(((pSVar13->obj).klass)->_1).
                                                                    element_class), lVar9 == 0)) {
                                    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar18,0);
                                  }
                                  if ((uint)pSVar13->max_length < 2) {
                                    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar18,0);
                                  }
                                  pSVar13->m_Items[1] = pIVar15;
                                }
                                if ((pLVar12 != (LanguageTools_o *)0x0) &&
                                   (pSVar14 = LanguageTools__GetLanguage
                                                        (pLVar12,pSVar13,(MethodInfo *)0x0),
                                   pUVar19 != (UnityEngine_UI_Text_o *)0x0)) {
                                  (*(pUVar19->klass->vtable)._75_set_text.methodPtr)
                                            (pUVar19,pSVar14,
                                             (pUVar19->klass->vtable)._75_set_text.method);
                                  pRVar8 = (__this->fields).UIPanel;
                                  if ((pRVar8 != (RZDoormanUIPanel_o *)0x0) &&
                                     ((pUVar4 = (pRVar8->fields).HelpBtn,
                                      pUVar4 != (UnityEngine_UI_Button_o *)0x0 &&
                                      (pUVar5 = (pUVar4->fields).m_OnClick,
                                      pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)))
                                     ) {
                                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                                    pRVar8 = (__this->fields).UIPanel;
                                    if ((pRVar8 != (RZDoormanUIPanel_o *)0x0) &&
                                       (pUVar4 = (pRVar8->fields).HelpBtn,
                                       pUVar4 != (UnityEngine_UI_Button_o *)0x0)) {
                                      pUVar5 = (pUVar4->fields).m_OnClick;
                                      lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo)
                                      ;
                                      puVar6 = Method_DoormanGameManager_ClickHelpButton__;
                                      *(undefined8 *)(lVar9 + 0x10) =
                                           *Method_DoormanGameManager_ClickHelpButton__;
                                      *(undefined8 **)(lVar9 + 0x28) = puVar6;
                                      *(DoormanGameManager_o **)(lVar9 + 0x20) = __this;
                                      if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                    0x0) {
                                        UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar9,0);
                                        pRVar8 = (__this->fields).UIPanel;
                                        if ((pRVar8 != (RZDoormanUIPanel_o *)0x0) &&
                                           (pUVar4 = (pRVar8->fields).HelpBtn,
                                           pUVar4 != (UnityEngine_UI_Button_o *)0x0)) {
                                          if (DAT_1826cdc30 == (code *)0x0) {
                                            pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                            if (pcVar10 == (code *)0x0) {
                                              uVar18 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar18,0);
                                            }
                                            DAT_1826cdc30 = pcVar10;
                                          }
                                          lVar9 = (*DAT_1826cdc30)(pUVar4);
                                          if (lVar9 != 0) {
                                            if (DAT_1826cabe8 == (code *)0x0) {
                                              pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetParent()");
                                              if (pcVar10 == (code *)0x0) {
                                                uVar18 = FUN_180116240(
                                                  "UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar18,0);
                                              }
                                              DAT_1826cabe8 = pcVar10;
                                            }
                                            lVar9 = (*DAT_1826cabe8)(lVar9);
                                            if (lVar9 != 0) {
                                              if (DAT_1826cda70 == (code *)0x0) {
                                                pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                if (pcVar10 == (code *)0x0) {
                                                  uVar18 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar18,0);
                                                }
                                                DAT_1826cda70 = pcVar10;
                                              }
                                              lVar9 = (*DAT_1826cda70)(lVar9);
                                              if (lVar9 != 0) {
                                                if (DAT_1826ccce0 == (code *)0x0) {
                                                  pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar10 == (code *)0x0) {
                                                    uVar18 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar18,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar10;
                                                }
                                                (*DAT_1826ccce0)(lVar9);
                                                __this_02 = (__this->fields).player;
                                                if (__this_02 != (RZDoorman_o *)0x0) {
                                                  RZDoorman__InitDoorman
                                                            (__this_02,(MethodInfo *)0x0);
                                                  pSVar16 = (
                                                  System_Collections_Generic_List_RZNPCConfig__o *)
                                                  FUN_18011e230(
                                                  System_Collections_Generic_List<RZNPCConfig>_TypeInfo
                                                  );
                                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                                            (pSVar16,
                                                  Method_System_Collections_Generic_List<RZNPCConfig>__ctor__
                                                  );
                                                  (__this->fields).Npccs = pSVar16;
                                                  pSVar16 = (
                                                  System_Collections_Generic_List_RZNPCConfig__o *)
                                                  FUN_18011e230(
                                                  System_Collections_Generic_List<RZNPCConfig>_TypeInfo
                                                  );
                                                  System_Collections_Generic_List<npcBriefConfig>___ctor
                                                            (pSVar16);
                                                  (__this->fields).otherNpccs = pSVar16;
                                                  pDVar17 = DoormanGameManager__get_Data
                                                                      (__this,(MethodInfo *)0x0);
                                                  if (pDVar17 != (DoormanData_o *)0x0) {
                                                    (__this->fields).intervalTime =
                                                         (pDVar17->fields).intervalTime;
                                                    pFVar2 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if ((pFVar2 != (FrameWork_GameManager_o *)0x0)
                                                       && (pFVar3 = (pFVar2->fields).m_PlayerManager
                                                          , pFVar3 != (FrameWork_PlayerManager_o *)
                                                                      0x0)) {
                                                      FrameWork_PlayerManager__get_mentalityLevel
                                                                (pFVar3,(MethodInfo *)0x0);
                                                      pRVar8 = (__this->fields).UIPanel;
                                                      if ((pRVar8 != (RZDoormanUIPanel_o *)0x0) &&
                                                         ((pUVar4 = (pRVar8->fields).CloseBtn,
                                                          pUVar4 != (UnityEngine_UI_Button_o *)0x0
                                                          && (pUVar5 = (pUVar4->fields).m_OnClick,
                                                             pUVar5 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                                  )) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (pUVar5,0);
                                                  pRVar8 = (__this->fields).UIPanel;
                                                  if ((pRVar8 != (RZDoormanUIPanel_o *)0x0) &&
                                                     (pUVar4 = (pRVar8->fields).CloseBtn,
                                                     pUVar4 != (UnityEngine_UI_Button_o *)0x0)) {
                                                    pUVar5 = (pUVar4->fields).m_OnClick;
                                                    lVar9 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar6 = 
                                                  Method_DoormanGameManager_ClickQuitButton__;
                                                  *(undefined8 *)(lVar9 + 0x10) =
                                                       *Method_DoormanGameManager_ClickQuitButton__;
                                                  *(undefined8 **)(lVar9 + 0x28) = puVar6;
                                                  *(DoormanGameManager_o **)(lVar9 + 0x20) = __this;
                                                  if (pUVar5 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar5,lVar9,0);
                                                    pRVar8 = (__this->fields).UIPanel;
                                                    if ((pRVar8 != (RZDoormanUIPanel_o *)0x0) &&
                                                       (pUVar4 = (pRVar8->fields).CloseBtn,
                                                       pUVar4 != (UnityEngine_UI_Button_o *)0x0)) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar10 == (code *)0x0) {
                                                    uVar18 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar18,0);
                                                  }
                                                  DAT_1826cda70 = pcVar10;
                                                  }
                                                  lVar9 = (*DAT_1826cda70)(pUVar4);
                                                  if (lVar9 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar10 == (code *)0x0) {
                                                    uVar18 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar18,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar10;
                                                  }
                                                  (*DAT_1826ccce0)(lVar9,0);
                                                  pRVar8 = (__this->fields).UIPanel;
                                                  if (pRVar8 != (RZDoormanUIPanel_o *)0x0) {
                                                    RZDoormanUIPanel__ShowTask
                                                              (pRVar8,(__this->fields).count,
                                                               (__this->fields).activeNumber,
                                                               (MethodInfo *)0x0);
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
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181d80e60:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DoormanGameManager$$ClickHelpButton @ 181d80fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__ClickHelpButton(DoormanGameManager_o *__this,MethodInfo *method)

{
  RZDoormanUIPanel_o *pRVar1;
  UnityEngine_UI_Button_o *pUVar2;
  RZDoorman_o *__this_00;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  undefined8 *puVar4;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar8;
  undefined8 uVar9;
  float fVar10;
  
  if (DAT_1826d5966 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bbc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bbc4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5966 = '\x01';
  }
  pRVar1 = (__this->fields).UIPanel;
  if ((pRVar1 != (RZDoormanUIPanel_o *)0x0) &&
     (pUVar2 = (pRVar1->fields).GuideCloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar6 = (*DAT_1826cdc30)(pUVar2);
    if (lVar6 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar5 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cac48 = pcVar5;
      }
      lVar6 = (*DAT_1826cac48)(lVar6,0);
      if (lVar6 != 0) {
        plVar7 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR______2711000 != (Il2CppObject *)0x0) &&
             (lVar6 = FUN_18011e180(STR______2711000,(((pars->obj).klass)->_1).element_class),
             lVar6 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)pars->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pars->m_Items[0] = STR______2711000;
          if ((__this_01 != (LanguageTools_o *)0x0) &&
             (pSVar8 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
             plVar7 != (longlong *)0x0)) {
            (**(code **)(*plVar7 + 0x5e0))(plVar7,pSVar8,*(undefined8 *)(*plVar7 + 0x5e8));
            pRVar1 = (__this->fields).UIPanel;
            if ((pRVar1 != (RZDoormanUIPanel_o *)0x0) &&
               (pUVar2 = (pRVar1->fields).GuideCloseBtn, pUVar2 != (UnityEngine_UI_Button_o *)0x0))
            {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cdc30 = pcVar5;
              }
              lVar6 = (*DAT_1826cdc30)(pUVar2);
              if (lVar6 != 0) {
                if (DAT_1826cabe8 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                  if (pcVar5 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cabe8 = pcVar5;
                }
                lVar6 = (*DAT_1826cabe8)(lVar6);
                if (lVar6 != 0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar5 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cda70 = pcVar5;
                  }
                  lVar6 = (*DAT_1826cda70)(lVar6);
                  if (lVar6 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar5 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826ccce0 = pcVar5;
                    }
                    (*DAT_1826ccce0)(lVar6);
                    if (DAT_1826cb258 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
                      if (pcVar5 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826cb258 = pcVar5;
                    }
                    fVar10 = (float)(*DAT_1826cb258)();
                    (__this->fields).timeval = fVar10;
                    (__this->fields)._IsEnable = false;
                    DoormanGameManager__NPCStop(__this,(MethodInfo *)0x0);
                    __this_00 = (__this->fields).player;
                    if (__this_00 != (RZDoorman_o *)0x0) {
                      RZDoorman__AllStop(__this_00,(MethodInfo *)0x0);
                      pRVar1 = (__this->fields).UIPanel;
                      if (((pRVar1 != (RZDoormanUIPanel_o *)0x0) &&
                          (pUVar2 = (pRVar1->fields).GuideCloseBtn,
                          pUVar2 != (UnityEngine_UI_Button_o *)0x0)) &&
                         (pUVar3 = (pUVar2->fields).m_OnClick,
                         pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
                        pRVar1 = (__this->fields).UIPanel;
                        if ((pRVar1 != (RZDoormanUIPanel_o *)0x0) &&
                           (pUVar2 = (pRVar1->fields).GuideCloseBtn,
                           pUVar2 != (UnityEngine_UI_Button_o *)0x0)) {
                          pUVar3 = (pUVar2->fields).m_OnClick;
                          lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                          puVar4 = Method_DoormanGameManager_ClickHelpGuideCloseButtn__;
                          *(undefined8 *)(lVar6 + 0x10) =
                               *Method_DoormanGameManager_ClickHelpGuideCloseButtn__;
                          *(undefined8 **)(lVar6 + 0x28) = puVar4;
                          *(DoormanGameManager_o **)(lVar6 + 0x20) = __this;
                          if (pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                            UnityEngine_Events_UnityEvent__AddListener(pUVar3,lVar6,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DoormanGameManager$$ClickHelpGuideCloseButtn @ 181d81440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__ClickHelpGuideCloseButtn(DoormanGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  RZDoormanUIPanel_o *pRVar2;
  UnityEngine_UI_Button_o *pUVar3;
  RZDoorman_o *__this_00;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  float fVar7;
  
  pRVar2 = (__this->fields).UIPanel;
  if ((pRVar2 != (RZDoormanUIPanel_o *)0x0) &&
     (pUVar3 = (pRVar2->fields).GuideCloseBtn, pUVar3 != (UnityEngine_UI_Button_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(pUVar3);
    if (lVar5 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cabe8 = pcVar4;
      }
      lVar5 = (*DAT_1826cabe8)(lVar5);
      if (lVar5 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(lVar5);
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
          (*DAT_1826ccce0)(lVar5);
          (__this->fields)._IsEnable = true;
          DoormanGameManager__NPCContinue(__this,(MethodInfo *)0x0);
          __this_00 = (__this->fields).player;
          if (__this_00 != (RZDoorman_o *)0x0) {
            RZDoorman__AllContinue(__this_00,(MethodInfo *)0x0);
            if (DAT_1826cb258 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cb258 = pcVar4;
            }
            fVar7 = (float)(*DAT_1826cb258)();
            pcVar4 = DAT_1826cb258;
            fVar1 = (__this->fields).startTime;
            (__this->fields).ftime = fVar7 - (__this->fields).timeval;
            if (pcVar4 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cb258 = pcVar4;
            }
            fVar7 = (float)(*pcVar4)();
            (__this->fields).startTime = (fVar7 - (__this->fields).timeval) + fVar1;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DoormanGameManager$$ClickQuitButton @ 181d81690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__ClickQuitButton(DoormanGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  
  if (DAT_1826d59e1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bbc8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59e1 = '\x01';
  }
  DoormanGameManager__SceneStop(__this,(MethodInfo *)0x0);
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
      if ((STR__________________270fa80 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(STR__________________270fa80,(((pars->obj).klass)->_1).element_class
                               ), lVar3 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if ((int)pars->max_length == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pars->m_Items[0] = STR__________________270fa80;
      if ((__this_01 != (LanguageTools_o *)0x0) &&
         (pSVar4 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
         objs != (System_Object_array *)0x0)) {
        if ((pSVar4 != (System_String_o *)0x0) &&
           (lVar3 = FUN_18011e180(pSVar4,(((objs->obj).klass)->_1).element_class), lVar3 == 0)) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((int)objs->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar4;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_DoormanGameManager_ClickQuitBtn__;
        pIVar5[1].klass = (Il2CppClass *)*Method_DoormanGameManager_ClickQuitBtn__;
        pIVar5[2].monitor = puVar2;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[1] = pIVar5;
        pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_DoormanGameManager_GameContinue__;
        pIVar5[1].klass = (Il2CppClass *)*Method_DoormanGameManager_GameContinue__;
        pIVar5[2].monitor = puVar2;
        pIVar5[2].klass = (Il2CppClass *)__this;
        lVar3 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 3) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[2] = pIVar5;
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


// ==== DoormanGameManager$$AudioStop @ 181d81960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__AudioStop(DoormanGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5982 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bba8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bbac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5982 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__ToPause(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== DoormanGameManager$$AudioContinue @ 181d819f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__AudioContinue(DoormanGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59bc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bba0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bba4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59bc = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__ToResume(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== DoormanGameManager$$ClickGuideCloseButton @ 181d81a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__ClickGuideCloseButton(DoormanGameManager_o *__this,MethodInfo *method)

{
  FMColor_o *pFVar1;
  RZDoormanUIPanel_o *pRVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_UI_Button_o *pUVar4;
  undefined8 *puVar5;
  System_Object_array *objs;
  Il2CppObject *pIVar6;
  longlong lVar7;
  code *pcVar8;
  undefined8 uVar9;
  
  if (DAT_1826d59f1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bbb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bbbc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59f1 = '\x01';
  }
  pFVar1 = (__this->fields).super.fM;
  if (pFVar1 != (FMColor_o *)0x0) {
    (pFVar1->fields).PaintRadius = 0;
    pFVar1 = (__this->fields).super.fM;
    if (pFVar1 != (FMColor_o *)0x0) {
      (pFVar1->fields).PaintBlurLevel = 0;
      pRVar2 = (__this->fields).UIPanel;
      if (pRVar2 != (RZDoormanUIPanel_o *)0x0) {
        RZDoormanUIPanel__SetStartTrans(pRVar2,true,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar3->fields).m_UIManager;
          objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar5 = Method_DoormanGameManager_GameStart__;
          pIVar6[1].klass = (Il2CppClass *)*Method_DoormanGameManager_GameStart__;
          pIVar6[2].monitor = puVar5;
          pIVar6[2].klass = (Il2CppClass *)__this;
          if (objs != (System_Object_array *)0x0) {
            lVar7 = FUN_18011e180(pIVar6,(((objs->obj).klass)->_1).element_class);
            if (lVar7 == 0) {
              uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            if ((int)objs->max_length == 0) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            objs->m_Items[0] = pIVar6;
            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowTopUI(__this_00,0x50,true,objs,(MethodInfo *)0x0);
              pRVar2 = (__this->fields).UIPanel;
              if ((pRVar2 != (RZDoormanUIPanel_o *)0x0) &&
                 (pUVar4 = (pRVar2->fields).GuideCloseBtn, pUVar4 != (UnityEngine_UI_Button_o *)0x0)
                 ) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar8 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cdc30 = pcVar8;
                }
                lVar7 = (*DAT_1826cdc30)(pUVar4);
                if (lVar7 != 0) {
                  if (DAT_1826cabe8 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                    if (pcVar8 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cabe8 = pcVar8;
                  }
                  lVar7 = (*DAT_1826cabe8)(lVar7);
                  if (lVar7 != 0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar8 == (code *)0x0) {
                        uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826cda70 = pcVar8;
                    }
                    lVar7 = (*DAT_1826cda70)(lVar7);
                    if (lVar7 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar8 == (code *)0x0) {
                          uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)")
                          ;
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826ccce0 = pcVar8;
                      }
                    /* WARNING: Could not recover jumptable at 0x000181d81cde. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*DAT_1826ccce0)(lVar7,0);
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


// ==== DoormanGameManager$$GameStart @ 181d81d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__GameStart(DoormanGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  UnityEngine_Transform_o *pUVar3;
  RZDoormanUIPanel_o *pRVar4;
  UnityEngine_UI_Button_o *pUVar5;
  System_Collections_Generic_List_RZNPCConfig__o *pSVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  float fVar10;
  
  pUVar3 = (__this->fields).audioCtrl;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cda70 = pcVar7;
    }
    lVar8 = (*DAT_1826cda70)(pUVar3);
    if (lVar8 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826ccce0 = pcVar7;
      }
      (*DAT_1826ccce0)(lVar8,1);
      pRVar4 = (__this->fields).UIPanel;
      if ((pRVar4 != (RZDoormanUIPanel_o *)0x0) &&
         (pUVar5 = (pRVar4->fields).CloseBtn, pUVar5 != (UnityEngine_UI_Button_o *)0x0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar7 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cda70 = pcVar7;
        }
        lVar8 = (*DAT_1826cda70)(pUVar5);
        if (lVar8 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826ccce0 = pcVar7;
          }
          (*DAT_1826ccce0)(lVar8,1);
          pRVar4 = (__this->fields).UIPanel;
          if ((pRVar4 != (RZDoormanUIPanel_o *)0x0) &&
             (pUVar5 = (pRVar4->fields).HelpBtn, pUVar5 != (UnityEngine_UI_Button_o *)0x0)) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar7 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cdc30 = pcVar7;
            }
            lVar8 = (*DAT_1826cdc30)(pUVar5);
            if (lVar8 != 0) {
              if (DAT_1826cabe8 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                if (pcVar7 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cabe8 = pcVar7;
              }
              lVar8 = (*DAT_1826cabe8)(lVar8);
              if (lVar8 != 0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar7 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cda70 = pcVar7;
                }
                lVar8 = (*DAT_1826cda70)(lVar8);
                if (lVar8 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar7 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826ccce0 = pcVar7;
                  }
                  (*DAT_1826ccce0)(lVar8);
                  if (DAT_1826cb258 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
                    if (pcVar7 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cb258 = pcVar7;
                  }
                  fVar10 = (float)(*DAT_1826cb258)();
                  (__this->fields).randomTime = fVar10;
                  if (DAT_1826cb258 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
                    if (pcVar7 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cb258 = pcVar7;
                  }
                  fVar10 = (float)(*DAT_1826cb258)();
                  (__this->fields).createTime = fVar10;
                  if (DAT_1826cb258 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
                    if (pcVar7 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cb258 = pcVar7;
                  }
                  fVar10 = (float)(*DAT_1826cb258)();
                  (__this->fields).startTime = fVar10;
                  (__this->fields)._IsEnable = true;
                  if (DAT_1826d59c6 == '\0') {
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc48 +
                                   DAT_1826bf490));
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826d59c6 = '\x01';
                  }
                  pSVar6 = (__this->fields).Npccs;
                  if (pSVar6 != (System_Collections_Generic_List_RZNPCConfig__o *)0x0) {
                    iVar2 = (pSVar6->fields)._size;
                    if (0 < iVar2) {
                      while (iVar2 = iVar2 + -1, -1 < iVar2) {
                        DoormanGameManager__DelNpccs(__this,iVar2,(MethodInfo *)0x0);
                      }
                    }
                    pSVar6 = (__this->fields).Npccs;
                    if (pSVar6 != (System_Collections_Generic_List_RZNPCConfig__o *)0x0) {
                      iVar2 = (pSVar6->fields)._size;
                      if (0 < iVar2) {
                        System_Array__Clear((pSVar6->fields)._items,0,iVar2,0);
                        (pSVar6->fields)._size = 0;
                      }
                      piVar1 = &(pSVar6->fields)._version;
                      *piVar1 = *piVar1 + 1;
                      DoormanGameManager__InitCreateNPC(__this,(MethodInfo *)0x0);
                      DoormanGameManager__CreateNPC(__this,(MethodInfo *)0x0);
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


// ==== DoormanGameManager$$GameContinue @ 181d82200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__GameContinue(DoormanGameManager_o *__this,MethodInfo *method)

{
  DoormanGameManager__SceneContinue(__this,0.0,(MethodInfo *)0x0);
  return;
}


// ==== DoormanGameManager$$ResetNPC @ 181d82210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__ResetNPC(DoormanGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_RZNPCConfig__o *pSVar3;
  
  if (DAT_1826d59c6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc4c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59c6 = '\x01';
  }
  pSVar3 = (__this->fields).Npccs;
  if (pSVar3 != (System_Collections_Generic_List_RZNPCConfig__o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    if (0 < iVar2) {
      while (iVar2 = iVar2 + -1, -1 < iVar2) {
        DoormanGameManager__DelNpccs(__this,iVar2,(MethodInfo *)0x0);
      }
    }
    pSVar3 = (__this->fields).Npccs;
    if (pSVar3 != (System_Collections_Generic_List_RZNPCConfig__o *)0x0) {
      iVar2 = (pSVar3->fields)._size;
      if (0 < iVar2) {
        System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
        (pSVar3->fields)._size = 0;
      }
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DoormanGameManager$$InitCreateNPC @ 181d822f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__InitCreateNPC(DoormanGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_array *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_AI_NavMeshAgent_o *pUVar4;
  System_Collections_Generic_List_RZNPCConfig__o *pSVar5;
  undefined8 uVar6;
  il2cpp_array_size_t iVar7;
  uint uVar8;
  undefined4 uVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 *puVar12;
  longlong lVar13;
  RZNPCConfig_o *__this_00;
  UnityEngine_Animator_o *animator;
  undefined8 uVar14;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826d59ef == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc04 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59ef = '\x01';
  }
  pUVar1 = (__this->fields).NPCObjs;
  if (pUVar1 != (UnityEngine_GameObject_array *)0x0) {
    iVar7 = pUVar1->max_length;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cef00 = pcVar10;
    }
    uVar8 = (*DAT_1826cef00)(0,(int)iVar7);
    pUVar2 = (__this->fields).NPCInitStartPos;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar10 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826ca918 = pcVar10;
      }
      uVar9 = (*DAT_1826ca918)(pUVar2);
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0(
                                       "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                       );
        if (pcVar10 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826cef00 = pcVar10;
      }
      uVar9 = (*DAT_1826cef00)(0,uVar9);
      pUVar2 = (__this->fields).NPCDisappearPoint;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        local_58 = 0;
        local_50 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar10 == (code *)0x0) {
            uVar14 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826cade8 = pcVar10;
        }
        (*DAT_1826cade8)(pUVar2,&local_58);
        pUVar1 = (__this->fields).NPCObjs;
        if (pUVar1 != (UnityEngine_GameObject_array *)0x0) {
          if ((uint)pUVar1->max_length <= uVar8) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          pUVar3 = pUVar1->m_Items[(int)uVar8];
          pUVar2 = (__this->fields).NPCInitStartPos;
          if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar10 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826cac48 = pcVar10;
            }
            lVar11 = (*DAT_1826cac48)(pUVar2,uVar9);
            if (lVar11 != 0) {
              local_68 = 0;
              local_60 = 0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar10 == (code *)0x0) {
                  uVar14 = FUN_180116240(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar14,0);
                }
                DAT_1826cade8 = pcVar10;
              }
              (*DAT_1826cade8)(lVar11,&local_68);
              if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              puVar12 = (undefined8 *)UnityEngine_Quaternion__get_identity(&local_38,0);
              uVar14 = *puVar12;
              uVar6 = puVar12[1];
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              local_48 = local_68;
              local_40 = local_60;
              local_38 = uVar14;
              uStack_30 = uVar6;
              lVar11 = UnityEngine_Object__Instantiate<object>(pUVar3,&local_48,&local_38);
              if (lVar11 != 0) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar10 == (code *)0x0) {
                    uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar14,0);
                  }
                  DAT_1826cbf40 = pcVar10;
                }
                lVar13 = (*DAT_1826cbf40)(lVar11);
                if (lVar13 != 0) {
                  pUVar2 = (__this->fields).NPCPOINT;
                  if (DAT_1826cb658 == (code *)0x0) {
                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                    if (pcVar10 == (code *)0x0) {
                      uVar14 = FUN_180116240(
                                            "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar14,0);
                    }
                    DAT_1826cb658 = pcVar10;
                  }
                  (*DAT_1826cb658)(lVar13,pUVar2,1);
                  __this_00 = (RZNPCConfig_o *)UnityEngine_GameObject__AddComponent<object>(lVar11);
                  if (__this_00 != (RZNPCConfig_o *)0x0) {
                    RZNPCConfig__Init(__this_00,(MethodInfo *)0x0);
                    animator = (UnityEngine_Animator_o *)
                               UnityEngine_GameObject__GetComponent<Renderer>
                                         (lVar11,
                                          Method_UnityEngine_GameObject_GetComponent<Animator>__);
                    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    Tools__ForceCrossFade
                              (animator,STR_idle01_2711618,0.0,0,DAT_182365eb0,(MethodInfo *)0x0);
                    uVar14 = STR_walk_2736828;
                    if (animator != (UnityEngine_Animator_o *)0x0) {
                      if (DAT_1826d1a40 == (code *)0x0) {
                        pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                                  );
                        if (pcVar10 == (code *)0x0) {
                          uVar14 = FUN_180116240(
                                                "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar14,0);
                        }
                        DAT_1826d1a40 = pcVar10;
                      }
                      (*DAT_1826d1a40)(animator,uVar14,1);
                      pUVar4 = (__this_00->fields).ag;
                      if (pUVar4 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                        local_48 = local_58;
                        local_40 = local_50;
                        if (DAT_1826d3630 == (code *)0x0) {
                          pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.AI.NavMeshAgent::SetDestination_Injected(UnityEngine.Vector3&)"
                                                  );
                          if (pcVar10 == (code *)0x0) {
                            uVar14 = FUN_180116240(
                                                  "UnityEngine.AI.NavMeshAgent::SetDestination_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar14,0);
                          }
                          DAT_1826d3630 = pcVar10;
                        }
                        (*DAT_1826d3630)(pUVar4,&local_48);
                        pSVar5 = (__this->fields).Npccs;
                        if (pSVar5 != (System_Collections_Generic_List_RZNPCConfig__o *)0x0) {
                          System_Collections_Generic_List<lossItemInfo>__Add
                                    (pSVar5,__this_00,
                                     Method_System_Collections_Generic_List<RZNPCConfig>_Add__);
                          if (DAT_1826ccce0 == (code *)0x0) {
                            pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                            if (pcVar10 == (code *)0x0) {
                              uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar14,0);
                            }
                            DAT_1826ccce0 = pcVar10;
                          }
                    /* WARNING: Could not recover jumptable at 0x000181d8277c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                          (*DAT_1826ccce0)(lVar11,1);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DoormanGameManager$$CreateNPC @ 181d828a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__CreateNPC(DoormanGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_GameObject_array *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_AI_NavMeshAgent_o *pUVar5;
  System_Collections_Generic_List_RZNPCConfig__o *pSVar6;
  undefined8 uVar7;
  il2cpp_array_size_t iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  code *pcVar12;
  longlong lVar13;
  undefined8 *puVar14;
  longlong lVar15;
  RZNPCConfig_o *__this_00;
  UnityEngine_Animator_o *animator;
  DoormanData_o *pDVar16;
  undefined8 uVar17;
  float fVar18;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (DAT_1826d5a0a == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bbd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bbd4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a0a = '\x01';
  }
  pUVar2 = (__this->fields).NPCObjs;
  if (pUVar2 != (UnityEngine_GameObject_array *)0x0) {
    iVar8 = pUVar2->max_length;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar12 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cef00 = pcVar12;
    }
    uVar9 = (*DAT_1826cef00)(0,(int)iVar8);
    pUVar3 = (__this->fields).NPCStartPoint;
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar12 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826ca918 = pcVar12;
      }
      uVar10 = (*DAT_1826ca918)(pUVar3);
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0(
                                       "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                       );
        if (pcVar12 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cef00 = pcVar12;
      }
      uVar10 = (*DAT_1826cef00)(0,uVar10);
      pUVar3 = (__this->fields).NPCDisappearPoint;
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        local_78 = 0;
        local_70 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar12 == (code *)0x0) {
            uVar17 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar17,0);
          }
          DAT_1826cade8 = pcVar12;
        }
        (*DAT_1826cade8)(pUVar3,&local_78);
        pUVar2 = (__this->fields).NPCObjs;
        if (pUVar2 != (UnityEngine_GameObject_array *)0x0) {
          if ((uint)pUVar2->max_length <= uVar9) {
            uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar17,0);
          }
          pUVar4 = pUVar2->m_Items[(int)uVar9];
          pUVar3 = (__this->fields).NPCStartPoint;
          if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar12 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826cac48 = pcVar12;
            }
            lVar13 = (*DAT_1826cac48)(pUVar3,uVar10);
            if (lVar13 != 0) {
              local_88 = 0;
              local_80 = 0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar12 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar12 == (code *)0x0) {
                  uVar17 = FUN_180116240(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar17,0);
                }
                DAT_1826cade8 = pcVar12;
              }
              (*DAT_1826cade8)(lVar13,&local_88);
              if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              puVar14 = (undefined8 *)UnityEngine_Quaternion__get_identity(&local_58,0);
              uVar17 = *puVar14;
              uVar7 = puVar14[1];
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              local_68 = local_88;
              local_60 = local_80;
              local_58 = uVar17;
              uStack_50 = uVar7;
              lVar13 = UnityEngine_Object__Instantiate<object>(pUVar4,&local_68,&local_58);
              if (lVar13 != 0) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar12 == (code *)0x0) {
                    uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar17,0);
                  }
                  DAT_1826cbf40 = pcVar12;
                }
                lVar15 = (*DAT_1826cbf40)(lVar13);
                if (lVar15 != 0) {
                  pUVar3 = (__this->fields).NPCPOINT;
                  if (DAT_1826cb658 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                  );
                    if (pcVar12 == (code *)0x0) {
                      uVar17 = FUN_180116240(
                                            "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar17,0);
                    }
                    DAT_1826cb658 = pcVar12;
                  }
                  (*DAT_1826cb658)(lVar15,pUVar3,1);
                  __this_00 = (RZNPCConfig_o *)UnityEngine_GameObject__AddComponent<object>(lVar13);
                  if (__this_00 != (RZNPCConfig_o *)0x0) {
                    RZNPCConfig__Init(__this_00,(MethodInfo *)0x0);
                    animator = (UnityEngine_Animator_o *)
                               UnityEngine_GameObject__GetComponent<Renderer>
                                         (lVar13,
                                          Method_UnityEngine_GameObject_GetComponent<Animator>__);
                    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    Tools__ForceCrossFade
                              (animator,STR_idle01_2711618,0.0,0,DAT_182365eb0,(MethodInfo *)0x0);
                    uVar17 = STR_walk_2736828;
                    if (animator != (UnityEngine_Animator_o *)0x0) {
                      if (DAT_1826d1a40 == (code *)0x0) {
                        pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                                  );
                        if (pcVar12 == (code *)0x0) {
                          uVar17 = FUN_180116240(
                                                "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar17,0);
                        }
                        DAT_1826d1a40 = pcVar12;
                      }
                      (*DAT_1826d1a40)(animator,uVar17,1);
                      if (DAT_1826cef00 == (code *)0x0) {
                        pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                  );
                        if (pcVar12 == (code *)0x0) {
                          uVar17 = FUN_180116240(
                                                "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar17,0);
                        }
                        DAT_1826cef00 = pcVar12;
                      }
                      iVar11 = (*DAT_1826cef00)(1);
                      pDVar16 = DoormanGameManager__get_Data(__this,(MethodInfo *)0x0);
                      if (pDVar16 != (DoormanData_o *)0x0) {
                        fVar1 = (pDVar16->fields).minMoveSpeed;
                        pDVar16 = DoormanGameManager__get_Data(__this,(MethodInfo *)0x0);
                        if (pDVar16 != (DoormanData_o *)0x0) {
                          pUVar5 = (__this_00->fields).ag;
                          fVar18 = (float)iVar11 * (pDVar16->fields).subSpeed * DAT_182365d18;
                          if (pUVar5 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                            if (DAT_1826d36e0 == (code *)0x0) {
                              pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.AI.NavMeshAgent::set_speed(System.Single)"
                                                  );
                              if (pcVar12 == (code *)0x0) {
                                uVar17 = FUN_180116240(
                                                  "UnityEngine.AI.NavMeshAgent::set_speed(System.Single)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar17,0);
                              }
                              DAT_1826d36e0 = pcVar12;
                            }
                            (*DAT_1826d36e0)(pUVar5,fVar18 + fVar1);
                            pUVar5 = (__this_00->fields).ag;
                            if (pUVar5 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                              local_68 = local_78;
                              local_60 = local_70;
                              if (DAT_1826d3630 == (code *)0x0) {
                                pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.AI.NavMeshAgent::SetDestination_Injected(UnityEngine.Vector3&)"
                                                  );
                                if (pcVar12 == (code *)0x0) {
                                  uVar17 = FUN_180116240(
                                                  "UnityEngine.AI.NavMeshAgent::SetDestination_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar17,0);
                                }
                                DAT_1826d3630 = pcVar12;
                              }
                              (*DAT_1826d3630)(pUVar5,&local_68);
                              pSVar6 = (__this->fields).Npccs;
                              if (pSVar6 != (System_Collections_Generic_List_RZNPCConfig__o *)0x0) {
                                System_Collections_Generic_List<lossItemInfo>__Add
                                          (pSVar6,__this_00,
                                           Method_System_Collections_Generic_List<RZNPCConfig>_Add__
                                          );
                                if (DAT_1826ccce0 == (code *)0x0) {
                                  pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                  if (pcVar12 == (code *)0x0) {
                                    uVar17 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar17,0);
                                  }
                                  DAT_1826ccce0 = pcVar12;
                                }
                    /* WARNING: Could not recover jumptable at 0x000181d82de8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                (*DAT_1826ccce0)(lVar13,1);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DoormanGameManager$$CreateOtherNPC @ 181d82f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__CreateOtherNPC(DoormanGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_array *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_AI_NavMeshAgent_o *pUVar4;
  System_Collections_Generic_List_RZNPCConfig__o *pSVar5;
  undefined8 uVar6;
  il2cpp_array_size_t iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  code *pcVar12;
  longlong lVar13;
  undefined8 *puVar14;
  longlong lVar15;
  RZNPCConfig_o *__this_00;
  UnityEngine_Animator_o *animator;
  undefined8 uVar16;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826d5a0e == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bbd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bbdc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a0e = '\x01';
  }
  pUVar1 = (__this->fields).NPCObjs;
  if (pUVar1 != (UnityEngine_GameObject_array *)0x0) {
    iVar7 = pUVar1->max_length;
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
    uVar8 = (*DAT_1826cef00)(0,(int)iVar7);
    pUVar2 = (__this->fields).NPCStartPoint;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar12 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826ca918 = pcVar12;
      }
      uVar9 = (*DAT_1826ca918)(pUVar2);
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
      iVar10 = (*DAT_1826cef00)(0,uVar9);
      if (iVar10 == (__this->fields).nextCnt) {
        pUVar2 = (__this->fields).NPCStartPoint;
        if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_181d83550;
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar12 == (code *)0x0) {
            uVar16 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar16,0);
          }
          DAT_1826ca918 = pcVar12;
        }
        iVar11 = (*DAT_1826ca918)(pUVar2);
        iVar10 = (iVar11 - iVar10) + -1;
      }
      if (uVar8 == (__this->fields).npcCnt) {
        pUVar1 = (__this->fields).NPCObjs;
        if (pUVar1 == (UnityEngine_GameObject_array *)0x0) goto LAB_181d83550;
        uVar8 = ((int)pUVar1->max_length - uVar8) - 1;
      }
      (__this->fields).nextCnt = iVar10;
      (__this->fields).npcCnt = uVar8;
      pUVar1 = (__this->fields).NPCObjs;
      if (pUVar1 != (UnityEngine_GameObject_array *)0x0) {
        if ((uint)pUVar1->max_length <= uVar8) {
          uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar16,0);
        }
        pUVar3 = pUVar1->m_Items[(int)uVar8];
        pUVar2 = (__this->fields).NPCStartPoint;
        if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar12 == (code *)0x0) {
              uVar16 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar16,0);
            }
            DAT_1826cac48 = pcVar12;
          }
          lVar13 = (*DAT_1826cac48)(pUVar2,iVar10);
          if (lVar13 != 0) {
            local_68 = 0;
            local_60 = 0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar16 = FUN_180116240(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar16,0);
              }
              DAT_1826cade8 = pcVar12;
            }
            (*DAT_1826cade8)(lVar13,&local_68);
            if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            puVar14 = (undefined8 *)UnityEngine_Quaternion__get_identity(&local_48,0);
            uVar16 = *puVar14;
            uVar6 = puVar14[1];
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            local_58 = local_68;
            local_50 = local_60;
            local_48 = uVar16;
            uStack_40 = uVar6;
            lVar13 = UnityEngine_Object__Instantiate<object>(pUVar3,&local_58,&local_48);
            if (lVar13 != 0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar12 == (code *)0x0) {
                  uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar16,0);
                }
                DAT_1826cbf40 = pcVar12;
              }
              lVar15 = (*DAT_1826cbf40)(lVar13);
              if (lVar15 != 0) {
                pUVar2 = (__this->fields).NPCOTHER;
                if (DAT_1826cb658 == (code *)0x0) {
                  pcVar12 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                                 );
                  if (pcVar12 == (code *)0x0) {
                    uVar16 = FUN_180116240(
                                          "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar16,0);
                  }
                  DAT_1826cb658 = pcVar12;
                }
                (*DAT_1826cb658)(lVar15,pUVar2,1);
                __this_00 = (RZNPCConfig_o *)UnityEngine_GameObject__AddComponent<object>(lVar13);
                if (__this_00 != (RZNPCConfig_o *)0x0) {
                  RZNPCConfig__Init(__this_00,(MethodInfo *)0x0);
                  animator = (UnityEngine_Animator_o *)
                             UnityEngine_GameObject__GetComponent<Renderer>
                                       (lVar13,
                                        Method_UnityEngine_GameObject_GetComponent<Animator>__);
                  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  Tools__ForceCrossFade
                            (animator,STR_idle01_2711618,0.0,0,DAT_182365eb0,(MethodInfo *)0x0);
                  uVar16 = STR_walk_2736828;
                  if (animator != (UnityEngine_Animator_o *)0x0) {
                    if (DAT_1826d1a40 == (code *)0x0) {
                      pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                                  );
                      if (pcVar12 == (code *)0x0) {
                        uVar16 = FUN_180116240(
                                              "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar16,0);
                      }
                      DAT_1826d1a40 = pcVar12;
                    }
                    (*DAT_1826d1a40)(animator,uVar16,1);
                    pUVar2 = (__this->fields).NPCStartPoint;
                    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                      if (DAT_1826ca918 == (code *)0x0) {
                        pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                        if (pcVar12 == (code *)0x0) {
                          uVar16 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar16,0);
                        }
                        DAT_1826ca918 = pcVar12;
                      }
                      iVar11 = (*DAT_1826ca918)(pUVar2);
                      pUVar2 = (__this->fields).NPCStartPoint;
                      if (iVar10 < iVar11 / 2) {
                        if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_181d83550;
                        if (DAT_1826ca918 == (code *)0x0) {
                          pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()")
                          ;
                          if (pcVar12 == (code *)0x0) {
                            uVar16 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar16,0);
                          }
                          DAT_1826ca918 = pcVar12;
                        }
                        iVar11 = (*DAT_1826ca918)(pUVar2);
                        iVar11 = iVar11 / 2;
                      }
                      else {
                        if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_181d83550;
                        if (DAT_1826ca918 == (code *)0x0) {
                          pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()")
                          ;
                          if (pcVar12 == (code *)0x0) {
                            uVar16 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar16,0);
                          }
                          DAT_1826ca918 = pcVar12;
                        }
                        iVar11 = (*DAT_1826ca918)(pUVar2);
                        iVar11 = -(iVar11 / 2);
                      }
                      pUVar2 = (__this->fields).NPCStartPoint;
                      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                        if (DAT_1826cac48 == (code *)0x0) {
                          pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                          if (pcVar12 == (code *)0x0) {
                            uVar16 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar16,0);
                          }
                          DAT_1826cac48 = pcVar12;
                        }
                        lVar15 = (*DAT_1826cac48)(pUVar2,iVar10 + iVar11);
                        if (lVar15 != 0) {
                          local_68 = 0;
                          local_60 = 0;
                          if (DAT_1826cade8 == (code *)0x0) {
                            pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                            if (pcVar12 == (code *)0x0) {
                              uVar16 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar16,0);
                            }
                            DAT_1826cade8 = pcVar12;
                          }
                          (*DAT_1826cade8)(lVar15,&local_68);
                          pUVar4 = (__this_00->fields).ag;
                          if (pUVar4 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                            local_58 = local_68;
                            local_50 = local_60;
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
                            (*DAT_1826d3630)(pUVar4,&local_58);
                            if (DAT_1826ccce0 == (code *)0x0) {
                              pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                              if (pcVar12 == (code *)0x0) {
                                uVar16 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar16,0);
                              }
                              DAT_1826ccce0 = pcVar12;
                            }
                            (*DAT_1826ccce0)(lVar13,1);
                            pSVar5 = (__this->fields).otherNpccs;
                            if (pSVar5 != (System_Collections_Generic_List_RZNPCConfig__o *)0x0) {
                              System_Collections_Generic_List<lossItemInfo>__Add
                                        (pSVar5,__this_00,
                                         Method_System_Collections_Generic_List<RZNPCConfig>_Add__);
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
LAB_181d83550:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DoormanGameManager$$Update @ 181d836c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__Update(DoormanGameManager_o *__this,MethodInfo *method)

{
  if ((__this->fields)._IsEnable == false) {
    return;
  }
  DoormanGameManager__Loading(__this,(MethodInfo *)0x0);
  DoormanGameManager__InspectionInputType(__this,(MethodInfo *)0x0);
  DoormanGameManager__OnCtrl(__this,(MethodInfo *)0x0);
  return;
}


// ==== DoormanGameManager$$OnCtrl @ 181d83700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__OnCtrl(DoormanGameManager_o *__this,MethodInfo *method)

{
  RZDoorman_o *__this_00;
  UnityEngine_BoxCollider_o *pUVar1;
  System_Collections_Generic_List_RZNPCConfig__o *pSVar2;
  RZNPCConfig_o *pRVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  float angle;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  if (DAT_1826d59f9 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc38 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59f9 = '\x01';
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826d4a60 = pcVar7;
  }
  cVar4 = (*DAT_1826d4a60)(0x20);
  if (cVar4 != '\0') {
    __this_00 = (__this->fields).player;
    angle = DoormanGameManager__GetPlayerAngle(__this,(MethodInfo *)0x0);
    if (__this_00 == (RZDoorman_o *)0x0) goto LAB_181d8395b;
    bVar5 = RZDoorman__PlayWelcomeAnimator(__this_00,angle,(MethodInfo *)0x0);
    if (((__this->fields).isRun & bVar5) == 0) {
      return;
    }
    if ((__this->fields).isInspection == false) {
      return;
    }
    (__this->fields).isInspection = false;
    if ((__this->fields).doorwayNpcCnt.fields.has_value != false) {
      pUVar1 = (__this->fields).endDoorCollider;
      if (pUVar1 == (UnityEngine_BoxCollider_o *)0x0) {
LAB_181d8395b:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      if (DAT_1826d2ff8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826d2ff8 = pcVar7;
      }
      (*DAT_1826d2ff8)(pUVar1,&local_48);
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      local_18 = local_38;
      pSVar2 = (__this->fields).Npccs;
      uVar6 = FUN_180070b90(&(__this->fields).doorwayNpcCnt);
      if (pSVar2 == (System_Collections_Generic_List_RZNPCConfig__o *)0x0) goto LAB_181d8395b;
      if ((uint)(pSVar2->fields)._size <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pRVar3 = ((pSVar2->fields)._items)->m_Items[(int)uVar6];
      if ((pRVar3 == (RZNPCConfig_o *)0x0) ||
         (lVar8 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pRVar3,0),
         lVar8 == 0)) goto LAB_181d8395b;
      local_58 = 0;
      local_50 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cade8 = pcVar7;
      }
      (*DAT_1826cade8)(lVar8,&local_58);
      local_48 = local_58;
      uStack_40 = CONCAT44(uStack_40._4_4_,local_50);
      if (DAT_1826ce558 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0(
                                      "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                      );
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240(
                               "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826ce558 = pcVar7;
      }
      cVar4 = (*DAT_1826ce558)(&local_28);
      if (cVar4 != '\0') {
        DoormanGameManager__ShowGoodUI(__this,(MethodInfo *)0x0);
        return;
      }
    }
    DoormanGameManager__ShowMissUI(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== DoormanGameManager$$ShowGoodUI @ 181d839c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__ShowGoodUI(DoormanGameManager_o *__this,MethodInfo *method)

{
  bool bVar1;
  RZDoormanUIPanel_o *pRVar2;
  RZDoorman_o *pRVar3;
  RZNPCContentSay_o *pRVar4;
  int iVar5;
  LanguageTools_o *pLVar6;
  System_Object_array *pSVar7;
  longlong lVar8;
  System_String_o *pSVar9;
  code *pcVar10;
  DetectorsInst_o *pDVar11;
  undefined8 uVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 local_res8;
  undefined1 local_78 [8];
  undefined8 uStack_70;
  undefined8 local_68;
  
  if (DAT_1826d59d8 == '\0') {
    local_78._0_4_ = 0.0;
    local_78._4_4_ = 0.0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc50 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59d8 = '\x01';
  }
  pRVar2 = (__this->fields).UIPanel;
  if (pRVar2 != (RZDoormanUIPanel_o *)0x0) {
    RZDoormanUIPanel__ShowGoodUI(pRVar2,(MethodInfo *)0x0);
    pRVar2 = (__this->fields).UIPanel;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 != (System_Object_array *)0x0) {
      if ((STR______27191f0 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(STR______27191f0,(((pSVar7->obj).klass)->_1).element_class),
         lVar8 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pSVar7->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar7->m_Items[0] = STR______27191f0;
      if (pLVar6 != (LanguageTools_o *)0x0) {
        pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
        pRVar3 = (__this->fields).player;
        if (pRVar3 != (RZDoorman_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar10 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cdc30 = pcVar10;
          }
          lVar8 = (*DAT_1826cdc30)(pRVar3);
          if (lVar8 != 0) {
            local_78._0_4_ = 0.0;
            local_78._4_4_ = 0.0;
            uStack_70 = uStack_70 & 0xffffffff00000000;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar10 == (code *)0x0) {
                uVar12 = FUN_180116240(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826cade8 = pcVar10;
            }
            (*DAT_1826cade8)(lVar8,local_78);
            if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            fVar14 = (float)local_78._0_4_ + 0.0;
            fVar15 = (float)local_78._4_4_ + DAT_18236609c;
            fVar16 = (float)uStack_70._0_4_ + 0.0;
            if ((pRVar2 != (RZDoormanUIPanel_o *)0x0) &&
               (pRVar4 = (pRVar2->fields).npccsay, pRVar4 != (RZNPCContentSay_o *)0x0)) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar10 == (code *)0x0) {
                  uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cda70 = pcVar10;
              }
              lVar8 = (*DAT_1826cda70)(pRVar4);
              if (lVar8 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                  if (pcVar10 == (code *)0x0) {
                    uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826ccce0 = pcVar10;
                }
                (*DAT_1826ccce0)(lVar8,1);
                pRVar4 = (pRVar2->fields).npccsay;
                if (pRVar4 != (RZNPCContentSay_o *)0x0) {
                  local_78._4_4_ = fVar15;
                  local_78._0_4_ = fVar14;
                  uStack_70 = CONCAT44(uStack_70._4_4_,fVar16);
                  RZNPCContentSay__Show
                            (pRVar4,pSVar9,(UnityEngine_Vector3_o *)local_78,(MethodInfo *)0x0);
                  if (DAT_1826cef00 == (code *)0x0) {
                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                  );
                    if (pcVar10 == (code *)0x0) {
                      uVar12 = FUN_180116240(
                                            "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar12,0);
                    }
                    DAT_1826cef00 = pcVar10;
                  }
                  iVar5 = (*DAT_1826cef00)(0,100);
                  if (iVar5 < (__this->fields).xinzhi * 10) {
                    fVar15 = (float)(__this->fields).abilityValue * DAT_1823660fc + DAT_1823660fc;
                    local_78._0_4_ = (__this->fields).money.fields.currentCryptoKey;
                    local_78._4_4_ = (__this->fields).money.fields.hiddenValue;
                    uStack_70._0_4_ = (__this->fields).money.fields.hiddenValueOldByte4.fields;
                    uStack_70._4_1_ = (__this->fields).money.fields.inited;
                    uStack_70._5_3_ = *(undefined3 *)&(__this->fields).money.fields.field_0xd;
                    local_68._0_4_ = (__this->fields).money.fields.fakeValue;
                    local_68._4_1_ = (__this->fields).money.fields.fakeValueActive;
                    local_68._5_3_ = *(undefined3 *)&(__this->fields).money.fields.field_0x15;
                    fVar14 = (float)FUN_18085f9b0();
                    fVar14 = fVar14 + fVar15;
                    local_78._0_4_ = 0.0;
                    local_78._4_4_ = 0.0;
                    uStack_70 = 0;
                    local_68 = 0;
                    local_78._0_4_ = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
                    uVar13 = (uint)fVar14 ^ local_78._0_4_;
                    local_res8._0_1_ = (undefined1)uVar13;
                    local_res8._0_2_ = CONCAT11((char)(uVar13 >> 0x10),(undefined1)local_res8);
                    local_res8._3_1_ = (undefined1)(uVar13 >> 0x18);
                    local_res8._0_3_ = CONCAT12((char)(uVar13 >> 8),(undefined2)local_res8);
                    local_78._4_4_ = local_res8;
                    uStack_70 = uStack_70 & 0xffffffff00000000;
                    pDVar11 = DetectorsInst__get_Inst((MethodInfo *)0x0);
                    if (pDVar11 == (DetectorsInst_o *)0x0) goto LAB_181d83fab;
                    bVar1 = (pDVar11->fields).isCheckMemoryModify;
                    if (bVar1 == false) {
                      fVar14 = 0.0;
                    }
                    uStack_70._0_5_ = CONCAT14(1,uStack_70._0_4_);
                    (__this->fields).money.fields.currentCryptoKey = local_78._0_4_;
                    (__this->fields).money.fields.hiddenValue = local_78._4_4_;
                    (__this->fields).money.fields.hiddenValueOldByte4.fields = uStack_70._0_4_;
                    *(undefined4 *)&(__this->fields).money.fields.inited = uStack_70._4_4_;
                    local_68 = CONCAT44(CONCAT31(local_68._5_3_,bVar1),fVar14);
                    (__this->fields).money.fields.fakeValue = fVar14;
                    (__this->fields).money.fields.fakeValueActive = bVar1;
                    *(undefined3 *)&(__this->fields).money.fields.field_0x15 = local_68._5_3_;
                    pRVar2 = (__this->fields).UIPanel;
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar7 == (System_Object_array *)0x0) goto LAB_181d83fab;
                    if ((STR______272a740 != (Il2CppObject *)0x0) &&
                       (lVar8 = FUN_18011e180(STR______272a740,
                                              (((pSVar7->obj).klass)->_1).element_class), lVar8 == 0
                       )) {
                      uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar12,0);
                    }
                    if ((int)pSVar7->max_length == 0) {
                      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar12,0);
                    }
                    pSVar7->m_Items[0] = STR______272a740;
                    if (pLVar6 == (LanguageTools_o *)0x0) goto LAB_181d83fab;
                    pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
                    uVar12 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                    System_Number__FormatSingle(fVar15,0,uVar12);
                    pSVar9 = (System_String_o *)System_String__Concat(pSVar9,STR___2710a28);
                    if (pRVar2 == (RZDoormanUIPanel_o *)0x0) goto LAB_181d83fab;
                    RZDoormanUIPanel__ShowGoodTips(pRVar2,pSVar9,(MethodInfo *)0x0);
                  }
                  iVar5 = (__this->fields).count + 1;
                  (__this->fields).count = iVar5;
                  pRVar2 = (__this->fields).UIPanel;
                  if (pRVar2 != (RZDoormanUIPanel_o *)0x0) {
                    RZDoormanUIPanel__ShowTask
                              (pRVar2,iVar5,(__this->fields).activeNumber,(MethodInfo *)0x0);
                    local_78._0_4_ = (__this->fields).money.fields.currentCryptoKey;
                    local_78._4_4_ = (__this->fields).money.fields.hiddenValue;
                    uStack_70._0_4_ = (__this->fields).money.fields.hiddenValueOldByte4.fields;
                    uStack_70._4_1_ = (__this->fields).money.fields.inited;
                    uStack_70._5_3_ = *(undefined3 *)&(__this->fields).money.fields.field_0xd;
                    local_68._0_4_ = (__this->fields).money.fields.fakeValue;
                    local_68._4_1_ = (__this->fields).money.fields.fakeValueActive;
                    local_68._5_3_ = *(undefined3 *)&(__this->fields).money.fields.field_0x15;
                    fVar14 = (float)FUN_18085f9b0();
                    fVar14 = (float)(__this->fields).addmoney + fVar14;
                    local_78._0_4_ = 0.0;
                    local_78._4_4_ = 0.0;
                    uStack_70 = 0;
                    local_68 = 0;
                    local_78._0_4_ = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
                    uVar13 = (uint)fVar14 ^ local_78._0_4_;
                    local_res8._0_1_ = (undefined1)uVar13;
                    local_res8._0_2_ = CONCAT11((char)(uVar13 >> 0x10),(undefined1)local_res8);
                    local_res8._3_1_ = (undefined1)(uVar13 >> 0x18);
                    local_res8._0_3_ = CONCAT12((char)(uVar13 >> 8),(undefined2)local_res8);
                    local_78._4_4_ = local_res8;
                    uStack_70 = uStack_70 & 0xffffffff00000000;
                    pDVar11 = DetectorsInst__get_Inst((MethodInfo *)0x0);
                    if (pDVar11 != (DetectorsInst_o *)0x0) {
                      bVar1 = (pDVar11->fields).isCheckMemoryModify;
                      if (bVar1 == false) {
                        fVar14 = 0.0;
                      }
                      uStack_70._0_5_ = CONCAT14(1,uStack_70._0_4_);
                      (__this->fields).money.fields.currentCryptoKey = local_78._0_4_;
                      (__this->fields).money.fields.hiddenValue = local_78._4_4_;
                      (__this->fields).money.fields.hiddenValueOldByte4.fields = uStack_70._0_4_;
                      *(undefined4 *)&(__this->fields).money.fields.inited = uStack_70._4_4_;
                      (__this->fields).money.fields.fakeValue = fVar14;
                      (__this->fields).money.fields.fakeValueActive = bVar1;
                      *(undefined3 *)&(__this->fields).money.fields.field_0x15 = local_68._5_3_;
                      pRVar2 = (__this->fields).UIPanel;
                      local_68 = CONCAT44(CONCAT31(local_68._5_3_,bVar1),fVar14);
                      fVar14 = (float)FUN_18085f9b0(local_78);
                      if (pRVar2 != (RZDoormanUIPanel_o *)0x0) {
                        RZDoormanUIPanel__ShowAddKPIAnima
                                  (pRVar2,fVar14,(__this->fields).addmoney,(MethodInfo *)0x0);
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
LAB_181d83fab:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DoormanGameManager$$ShowMissUI @ 181d84060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__ShowMissUI(DoormanGameManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  bool bVar2;
  RZDoormanUIPanel_o *pRVar3;
  uint uVar4;
  DetectorsInst_o *pDVar5;
  uint uVar6;
  float fVar7;
  undefined4 local_res8;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  pRVar3 = (__this->fields).UIPanel;
  if (pRVar3 != (RZDoormanUIPanel_o *)0x0) {
    RZDoormanUIPanel__ShowMissUI(pRVar3,(MethodInfo *)0x0);
    local_38._0_4_ = (__this->fields).money.fields.currentCryptoKey;
    local_38._4_4_ = (__this->fields).money.fields.hiddenValue;
    uStack_30._0_4_ = (__this->fields).money.fields.hiddenValueOldByte4.fields;
    uStack_30._4_1_ = (__this->fields).money.fields.inited;
    uStack_30._5_3_ = *(undefined3 *)&(__this->fields).money.fields.field_0xd;
    piVar1 = &(__this->fields).miss;
    *piVar1 = *piVar1 + 1;
    local_28._0_4_ = (__this->fields).money.fields.fakeValue;
    local_28._4_1_ = (__this->fields).money.fields.fakeValueActive;
    local_28._5_3_ = *(undefined3 *)&(__this->fields).money.fields.field_0x15;
    fVar7 = (float)FUN_18085f9b0();
    local_28 = 0;
    fVar7 = (float)(__this->fields).delmoney + fVar7;
    local_38 = 0;
    uStack_30 = 0;
    uVar4 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    uVar6 = (uint)fVar7 ^ uVar4;
    local_res8._3_1_ = (undefined1)(uVar6 >> 0x18);
    local_res8._0_3_ = CONCAT12((char)(uVar6 >> 8),CONCAT11((char)(uVar6 >> 0x10),(char)uVar6));
    local_38 = CONCAT44(local_res8,uVar4);
    uStack_30 = uStack_30 & 0xffffffff00000000;
    pDVar5 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar5 != (DetectorsInst_o *)0x0) {
      bVar2 = (pDVar5->fields).isCheckMemoryModify;
      if (bVar2 == false) {
        fVar7 = 0.0;
      }
      pRVar3 = (__this->fields).UIPanel;
      uStack_30._0_5_ = CONCAT14(1,uStack_30._0_4_);
      (__this->fields).money.fields.currentCryptoKey = (int32_t)local_38;
      (__this->fields).money.fields.hiddenValue = local_38._4_4_;
      (__this->fields).money.fields.hiddenValueOldByte4.fields = uStack_30._0_4_;
      *(undefined4 *)&(__this->fields).money.fields.inited = uStack_30._4_4_;
      (__this->fields).money.fields.fakeValue = fVar7;
      (__this->fields).money.fields.fakeValueActive = bVar2;
      *(undefined3 *)&(__this->fields).money.fields.field_0x15 = local_28._5_3_;
      local_28 = CONCAT44(CONCAT31(local_28._5_3_,bVar2),fVar7);
      fVar7 = (float)FUN_18085f9b0(&local_38);
      if (pRVar3 != (RZDoormanUIPanel_o *)0x0) {
        RZDoormanUIPanel__ShowDelKPIAnima(pRVar3,fVar7,-(__this->fields).delmoney,(MethodInfo *)0x0)
        ;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DoormanGameManager$$InspectionInputType @ 181d841a0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__InspectionInputType(DoormanGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_BoxCollider_o *pUVar1;
  RZNPCConfig_o *pRVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  System_Collections_Generic_List_RZNPCConfig__o *pSVar7;
  uint index;
  longlong lVar8;
  bool bVar9;
  System_Nullable_int__Fields local_res8;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  if (DAT_1826d5999 == '\0') {
    local_40 = 0;
    uStack_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc10 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5999 = '\x01';
  }
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  bVar9 = false;
  local_res8.value = 0;
  pSVar7 = (__this->fields).Npccs;
  if (pSVar7 != (System_Collections_Generic_List_RZNPCConfig__o *)0x0) {
    lVar8 = 0x20;
    while (local_res8.value < (pSVar7->fields)._size) {
      pUVar1 = (__this->fields).DoorwayCollider;
      if (pUVar1 == (UnityEngine_BoxCollider_o *)0x0) goto LAB_181d84602;
      local_40 = 0;
      uStack_38 = 0;
      local_30 = 0;
      if (DAT_1826d2ff8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826d2ff8 = pcVar4;
      }
      (*DAT_1826d2ff8)(pUVar1,&local_40);
      local_58 = local_40;
      uStack_50 = uStack_38;
      local_48 = local_30;
      pSVar7 = (__this->fields).Npccs;
      if (pSVar7 == (System_Collections_Generic_List_RZNPCConfig__o *)0x0) goto LAB_181d84602;
      if ((uint)(pSVar7->fields)._size <= (uint)local_res8.value) goto LAB_181d84608;
      lVar5 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar8 + -0x20);
      if (lVar5 == 0) goto LAB_181d84602;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar4;
      }
      lVar5 = (*DAT_1826cdc30)(lVar5);
      if (lVar5 == 0) goto LAB_181d84602;
      local_78 = 0;
      local_70 = 0;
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
      (*DAT_1826cade8)(lVar5,&local_78);
      local_68 = local_78;
      local_60 = local_70;
      if (DAT_1826ce558 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ce558 = pcVar4;
      }
      cVar3 = (*DAT_1826ce558)(&local_58);
      pSVar7 = (__this->fields).Npccs;
      if (cVar3 != '\0') {
        local_res8._4_4_ = 1;
        (__this->fields).doorwayNpcCnt.fields = local_res8;
        if (pSVar7 != (System_Collections_Generic_List_RZNPCConfig__o *)0x0) {
          if ((uint)(pSVar7->fields)._size <= (uint)local_res8.value) goto LAB_181d84608;
          pRVar2 = ((pSVar7->fields)._items)->m_Items[local_res8.value];
          if (pRVar2 != (RZNPCConfig_o *)0x0) {
            if ((pRVar2->fields).isPlay == false) {
              (__this->fields).isInspection = true;
            }
            if ((uint)(pSVar7->fields)._size <= (uint)local_res8.value) goto LAB_181d84608;
            pRVar2 = ((pSVar7->fields)._items)->m_Items[local_res8.value];
            if (pRVar2 != (RZNPCConfig_o *)0x0) {
              (pRVar2->fields).isPlay = true;
              bVar9 = true;
              break;
            }
          }
        }
        goto LAB_181d84602;
      }
      local_res8.value = local_res8.value + 1;
      lVar8 = lVar8 + 8;
      if (pSVar7 == (System_Collections_Generic_List_RZNPCConfig__o *)0x0) goto LAB_181d84602;
    }
    (__this->fields).isRun = bVar9;
    if (((__this->fields).isInspection != false) && (bVar9 == false)) {
      (__this->fields).doorwayNpcCnt.fields = (System_Nullable_int__Fields)0x0;
      (__this->fields).isInspection = false;
      DoormanGameManager__ShowMissUI(__this,(MethodInfo *)0x0);
    }
    pSVar7 = (__this->fields).Npccs;
    if (pSVar7 != (System_Collections_Generic_List_RZNPCConfig__o *)0x0) {
      index = (pSVar7->fields)._size - 1;
      if ((int)index < 0) {
        return;
      }
      lVar8 = (longlong)(int)index * 8 + 0x20;
      goto LAB_181d84470;
    }
  }
LAB_181d84602:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_181d84470:
  pUVar1 = (__this->fields).EndPosCollider;
  if (pUVar1 == (UnityEngine_BoxCollider_o *)0x0) goto LAB_181d84602;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  if (DAT_1826d2ff8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)")
    ;
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826d2ff8 = pcVar4;
  }
  (*DAT_1826d2ff8)(pUVar1,&local_40);
  local_58 = local_40;
  uStack_50 = uStack_38;
  local_48 = local_30;
  pSVar7 = (__this->fields).Npccs;
  if (pSVar7 == (System_Collections_Generic_List_RZNPCConfig__o *)0x0) goto LAB_181d84602;
  if ((uint)(pSVar7->fields)._size <= index) {
LAB_181d84608:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  lVar5 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar8 + -0x20);
  if (lVar5 == 0) goto LAB_181d84602;
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdc30 = pcVar4;
  }
  lVar5 = (*DAT_1826cdc30)(lVar5);
  if (lVar5 == 0) goto LAB_181d84602;
  local_78 = 0;
  local_70 = 0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cade8 = pcVar4;
  }
  (*DAT_1826cade8)(lVar5,&local_78);
  local_68 = local_78;
  local_60 = local_70;
  if (DAT_1826ce558 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240(
                           "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826ce558 = pcVar4;
  }
  cVar3 = (*DAT_1826ce558)(&local_58);
  if (cVar3 != '\0') {
    (__this->fields).doorwayNpcCnt.fields = (System_Nullable_int__Fields)0x0;
    DoormanGameManager__DelNpccs(__this,index,(MethodInfo *)0x0);
  }
  lVar8 = lVar8 + -8;
  index = index - 1;
  if ((int)index < 0) {
    return;
  }
  goto LAB_181d84470;
}


// ==== DoormanGameManager$$Loading @ 181d846c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__Loading(DoormanGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CoroutineManager_o *__this_00;
  RZDoormanUIPanel_o *__this_01;
  intptr_t *piVar2;
  int32_t iVar3;
  code *pcVar4;
  System_Action_o *pCallback;
  undefined8 uVar5;
  float fVar6;
  
  if (DAT_1826d59a5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc20 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59a5 = '\x01';
  }
  fVar6 = DoormanGameManager__get_NowTime(__this,(MethodInfo *)0x0);
  if (fVar6 <= 0.0) {
    DoormanGameManager__SceneStop(__this,(MethodInfo *)0x0);
    DoormanGameManager__ShowTopUISmallGameSettlementTip(__this,(MethodInfo *)0x0);
  }
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cb258 = pcVar4;
  }
  fVar6 = (float)(*DAT_1826cb258)();
  if ((__this->fields).intervalTime <=
      (fVar6 - (__this->fields).createTime) - (__this->fields).ftime) {
    (__this->fields).ftime = 0.0;
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cb258 = pcVar4;
    }
    fVar6 = (float)(*DAT_1826cb258)();
    (__this->fields).createTime = fVar6;
    DoormanGameManager__CreateNPC(__this,(MethodInfo *)0x0);
  }
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cb258 = pcVar4;
  }
  fVar6 = (float)(*DAT_1826cb258)();
  if ((float)(__this->fields).factor <= fVar6 - (__this->fields).randomTime) {
    iVar3 = (__this->fields).otherStartTime;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cef00 = pcVar4;
    }
    iVar3 = (*DAT_1826cef00)(iVar3);
    (__this->fields).factor = iVar3;
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cb258 = pcVar4;
    }
    fVar6 = (float)(*DAT_1826cb258)();
    (__this->fields).randomTime = fVar6;
    DoormanGameManager__CreateOtherNPC(__this,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181d8498d;
    __this_00 = (pFVar1->fields).m_CoroutineManager;
    pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar2 = Method_DoormanGameManager_<Loading>b__86_0__;
    (pCallback->fields).super.super.method_ptr = *Method_DoormanGameManager_<Loading>b__86_0__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 == (FrameWork_CoroutineManager_o *)0x0) goto LAB_181d8498d;
    FrameWork_CoroutineManager__CallDelay(__this_00,DAT_182365f50,pCallback,(MethodInfo *)0x0);
  }
  if ((__this->fields).isCountdown != false) {
    fVar6 = DoormanGameManager__get_CountDownTime(__this,(MethodInfo *)0x0);
    if (fVar6 <= 0.0) {
      DoormanGameManager__SceneStop(__this,(MethodInfo *)0x0);
      if ((__this->fields).isCountdown != false) {
        (__this->fields).isCountdown = false;
        __this_01 = (__this->fields).UIPanel;
        if (__this_01 == (RZDoormanUIPanel_o *)0x0) {
LAB_181d8498d:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        RZDoormanUIPanel__SetCountdown(__this_01,false,(MethodInfo *)0x0);
      }
      (*(__this->klass->vtable)._7_GameOver.methodPtr)
                (__this,0,(__this->klass->vtable)._7_GameOver.method);
    }
  }
  DoormanGameManager__JudgeDestroyNpcOther(__this,(MethodInfo *)0x0);
  return;
}


// ==== DoormanGameManager$$JudgeDestroyNpcOther @ 181d849f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__JudgeDestroyNpcOther(DoormanGameManager_o *__this,MethodInfo *method)

{
  bool *pbVar1;
  int iVar2;
  System_Collections_Generic_List_RZNPCConfig__o *pSVar3;
  RZNPCConfig_o *__this_00;
  longlong lVar4;
  bool bVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5975 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5975 = '\x01';
  }
  pSVar3 = (__this->fields).otherNpccs;
  if (pSVar3 == (System_Collections_Generic_List_RZNPCConfig__o *)0x0) {
LAB_181d84b75:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar2 = (pSVar3->fields)._size;
  pbVar1 = &(__this->fields).isDestoryNPC;
  if ((0 < iVar2) || (*pbVar1 == false)) {
    uVar6 = iVar2 - 1;
    if (-1 < (int)uVar6) {
      lVar7 = (longlong)(int)uVar6 * 8 + 0x20;
      do {
        pSVar3 = (__this->fields).otherNpccs;
        if (pSVar3 == (System_Collections_Generic_List_RZNPCConfig__o *)0x0) goto LAB_181d84b75;
        if ((uint)(pSVar3->fields)._size <= uVar6) {
LAB_181d84b6d:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        __this_00 = *(RZNPCConfig_o **)
                     ((longlong)((pSVar3->fields)._items)->m_Items + lVar7 + -0x20);
        if (__this_00 == (RZNPCConfig_o *)0x0) goto LAB_181d84b75;
        bVar5 = RZNPCConfig__GetDisContain(__this_00,(MethodInfo *)0x0);
        if (bVar5) {
          (__this->fields).isDestoryNPC = true;
          pSVar3 = (__this->fields).otherNpccs;
          if (pSVar3 == (System_Collections_Generic_List_RZNPCConfig__o *)0x0) goto LAB_181d84b75;
          if ((uint)(pSVar3->fields)._size <= uVar6) goto LAB_181d84b6d;
          lVar4 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar7 + -0x20);
          System_Collections_Generic_List<SerieData>__RemoveAt
                    (pSVar3,uVar6,Method_System_Collections_Generic_List<RZNPCConfig>_RemoveAt__);
          if (lVar4 == 0) goto LAB_181d84b75;
          UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar4);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Object__Destroy();
        }
        lVar7 = lVar7 + -8;
        uVar6 = uVar6 - 1;
      } while (-1 < (int)uVar6);
    }
    *pbVar1 = false;
  }
  return;
}


// ==== DoormanGameManager$$SceneStop @ 181d84b80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__SceneStop(DoormanGameManager_o *__this,MethodInfo *method)

{
  RZDoormanUIPanel_o *pRVar1;
  UnityEngine_Animator_o *pUVar2;
  RZDoorman_o *__this_00;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_01;
  code *pcVar4;
  undefined8 uVar5;
  float fVar6;
  
  pRVar1 = (__this->fields).UIPanel;
  if (pRVar1 != (RZDoormanUIPanel_o *)0x0) {
    (pRVar1->fields).isOverTime = false;
    pUVar2 = (pRVar1->fields).countdownAnima;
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
      (*DAT_1826cdea0)(pUVar2);
      if (DAT_1826cb258 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cb258 = pcVar4;
      }
      fVar6 = (float)(*DAT_1826cb258)();
      (__this->fields).timeval = fVar6;
      (__this->fields)._IsEnable = false;
      DoormanGameManager__NPCStop(__this,(MethodInfo *)0x0);
      __this_00 = (__this->fields).player;
      if (__this_00 != (RZDoorman_o *)0x0) {
        RZDoorman__AllStop(__this_00,(MethodInfo *)0x0);
        if (DAT_1826d5982 == '\0') {
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bba8 + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826d5982 = '\x01';
        }
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (__this_01 = (pFVar3->fields).m_AudioManager,
           __this_01 != (FrameWork_AudioManager_o *)0x0)) {
          FrameWork_AudioManager__ToPause(__this_01,(MethodInfo *)0x0);
          fVar6 = DoormanGameManager__get_NowTime(__this,(MethodInfo *)0x0);
          if (fVar6 < DAT_182366598) {
            pRVar1 = (__this->fields).UIPanel;
            if (pRVar1 == (RZDoormanUIPanel_o *)0x0) goto LAB_181d84d0b;
            RZDoormanUIPanel__SetCountDownAnimaCom(pRVar1,false,(MethodInfo *)0x0);
          }
          return;
        }
      }
    }
  }
LAB_181d84d0b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DoormanGameManager$$SceneContinue @ 181d84d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__SceneContinue(DoormanGameManager_o *__this,float val,MethodInfo *method)

{
  RZDoorman_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_01;
  RZDoormanUIPanel_o *__this_02;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  
  (__this->fields)._IsEnable = true;
  DoormanGameManager__NPCContinue(__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields).player;
  if (__this_00 != (RZDoorman_o *)0x0) {
    RZDoorman__AllContinue(__this_00,(MethodInfo *)0x0);
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cb258 = pcVar2;
    }
    fVar4 = (float)(*DAT_1826cb258)();
    (__this->fields).ftime = fVar4 - (__this->fields).timeval;
    fVar4 = (__this->fields).startTime;
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cb258 = pcVar2;
    }
    fVar5 = (float)(*DAT_1826cb258)();
    (__this->fields).startTime = ((fVar5 - (__this->fields).timeval) + fVar4) - val;
    if (DAT_1826d59bc == '\0') {
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bba0 + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d59bc = '\x01';
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_AudioManager, __this_01 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__ToResume(__this_01,(MethodInfo *)0x0);
      fVar4 = DoormanGameManager__get_NowTime(__this,(MethodInfo *)0x0);
      if (fVar4 < DAT_182366598) {
        __this_02 = (__this->fields).UIPanel;
        if (__this_02 == (RZDoormanUIPanel_o *)0x0) goto LAB_181d84ec2;
        RZDoormanUIPanel__SetCountDownAnimaCom(__this_02,true,(MethodInfo *)0x0);
      }
      return;
    }
  }
LAB_181d84ec2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DoormanGameManager$$InspectionDoorway @ 181d84ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__InspectionDoorway(DoormanGameManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_RZNPCConfig__o *pSVar1;
  UnityEngine_BoxCollider_o *pUVar2;
  RZDoorman_o *__this_00;
  char cVar3;
  bool bVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  uint uVar8;
  longlong lVar9;
  float angle;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  
  if (DAT_1826d59a3 == '\0') {
    local_20 = 0;
    uStack_18 = 0;
    local_10 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc0c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59a3 = '\x01';
  }
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  pSVar1 = (__this->fields).Npccs;
  if (pSVar1 != (System_Collections_Generic_List_RZNPCConfig__o *)0x0) {
    uVar8 = (pSVar1->fields)._size - 1;
    if (-1 < (int)uVar8) {
      lVar9 = (longlong)(int)uVar8 * 8 + 0x20;
      do {
        pSVar1 = (__this->fields).Npccs;
        if (pSVar1 == (System_Collections_Generic_List_RZNPCConfig__o *)0x0) goto LAB_181d852ef;
        if ((uint)(pSVar1->fields)._size <= uVar8) goto LAB_181d852e7;
        lVar6 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar9 + -0x20);
        if (lVar6 == 0) goto LAB_181d852ef;
        if (*(char *)(lVar6 + 0x60) == '\0') {
          pUVar2 = (__this->fields).DoorwayCollider;
          if (pUVar2 == (UnityEngine_BoxCollider_o *)0x0) goto LAB_181d852ef;
          local_20 = 0;
          uStack_18 = 0;
          local_10 = 0;
          if (DAT_1826d2ff8 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826d2ff8 = pcVar5;
          }
          (*DAT_1826d2ff8)(pUVar2,&local_20);
          local_38 = local_20;
          uStack_30 = uStack_18;
          local_28 = local_10;
          pSVar1 = (__this->fields).Npccs;
          if (pSVar1 == (System_Collections_Generic_List_RZNPCConfig__o *)0x0) goto LAB_181d852ef;
          if ((uint)(pSVar1->fields)._size <= uVar8) goto LAB_181d852e7;
          lVar6 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar9 + -0x20);
          if (lVar6 == 0) goto LAB_181d852ef;
          lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar6,0);
          if (lVar6 == 0) goto LAB_181d852ef;
          local_58 = 0;
          local_50 = 0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cade8 = pcVar5;
          }
          (*DAT_1826cade8)(lVar6,&local_58);
          local_48 = local_58;
          local_40 = local_50;
          if (DAT_1826ce558 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ce558 = pcVar5;
          }
          cVar3 = (*DAT_1826ce558)(&local_38);
          if (cVar3 != '\0') {
            __this_00 = (__this->fields).player;
            angle = DoormanGameManager__GetPlayerAngle(__this,(MethodInfo *)0x0);
            if (__this_00 == (RZDoorman_o *)0x0) goto LAB_181d852ef;
            bVar4 = RZDoorman__PlayWelcomeAnimator(__this_00,angle,(MethodInfo *)0x0);
            if (bVar4) {
              pSVar1 = (__this->fields).Npccs;
              if (pSVar1 == (System_Collections_Generic_List_RZNPCConfig__o *)0x0)
              goto LAB_181d852ef;
              if ((uint)(pSVar1->fields)._size <= uVar8) goto LAB_181d852e7;
              lVar6 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar9 + -0x20);
              if (lVar6 == 0) goto LAB_181d852ef;
              *(undefined1 *)(lVar6 + 0x60) = 1;
            }
          }
        }
        lVar9 = lVar9 + -8;
        uVar8 = uVar8 - 1;
      } while (-1 < (int)uVar8);
    }
    pSVar1 = (__this->fields).Npccs;
    if (pSVar1 != (System_Collections_Generic_List_RZNPCConfig__o *)0x0) {
      uVar8 = (pSVar1->fields)._size - 1;
      if (-1 < (int)uVar8) {
        lVar9 = (longlong)(int)uVar8 * 8 + 0x20;
        do {
          pUVar2 = (__this->fields).EndPosCollider;
          if (pUVar2 == (UnityEngine_BoxCollider_o *)0x0) goto LAB_181d852ef;
          local_20 = 0;
          uStack_18 = 0;
          local_10 = 0;
          if (DAT_1826d2ff8 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Collider::get_bounds_Injected(UnityEngine.Bounds&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826d2ff8 = pcVar5;
          }
          (*DAT_1826d2ff8)(pUVar2,&local_20);
          local_38 = local_20;
          uStack_30 = uStack_18;
          local_28 = local_10;
          pSVar1 = (__this->fields).Npccs;
          if (pSVar1 == (System_Collections_Generic_List_RZNPCConfig__o *)0x0) goto LAB_181d852ef;
          if ((uint)(pSVar1->fields)._size <= uVar8) {
LAB_181d852e7:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar6 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar9 + -0x20);
          if (lVar6 == 0) goto LAB_181d852ef;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cdc30 = pcVar5;
          }
          lVar6 = (*DAT_1826cdc30)(lVar6);
          if (lVar6 == 0) goto LAB_181d852ef;
          local_58 = 0;
          local_50 = 0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cade8 = pcVar5;
          }
          (*DAT_1826cade8)(lVar6,&local_58);
          local_48 = local_58;
          local_40 = local_50;
          if (DAT_1826ce558 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Bounds::Contains_Injected(UnityEngine.Bounds&,UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ce558 = pcVar5;
          }
          cVar3 = (*DAT_1826ce558)(&local_38);
          if (cVar3 != '\0') {
            DoormanGameManager__DelNpccs(__this,uVar8,(MethodInfo *)0x0);
          }
          lVar9 = lVar9 + -8;
          uVar8 = uVar8 - 1;
        } while (-1 < (int)uVar8);
      }
      return;
    }
  }
LAB_181d852ef:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DoormanGameManager$$GetPlayerAngle @ 181d853a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float DoormanGameManager__GetPlayerAngle(DoormanGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  RZDoorman_o *pRVar2;
  float fVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d5963 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bbf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bbfc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5963 = '\x01';
  }
  pUVar1 = (__this->fields).HYGLPos;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    local_48 = 0;
    local_40 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cade8 = pcVar4;
    }
    (*DAT_1826cade8)(pUVar1,&local_48);
    pRVar2 = (__this->fields).player;
    if (pRVar2 != (RZDoorman_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cdc30 = pcVar4;
      }
      lVar5 = (*DAT_1826cdc30)(pRVar2);
      if (lVar5 != 0) {
        local_58 = 0;
        local_50 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cade8 = pcVar4;
        }
        (*DAT_1826cade8)(lVar5,&local_58);
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar3 = (float)local_58;
        local_38 = CONCAT44(local_58._4_4_ - local_58._4_4_,(float)local_58 - (float)local_48);
        local_30 = CONCAT44(local_30._4_4_,local_50 - local_40);
        local_58 = CONCAT44(local_58._4_4_ - local_58._4_4_,(float)local_58 - (float)local_58);
        local_50 = local_50 - local_40;
        fVar7 = (float)UnityEngine_Vector3__Angle(&local_58,&local_38,0);
        if ((float)local_48 < fVar3) {
          fVar7 = fVar7 * DAT_182366964;
        }
        return fVar7;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DoormanGameManager$$DelNpccs @ 181d855e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__DelNpccs(DoormanGameManager_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_RZNPCConfig__o *pSVar1;
  RZNPCConfig_o *pRVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d597b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bbe0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bbe4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d597b = '\x01';
  }
  pSVar1 = (__this->fields).Npccs;
  if (pSVar1 != (System_Collections_Generic_List_RZNPCConfig__o *)0x0) {
    if ((uint)(pSVar1->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pRVar2 = ((pSVar1->fields)._items)->m_Items[index];
    System_Collections_Generic_List<SerieData>__RemoveAt
              (pSVar1,index,Method_System_Collections_Generic_List<RZNPCConfig>_RemoveAt__);
    if (pRVar2 != (RZNPCConfig_o *)0x0) {
      if (DAT_1826c5521 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c120 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c124 + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c5521 = '\x01';
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      uVar4 = (*DAT_1826cda70)(pRVar2);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar4,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DoormanGameManager$$NPCStop @ 181d85770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__NPCStop(DoormanGameManager_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  System_Collections_Generic_List_RZNPCConfig__o *pSVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826d5972 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5972 = '\x01';
  }
  pSVar4 = (__this->fields).Npccs;
  if (pSVar4 != (System_Collections_Generic_List_RZNPCConfig__o *)0x0) {
    lVar6 = 0x20;
    while( true ) {
      if ((pSVar4->fields)._size <= (int)uVar5) {
        return;
      }
      if (pSVar4 == (System_Collections_Generic_List_RZNPCConfig__o *)0x0) break;
      if ((uint)(pSVar4->fields)._size <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar1 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar6 + -0x20);
      if ((lVar1 == 0) ||
         (lVar1 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar1,Method_UnityEngine_Component_GetComponent<Animator>__),
         uVar3 = STR_walk_2736828, lVar1 == 0)) break;
      if (DAT_1826d1a40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826d1a40 = pcVar2;
      }
      (*DAT_1826d1a40)(lVar1,uVar3,0);
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
      pSVar4 = (__this->fields).Npccs;
      if (pSVar4 == (System_Collections_Generic_List_RZNPCConfig__o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DoormanGameManager$$NPCContinue @ 181d858e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__NPCContinue(DoormanGameManager_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  System_Collections_Generic_List_RZNPCConfig__o *pSVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826d59e7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59e7 = '\x01';
  }
  pSVar4 = (__this->fields).Npccs;
  if (pSVar4 != (System_Collections_Generic_List_RZNPCConfig__o *)0x0) {
    lVar6 = 0x20;
    while( true ) {
      if ((pSVar4->fields)._size <= (int)uVar5) {
        return;
      }
      if (pSVar4 == (System_Collections_Generic_List_RZNPCConfig__o *)0x0) break;
      if ((uint)(pSVar4->fields)._size <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar1 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar6 + -0x20);
      if ((lVar1 == 0) ||
         (lVar1 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar1,Method_UnityEngine_Component_GetComponent<Animator>__),
         uVar3 = STR_walk_2736828, lVar1 == 0)) break;
      if (DAT_1826d1a40 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826d1a40 = pcVar2;
      }
      (*DAT_1826d1a40)(lVar1,uVar3,1);
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
      pSVar4 = (__this->fields).Npccs;
      if (pSVar4 == (System_Collections_Generic_List_RZNPCConfig__o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DoormanGameManager$$ShowCountdown @ 181d85a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__ShowCountdown(DoormanGameManager_o *__this,MethodInfo *method)

{
  RZDoormanUIPanel_o *__this_00;
  code *pcVar1;
  undefined8 uVar2;
  float fVar3;
  
  pcVar1 = DAT_1826cb258;
  if ((__this->fields).isCountdown != false) {
    return;
  }
  (__this->fields).isCountdown = true;
  if (pcVar1 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb258 = pcVar1;
  }
  fVar3 = (float)(*pcVar1)();
  __this_00 = (__this->fields).UIPanel;
  (__this->fields).countdownTime = fVar3 + DAT_1823663b4;
  if (__this_00 == (RZDoormanUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZDoormanUIPanel__SetCountdown(__this_00,true,(MethodInfo *)0x0);
  return;
}


// ==== DoormanGameManager$$ShowTopUISmallGameSettlementTip @ 181d85ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__ShowTopUISmallGameSettlementTip
               (DoormanGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 *puVar2;
  Il2CppObject *pIVar3;
  LanguageTools_o *pLVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  Il2CppObject *pIVar7;
  System_String_o *pSVar8;
  undefined8 uVar9;
  int32_t local_res18 [2];
  
  if (DAT_1826d596e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc64 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d596e = '\x01';
  }
  pIVar3 = (Il2CppObject *)FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pIVar3,Method_System_Collections_Generic_List<string>__ctor__);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if (pSVar5 != (System_Object_array *)0x0) {
    if ((STR_________0___272fd90 != (Il2CppObject *)0x0) &&
       (lVar6 = FUN_18011e180(STR_________0___272fd90,(((pSVar5->obj).klass)->_1).element_class),
       lVar6 == 0)) {
      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    if ((int)pSVar5->max_length == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pSVar5->m_Items[0] = STR_________0___272fd90;
    local_res18[0] = (__this->fields).count;
    pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
    if ((pIVar7 != (Il2CppObject *)0x0) &&
       (lVar6 = FUN_18011e180(pIVar7,(((pSVar5->obj).klass)->_1).element_class), lVar6 == 0)) {
      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    if ((uint)pSVar5->max_length < 2) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pSVar5->m_Items[1] = pIVar7;
    if ((pLVar4 != (LanguageTools_o *)0x0) &&
       (pSVar8 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0),
       pIVar3 != (Il2CppObject *)0x0)) {
      System_Collections_Generic_List<lossItemInfo>__Add(pIVar3,pSVar8);
      pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pSVar5 != (System_Object_array *)0x0) {
        if ((STR_________0___26dd010 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(STR_________0___26dd010,(((pSVar5->obj).klass)->_1).element_class)
           , lVar6 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((int)pSVar5->max_length == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pSVar5->m_Items[0] = STR_________0___26dd010;
        local_res18[0] = (__this->fields).miss;
        pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
        if ((pIVar7 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(pIVar7,(((pSVar5->obj).klass)->_1).element_class), lVar6 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((uint)pSVar5->max_length < 2) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pSVar5->m_Items[1] = pIVar7;
        if (pLVar4 != (LanguageTools_o *)0x0) {
          pSVar8 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pIVar3,pSVar8,Method_System_Collections_Generic_List<string>_Add__);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar1->fields).m_UIManager;
            pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if (pSVar5 != (System_Object_array *)0x0) {
              lVar6 = FUN_18011e180(pIVar3,(((pSVar5->obj).klass)->_1).element_class);
              if (lVar6 == 0) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if ((int)pSVar5->max_length == 0) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              pSVar5->m_Items[0] = pIVar3;
              pIVar3 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar2 = Method_DoormanGameManager_End__;
              pIVar3[1].klass = (Il2CppClass *)*Method_DoormanGameManager_End__;
              pIVar3[2].monitor = puVar2;
              pIVar3[2].klass = (Il2CppClass *)__this;
              lVar6 = FUN_18011e180(pIVar3,(((pSVar5->obj).klass)->_1).element_class);
              if (lVar6 == 0) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if ((uint)pSVar5->max_length < 2) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              pSVar5->m_Items[1] = pIVar3;
              if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowTopUI(__this_00,0x49,true,pSVar5,(MethodInfo *)0x0);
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


// ==== DoormanGameManager$$HideCountdown @ 181d85ef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__HideCountdown(DoormanGameManager_o *__this,MethodInfo *method)

{
  RZDoormanUIPanel_o *__this_00;
  
  if ((__this->fields).isCountdown == false) {
    return;
  }
  (__this->fields).isCountdown = false;
  __this_00 = (__this->fields).UIPanel;
  if (__this_00 == (RZDoormanUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZDoormanUIPanel__SetCountdown(__this_00,false,(MethodInfo *)0x0);
  return;
}


// ==== DoormanGameManager$$ShowSleepNotice @ 181d85f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__ShowSleepNotice(DoormanGameManager_o *__this,MethodInfo *method)

{
  RZDoormanUIPanel_o *__this_00;
  RZDoorman_o *pRVar1;
  intptr_t *piVar2;
  code *pcVar3;
  UnityEngine_Transform_o *_trans;
  UnityEngine_Events_UnityAction_o *action;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5964 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5964 = '\x01';
  }
  if ((__this->fields).isSleep != false) {
    return;
  }
  (__this->fields).isSleep = true;
  __this_00 = (__this->fields).UIPanel;
  pRVar1 = (__this->fields).player;
  if (pRVar1 != (RZDoorman_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    _trans = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(pRVar1);
    action = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar2 = Method_DoormanGameManager_ShowSleepNoticeUI__;
    (action->fields).super.super.method_ptr = *Method_DoormanGameManager_ShowSleepNoticeUI__;
    (action->fields).super.super.method = (intptr_t)piVar2;
    (action->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (RZDoormanUIPanel_o *)0x0) {
      RZDoormanUIPanel__ShowTipFollow(__this_00,_trans,action,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DoormanGameManager$$HideSleepNotice @ 181d86060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__HideSleepNotice(DoormanGameManager_o *__this,MethodInfo *method)

{
  RZDoormanUIPanel_o *__this_00;
  
  if ((__this->fields).isSleep == false) {
    return;
  }
  (__this->fields).isSleep = false;
  __this_00 = (__this->fields).UIPanel;
  if (__this_00 == (RZDoormanUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RZDoormanUIPanel__HideTipFollow(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== DoormanGameManager$$ShowSleepNoticeUI @ 181d860a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__ShowSleepNoticeUI(DoormanGameManager_o *__this,MethodInfo *method)

{
  RZDoormanUIPanel_o *pRVar1;
  
  if ((__this->fields).isSleep != false) {
    (__this->fields).isSleep = false;
    pRVar1 = (__this->fields).UIPanel;
    if (pRVar1 == (RZDoormanUIPanel_o *)0x0) goto LAB_181d860fc;
    RZDoormanUIPanel__HideTipFollow(pRVar1,(MethodInfo *)0x0);
  }
  DoormanGameManager__SceneStop(__this,(MethodInfo *)0x0);
  pRVar1 = (__this->fields).UIPanel;
  if (pRVar1 != (RZDoormanUIPanel_o *)0x0) {
    RZDoormanUIPanel__ShowSleepNotice(pRVar1,4,(MethodInfo *)0x0);
    return;
  }
LAB_181d860fc:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DoormanGameManager$$GameOver @ 181d86110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__GameOver(DoormanGameManager_o *__this,bool isWin,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  BuffSystem_o *__this_00;
  bool bVar3;
  PlayerDeBuffInfo_o *pPVar4;
  float fVar5;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  bVar3 = false;
  if (DAT_1826d59bb == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bbf0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59bb = '\x01';
  }
  (__this->fields)._IsEnable = false;
  (__this->fields).super.overState = 0;
  if ((!isWin) || ((__this->fields).count < (__this->fields).activeNumber)) {
    (__this->fields).super.overState = 2;
    bVar3 = true;
  }
  if (isWin) {
    if (!bVar3) {
      local_28._0_4_ = (__this->fields).money.fields.currentCryptoKey;
      local_28._4_4_ = (__this->fields).money.fields.hiddenValue;
      uStack_20._0_4_ = (__this->fields).money.fields.hiddenValueOldByte4;
      uStack_20._4_1_ = (__this->fields).money.fields.inited;
      uStack_20._5_3_ = *(undefined3 *)&(__this->fields).money.fields.field_0xd;
      local_18._0_4_ = (__this->fields).money.fields.fakeValue;
      local_18._4_1_ = (__this->fields).money.fields.fakeValueActive;
      local_18._5_3_ = *(undefined3 *)&(__this->fields).money.fields.field_0x15;
      fVar5 = (float)FUN_18085f9b0(&local_28);
      (__this->fields).super.extrawages = fVar5;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
         || (__this_00 = (pFVar2->fields).PlayerBuffSystem, __this_00 == (BuffSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pPVar4 = BuffSystem__isHoldDebuff(__this_00,0x29,(MethodInfo *)0x0);
      if (pPVar4 != (PlayerDeBuffInfo_o *)0x0) {
        (__this->fields).super.extrawages = (__this->fields).super.extrawages * DAT_182365ee8;
      }
    }
  }
  else {
    (__this->fields).super.overState = 1;
  }
  SmallBaseManager__ProcessMoney((SmallBaseManager_o *)__this,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x000181d861d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._10_ProcessOverFun.methodPtr)
            (__this,(__this->klass->vtable)._10_ProcessOverFun.method);
  return;
}


// ==== DoormanGameManager$$SmallOverAction @ 181d86270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__SmallOverAction(DoormanGameManager_o *__this,bool isWin,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826d59b6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc6c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59b6 = '\x01';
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


// ==== DoormanGameManager$$<AddGameUI>b__57_0 @ 181d86340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__<AddGameUI>b__57_0(DoormanGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res18 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59b2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bc74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59b2 = '\x01';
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
        DoormanGameManager__DelayStart(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DoormanGameManager$$<Loading>b__86_0 @ 181d86480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanGameManager__<Loading>b__86_0(DoormanGameManager_o *__this,MethodInfo *method)

{
  DoormanGameManager__CreateOtherNPC(__this,(MethodInfo *)0x0);
  return;
}



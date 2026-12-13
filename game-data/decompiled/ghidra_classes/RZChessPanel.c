// ==== RZChessPanel$$OnInit @ 181d9d190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChessPanel__OnInit(RZChessPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  lVar1 = FUN_181d30110();
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).gameManager = *(RZGameManager_o **)(lVar1 + 0x38);
  return;
}


// ==== RZChessPanel$$HidePanel @ 181d9d1c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChessPanel__HidePanel(RZChessPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TaskManager_o *__this_00;
  FrameWork_AudioManager_o *__this_01;
  FrameWork_MessageManager_o *__this_02;
  FrameWork_UIManager_o *__this_03;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res18 [16];
  
  if (DAT_1826d5a6d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b830 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a6d = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_TaskManager, __this_00 != (FrameWork_TaskManager_o *)0x0)) {
    FrameWork_TaskManager__CheckWorkTaskProgress(__this_00,0xc9,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_AudioManager, __this_01 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__set_CtrlToEnvir(__this_01,true,(MethodInfo *)0x0);
      RZChessPanel__UpdateCameraFieldOfView(__this,0x28,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        __this_02 = (pFVar1->fields).m_MessageManager;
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
          if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage
                      (__this_02,0x138b,pParam,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
               (__this_03 = (pFVar1->fields).m_UIManager, __this_03 != (FrameWork_UIManager_o *)0x0)
               ) {
              FrameWork_UIManager__UnloadPanel(__this_03,0x16,(MethodInfo *)0x0);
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


// ==== RZChessPanel$$IsContinue @ 181d9d3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZChessPanel__IsContinue(RZChessPanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerDataSystem_o *pPVar4;
  PlayerDataModel_o *pPVar5;
  System_Boolean_array *pSVar6;
  ChessData_o *pCVar7;
  System_Object_array *pSVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  longlong *plVar12;
  undefined8 uVar13;
  uint uVar14;
  int iVar15;
  int local_res18 [4];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  System_Object_array *local_20;
  
  if (DAT_1826d5a47 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b838 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b83c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a47 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    pFVar3 = (pFVar2->fields).m_PlayerManager;
    iVar15 = 0;
    uVar14 = 0;
    if (pFVar3 != (FrameWork_PlayerManager_o *)0x0) {
      while( true ) {
        pPVar4 = (pFVar3->fields).GetPlayerDataSystem;
        if (((pPVar4 == (PlayerDataSystem_o *)0x0) ||
            (pPVar5 = (pPVar4->fields).model, pPVar5 == (PlayerDataModel_o *)0x0)) ||
           (pSVar6 = (pPVar5->fields).ChessState, pSVar6 == (System_Boolean_array *)0x0))
        goto LAB_181d9d6c9;
        uVar1 = (uint)pSVar6->max_length;
        if ((int)uVar1 <= (int)uVar14) break;
        if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) goto LAB_181d9d6c9;
        if (uVar1 <= uVar14) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        lVar10 = (longlong)(int)uVar14;
        uVar14 = uVar14 + 1;
        iVar9 = iVar15 + 1;
        if (pSVar6->m_Items[lVar10] == false) {
          iVar9 = iVar15;
        }
        iVar15 = iVar9;
      }
      if ((pFVar3 != (FrameWork_PlayerManager_o *)0x0) &&
         (pCVar7 = (pPVar5->fields).chessData, pCVar7 != (ChessData_o *)0x0)) {
        iVar15 = iVar15 + (pCVar7->fields).allVictory;
        local_res18[0] = iVar15;
        uVar13 = FUN_18011de60(int_TypeInfo,local_res18);
        lVar10 = STR_IsContinue__0__2726fc8;
        if (DAT_1826cd70c == '\0') {
          local_38 = 0;
          local_30 = 0;
          local_28 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38138 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3813c + DAT_1826bf490),
                        &local_38);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826cd70c = '\x01';
        }
        if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(System_ParamsArray_TypeInfo);
        }
        pSVar8 = System_ParamsArray_TypeInfo->static_fields->oneArgArray;
        if (DAT_1826c7ae1 == '\0') {
          local_38 = 0;
          local_30 = 0;
          local_28 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48448 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4844c + DAT_1826bf490),
                        &local_38);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7ae1 = '\x01';
        }
        if (lVar10 == 0) {
          uVar13 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
          System_ArgumentNullException___ctor(uVar13,STR_format_271c428,0);
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,Method_System_String_FormatHelper__);
        }
        if (pSVar8 != (System_Object_array *)0x0) {
          lVar11 = System_Text_StringBuilderCache__Acquire
                             (*(int *)(lVar10 + 0x10) + (int)pSVar8->max_length * 8,0);
          if (lVar11 != 0) {
            local_30 = 0;
            local_28 = 0;
            local_38 = uVar13;
            local_20 = pSVar8;
            plVar12 = (longlong *)
                      System_Text_StringBuilder__AppendFormatHelper(lVar11,0,lVar10,&local_38,0);
            if (plVar12 != (longlong *)0x0) {
              uVar13 = (**(code **)(*plVar12 + 0x160))(plVar12,*(undefined8 *)(*plVar12 + 0x168));
              System_Text_StringBuilderCache__Release(plVar12,0);
              if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              UnityEngine_Debug__Log(uVar13,0);
              return iVar15 < 3;
            }
          }
        }
      }
    }
  }
LAB_181d9d6c9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZChessPanel$$IsNull @ 181d9d6e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChessPanel__IsNull(RZChessPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826d5ae0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b840 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b844 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5ae0 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x16,(MethodInfo *)0x0);
  return;
}


// ==== RZChessPanel$$ShowPanel @ 181d9d780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChessPanel__ShowPanel(RZChessPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  float *pfVar1;
  int32_t iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  FrameWork_UIManager_o *pFVar6;
  EmotionSystem_o *pEVar7;
  FrameWork_MessageManager_o *pFVar8;
  FrameWork_AudioManager_o *pFVar9;
  int _number;
  bool bVar10;
  System_ValueTuple_bool__bool__o SVar11;
  code *pcVar12;
  longlong lVar13;
  undefined8 uVar14;
  System_Object_array *pSVar15;
  LanguageTools_o *pLVar16;
  System_Object_array *pars;
  System_String_o *pSVar17;
  RZUIManager_o *pRVar18;
  Il2CppObject *pIVar19;
  TransitionPanel_o *pTVar20;
  longlong *plVar21;
  longlong lVar22;
  int local_res20 [2];
  
  if (DAT_1826d5aba == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b848 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b84c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5aba = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar12 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cdc30 = pcVar12;
  }
  lVar13 = (*DAT_1826cdc30)(__this);
  if ((lVar13 != 0) && (lVar13 = UnityEngine_Component__GetComponent<Renderer>(lVar13), lVar13 != 0)
     ) {
    if (DAT_1826d3d58 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
      if (pcVar12 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826d3d58 = pcVar12;
    }
    (*DAT_1826d3d58)(lVar13,0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 != (PlayerConf_o *)0x0)) {
      pfVar1 = &(pPVar5->fields)._money;
      if (*pfVar1 <= DAT_1823663b4 && DAT_1823663b4 != *pfVar1) {
        RZChessPanel__IsNull(__this,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar6 = (pFVar3->fields).m_UIManager, pFVar6 != (FrameWork_UIManager_o *)0x0)) {
          pTVar20 = FrameWork_UIManager__GetPanel<TransitionPanel>
                              (pFVar6,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
          plVar21 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar15 != (System_Object_array *)0x0) {
            if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
               (lVar13 = FUN_18011e180(STR________2706ae8,(((pSVar15->obj).klass)->_1).element_class
                                      ), lVar13 == 0)) {
              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            if ((int)pSVar15->max_length == 0) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            pSVar15->m_Items[0] = STR________2706ae8;
            if ((pLVar16 != (LanguageTools_o *)0x0) &&
               (pSVar17 = LanguageTools__GetLanguage(pLVar16,pSVar15,(MethodInfo *)0x0),
               plVar21 != (longlong *)0x0)) {
              if ((pSVar17 != (System_String_o *)0x0) &&
                 (lVar13 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar21 + 0x40)), lVar13 == 0)) {
                uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              if ((int)plVar21[3] == 0) {
                uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              plVar21[4] = (longlong)pSVar17;
              local_res20[0] = 2;
              lVar13 = FUN_18011de60(int_TypeInfo,local_res20);
              if ((lVar13 != 0) &&
                 (lVar22 = FUN_18011e180(lVar13,*(undefined8 *)(*plVar21 + 0x40)), lVar22 == 0)) {
                uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              if (*(uint *)(plVar21 + 3) < 2) {
                uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              plVar21[5] = lVar13;
              if (pTVar20 != (TransitionPanel_o *)0x0) {
                (*(pTVar20->klass->vtable)._10_ShowPanel.methodPtr)
                          (pTVar20,plVar21,(pTVar20->klass->vtable)._10_ShowPanel.method);
                return;
              }
            }
          }
        }
      }
      else {
        local_res20[0] = 1;
        if ((objs != (System_Object_array *)0x0) && (objs->max_length != 0)) {
          if ((int)objs->max_length == 0) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          pIVar19 = objs->m_Items[0];
          if (pIVar19 == (Il2CppObject *)0x0) goto LAB_181d9e0de;
          uVar14 = (*pIVar19->klass->vtable[3].methodPtr)(pIVar19,pIVar19->klass->vtable[3].method);
          System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          System_Number__TryParseInt32(uVar14);
        }
        _number = local_res20[0];
        bVar10 = RZChessPanel__IsContinue(__this,(MethodInfo *)0x0);
        if ((bVar10) || ((_number != 1 && (_number != 2)))) {
          if ((_number == 1) || (_number == 2)) {
            pRVar18 = (RZUIManager_o *)FUN_181d30110();
            if (pRVar18 == (RZUIManager_o *)0x0) goto LAB_181d9e0de;
            RZUIManager__Init(pRVar18,true,_number,(MethodInfo *)0x0);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181d9e0de;
            pFVar8 = (pFVar3->fields).m_MessageManager;
            pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            local_res20[0] = 0;
            pIVar19 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res20);
            if (pSVar15 == (System_Object_array *)0x0) goto LAB_181d9e0de;
            if ((pIVar19 != (Il2CppObject *)0x0) &&
               (lVar13 = FUN_18011e180(pIVar19,(((pSVar15->obj).klass)->_1).element_class),
               lVar13 == 0)) {
              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            if ((int)pSVar15->max_length == 0) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            pSVar15->m_Items[0] = pIVar19;
            if ((STR__5_2724d30 != (Il2CppObject *)0x0) &&
               (lVar13 = FUN_18011e180(STR__5_2724d30,(((pSVar15->obj).klass)->_1).element_class),
               lVar13 == 0)) {
              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            if ((uint)pSVar15->max_length < 2) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            pSVar15->m_Items[1] = STR__5_2724d30;
            if (pFVar8 == (FrameWork_MessageManager_o *)0x0) goto LAB_181d9e0de;
            FrameWork_MessageManager__DelayDispatchMessage(pFVar8,0xbb9,pSVar15,(MethodInfo *)0x0);
          }
          else {
            pRVar18 = (RZUIManager_o *)FUN_181d30110();
            if (pRVar18 == (RZUIManager_o *)0x0) goto LAB_181d9e0de;
            RZUIManager__Init(pRVar18,false,_number,(MethodInfo *)0x0);
          }
          if ((_number == 2) || (_number == 4)) {
            if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            UnityEngine_Debug__Log(STR______271f7d8,0);
            lVar13 = FUN_181d30110();
            if (lVar13 == 0) goto LAB_181d9e0de;
            *(undefined1 *)(lVar13 + 0x48) = 1;
          }
          FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar12 == (code *)0x0) {
              uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar14,0);
            }
            DAT_1826cdc30 = pcVar12;
          }
          lVar13 = (*DAT_1826cdc30)(__this);
          if ((lVar13 != 0) &&
             (lVar13 = UnityEngine_Component__GetComponent<Renderer>
                                 (lVar13,Method_UnityEngine_Component_GetComponent<CanvasGroup>__),
             lVar13 != 0)) {
            UnityEngine_CanvasGroup__set_alpha(lVar13,DAT_182365f50);
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
               ((pFVar4 = (pFVar3->fields).m_PlayerManager,
                pFVar4 != (FrameWork_PlayerManager_o *)0x0 &&
                (pEVar7 = (pFVar4->fields).emotionSystem, pEVar7 != (EmotionSystem_o *)0x0)))) {
              SVar11 = EmotionSystem__JudgeIsDayFunWork(pEVar7,0xb,(MethodInfo *)0x0);
              if ((SVar11.fields.Item1 != false) && (SVar11.fields.Item2 == false)) {
                if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050(OptionValue_TypeInfo);
                }
                iVar2 = OptionValue_TypeInfo->static_fields->EveryFunWorkAddEmotionValue;
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                    (pFVar4 = (pFVar3->fields).m_PlayerManager,
                    pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
                   (pEVar7 = (pFVar4->fields).emotionSystem, pEVar7 == (EmotionSystem_o *)0x0))
                goto LAB_181d9e0de;
                EmotionSystem__CompleteFunWork(pEVar7,0xb,(MethodInfo *)0x0);
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181d9e0de;
                pFVar8 = (pFVar3->fields).m_MessageManager;
                pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                local_res20[0] = 2;
                pIVar19 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res20);
                if (pSVar15 == (System_Object_array *)0x0) goto LAB_181d9e0de;
                if ((pIVar19 != (Il2CppObject *)0x0) &&
                   (lVar13 = FUN_18011e180(pIVar19,(((pSVar15->obj).klass)->_1).element_class),
                   lVar13 == 0)) {
                  uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                if ((int)pSVar15->max_length == 0) {
                  uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                pSVar15->m_Items[0] = pIVar19;
                uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                pIVar19 = (Il2CppObject *)System_Number__FormatInt32(iVar2,0,uVar14);
                if ((pIVar19 != (Il2CppObject *)0x0) &&
                   (lVar13 = FUN_18011e180(pIVar19,(((pSVar15->obj).klass)->_1).element_class),
                   lVar13 == 0)) {
                  uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                if ((uint)pSVar15->max_length < 2) {
                  uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                pSVar15->m_Items[1] = pIVar19;
                if (pFVar8 == (FrameWork_MessageManager_o *)0x0) goto LAB_181d9e0de;
                FrameWork_MessageManager__DelayDispatchMessage
                          (pFVar8,0xbb9,pSVar15,(MethodInfo *)0x0);
              }
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar9 = (pFVar3->fields).m_AudioManager,
                 pFVar9 != (FrameWork_AudioManager_o *)0x0)) {
                FrameWork_AudioManager__PlaySound(pFVar9,STR_chess_Open_27169a8,(MethodInfo *)0x0);
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar9 = (pFVar3->fields).m_AudioManager,
                   pFVar9 != (FrameWork_AudioManager_o *)0x0)) {
                  FrameWork_AudioManager__set_CtrlToEnvir(pFVar9,false,(MethodInfo *)0x0);
                  RZChessPanel__UpdateCameraFieldOfView(__this,0x23,(MethodInfo *)0x0);
                  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                    pFVar8 = (pFVar3->fields).m_MessageManager;
                    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    local_res20[0] = CONCAT31(local_res20[0]._1_3_,1);
                    pIVar19 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res20);
                    if (pSVar15 != (System_Object_array *)0x0) {
                      if ((pIVar19 != (Il2CppObject *)0x0) &&
                         (lVar13 = FUN_18011e180(pIVar19,(((pSVar15->obj).klass)->_1).element_class)
                         , lVar13 == 0)) {
                        uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar14,0);
                      }
                      if ((int)pSVar15->max_length == 0) {
                        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar14,0);
                      }
                      pSVar15->m_Items[0] = pIVar19;
                      if (pFVar8 != (FrameWork_MessageManager_o *)0x0) {
                        FrameWork_MessageManager__DelayDispatchMessage
                                  (pFVar8,0x138b,pSVar15,(MethodInfo *)0x0);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else {
          RZChessPanel__IsNull(__this,(MethodInfo *)0x0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
            pFVar6 = (pFVar3->fields).m_UIManager;
            pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pars != (System_Object_array *)0x0) {
              if ((STR_______________________26d81d8 != (Il2CppObject *)0x0) &&
                 (lVar13 = FUN_18011e180(STR_______________________26d81d8,
                                         (((pars->obj).klass)->_1).element_class), lVar13 == 0)) {
                uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              if ((int)pars->max_length == 0) {
                uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar14,0);
              }
              pars->m_Items[0] = STR_______________________26d81d8;
              if ((pLVar16 != (LanguageTools_o *)0x0) &&
                 (pSVar17 = LanguageTools__GetLanguage(pLVar16,pars,(MethodInfo *)0x0),
                 pSVar15 != (System_Object_array *)0x0)) {
                if ((pSVar17 != (System_String_o *)0x0) &&
                   (lVar13 = FUN_18011e180(pSVar17,(((pSVar15->obj).klass)->_1).element_class),
                   lVar13 == 0)) {
                  uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                if ((int)pSVar15->max_length == 0) {
                  uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar14,0);
                }
                pSVar15->m_Items[0] = (Il2CppObject *)pSVar17;
                if (pFVar6 != (FrameWork_UIManager_o *)0x0) {
                  FrameWork_UIManager__ShowPanel(pFVar6,0xc,false,pSVar15,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_181d9e0de:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZChessPanel$$UpdateCameraFieldOfView @ 181d9e270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChessPanel__UpdateCameraFieldOfView
               (RZChessPanel_o *__this,int32_t endValue,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  int32_t local_res20 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a14 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b850 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b854 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a14 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res20[0] = endValue;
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
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1389,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZChessPanel$$OnWillShowPanel @ 181d9e3a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZChessPanel__OnWillShowPanel(RZChessPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  RZGameManager_o *pRVar2;
  UnityEngine_GameObject_o *pUVar3;
  RZUIManager_o *__this_00;
  code *pcVar4;
  undefined8 uVar5;
  
  __this_00 = (RZUIManager_o *)FUN_181d30110();
  if (__this_00 != (RZUIManager_o *)0x0) {
    RZUIManager__ShowImgToRad(__this_00,(MethodInfo *)0x0);
    pUVar1 = (__this_00->fields).tipUIImage;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdea0 = pcVar4;
      }
      (*DAT_1826cdea0)(pUVar1);
      pRVar2 = (__this_00->fields).gameManager;
      if ((pRVar2 != (RZGameManager_o *)0x0) &&
         (pUVar3 = (pRVar2->fields).EndTipPlane, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ccce0 = pcVar4;
        }
        (*DAT_1826ccce0)(pUVar3);
        pRVar2 = (__this->fields).gameManager;
        if (pRVar2 != (RZGameManager_o *)0x0) {
          (pRVar2->fields).hasLoad = false;
          pRVar2 = (__this->fields).gameManager;
          if (pRVar2 != (RZGameManager_o *)0x0) {
            (pRVar2->fields).IsCkReturn = false;
            pRVar2 = (__this->fields).gameManager;
            if (pRVar2 != (RZGameManager_o *)0x0) {
              RZGameManager__ResetGame(pRVar2,(MethodInfo *)0x0);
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



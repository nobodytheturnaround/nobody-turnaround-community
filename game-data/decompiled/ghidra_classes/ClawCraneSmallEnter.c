// ==== ClawCraneSmallEnter.<<Next>b__5_0>d$$MoveNext @ 180016740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneSmallEnter_<<Next>b__5_0>d__MoveNext
               (ClawCraneSmallEnter___Next_b__5_0_d_o *__this,MethodInfo *method)

{
  FUN_1806be840(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== ClawCraneSmallEnter.<>c.<<Next>b__5_1>d$$MoveNext @ 180016750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneSmallEnter_<>c_<<Next>b__5_1>d__MoveNext
               (ClawCraneSmallEnter___c___Next_b__5_1_d_o *__this,MethodInfo *method)

{
  FUN_1806bef50(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== ClawCraneSmallEnter$$HidePanel @ 1806bd700

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneSmallEnter__HidePanel(ClawCraneSmallEnter_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c40e5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40e5 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  if (DAT_1826c4148 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4148 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0x28;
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
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1389,pParam,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
          FrameWork_UIManager__UnloadPanel(__this_01,0x89,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ClawCraneSmallEnter$$UpdateCameraFieldOfView @ 1806bd8c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneSmallEnter__UpdateCameraFieldOfView
               (ClawCraneSmallEnter_o *__this,int32_t endValue,MethodInfo *method)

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
  
  if (DAT_1826c4148 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4148 = '\x01';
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


// ==== ClawCraneSmallEnter$$ShowPanel @ 1806bd9f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneSmallEnter__ShowPanel
               (ClawCraneSmallEnter_o *__this,System_Object_array *objs,MethodInfo *method)

{
  float *pfVar1;
  uint uVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  System_Collections_Generic_List_SmallFoodInfo__o *pSVar7;
  System_Collections_Generic_List_ToolSaveData__o *pSVar8;
  longlong lVar9;
  FrameWork_UIManager_o *pFVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  System_Object_array *pSVar14;
  LanguageTools_o *pLVar15;
  System_Object_array *pars;
  System_String_o *pSVar16;
  Il2CppObject *pIVar17;
  TransitionPanel_o *pTVar18;
  longlong *plVar19;
  FrameWork_GameManager_o *pFVar20;
  longlong lVar21;
  uint uVar22;
  longlong lVar23;
  int iVar24;
  int local_res10 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826c40e8 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40e8 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar20 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar20 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar20->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 != (PlayerConf_o *)0x0)) {
    pfVar1 = &(pPVar4->fields)._money;
    if (*pfVar1 <= DAT_18236609c && DAT_18236609c != *pfVar1) {
      if (DAT_1826c413f == '\0') {
        local_68 = 0;
        uStack_60 = 0;
        local_58 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114d0 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114d4 + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c413f = '\x01';
      }
      pFVar20 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar20 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar10 = (pFVar20->fields).m_UIManager, pFVar10 != (FrameWork_UIManager_o *)0x0)) {
        FrameWork_UIManager__ExitPanel(pFVar10,0x89,(MethodInfo *)0x0);
        pFVar20 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar20 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar10 = (pFVar20->fields).m_UIManager, pFVar10 != (FrameWork_UIManager_o *)0x0)) {
          pTVar18 = FrameWork_UIManager__GetPanel<TransitionPanel>
                              (pFVar10,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
          plVar19 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar14 != (System_Object_array *)0x0) {
            if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
               (lVar21 = FUN_18011e180(STR________2706ae8,(((pSVar14->obj).klass)->_1).element_class
                                      ), lVar21 == 0)) {
              uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            if ((int)pSVar14->max_length == 0) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            pSVar14->m_Items[0] = STR________2706ae8;
            if ((pLVar15 != (LanguageTools_o *)0x0) &&
               (pSVar16 = LanguageTools__GetLanguage(pLVar15,pSVar14,(MethodInfo *)0x0),
               plVar19 != (longlong *)0x0)) {
              if ((pSVar16 != (System_String_o *)0x0) &&
                 (lVar21 = FUN_18011e180(pSVar16,*(undefined8 *)(*plVar19 + 0x40)), lVar21 == 0)) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if ((int)plVar19[3] == 0) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              plVar19[4] = (longlong)pSVar16;
              local_res10[0] = 2;
              lVar21 = FUN_18011de60(int_TypeInfo,local_res10);
              if ((lVar21 != 0) &&
                 (lVar23 = FUN_18011e180(lVar21,*(undefined8 *)(*plVar19 + 0x40)), lVar23 == 0)) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if (*(uint *)(plVar19 + 3) < 2) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              plVar19[5] = lVar21;
              if (pTVar18 != (TransitionPanel_o *)0x0) {
                (*(pTVar18->klass->vtable)._10_ShowPanel.methodPtr)
                          (pTVar18,plVar19,(pTVar18->klass->vtable)._10_ShowPanel.method);
                return;
              }
            }
          }
        }
      }
    }
    else {
      (__this->fields).number = 1;
      if ((objs != (System_Object_array *)0x0) && (objs->max_length != 0)) {
        if ((int)objs->max_length == 0) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pIVar17 = objs->m_Items[0];
        if (pIVar17 == (Il2CppObject *)0x0) goto LAB_1806be263;
        uVar12 = (*pIVar17->klass->vtable[3].methodPtr)(pIVar17,pIVar17->klass->vtable[3].method);
        uVar13 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        System_Number__TryParseInt32(uVar12,7,uVar13,&(__this->fields).number,0);
      }
      iVar24 = ((__this->fields).number == 1) + 6000;
      local_res10[0] = iVar24;
      uVar13 = FUN_18011de60(int_TypeInfo,local_res10);
      uVar12 = STR_____ID___0__26ddfc8;
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      uStack_50 = 0;
      FUN_181694ea0(&local_68,uVar13);
      local_48 = (undefined4)local_68;
      uStack_44 = local_68._4_4_;
      uStack_40 = (undefined4)uStack_60;
      uStack_3c = uStack_60._4_4_;
      local_38 = (undefined4)local_58;
      uStack_34 = local_58._4_4_;
      uStack_30 = (undefined4)uStack_50;
      uStack_2c = uStack_50._4_4_;
      uVar12 = System_String__FormatHelper(0,uVar12,&local_48,0);
      if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Debug__Log(uVar12,0);
      pFVar20 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((((pFVar20 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar3 = (pFVar20->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)
            ) && (pPVar5 = (pFVar3->fields).GetPlayerDataSystem, pPVar5 != (PlayerDataSystem_o *)0x0
                 )) &&
          ((pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0 &&
           (pSVar7 = (pPVar6->fields).SmallFoodInfoList,
           pSVar7 != (System_Collections_Generic_List_SmallFoodInfo__o *)0x0)))) &&
         (pSVar8 = (pPVar6->fields).holdToolList,
         pSVar8 != (System_Collections_Generic_List_ToolSaveData__o *)0x0)) {
        if ((pSVar8->fields)._size + (pSVar7->fields)._size < 0x14) {
LAB_1806bde87:
          ClawCraneSmallEnter__Next(__this,(MethodInfo *)0x0);
          return;
        }
        uVar22 = 0;
        lVar23 = 0x20;
        lVar21 = 0x20;
        while( true ) {
          pFVar3 = (pFVar20->fields).m_PlayerManager;
          if (((pFVar3 == (FrameWork_PlayerManager_o *)0x0) ||
              (pPVar5 = (pFVar3->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0))
             || ((pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0 ||
                 (pSVar8 = (pPVar6->fields).holdToolList,
                 pSVar8 == (System_Collections_Generic_List_ToolSaveData__o *)0x0))))
          goto LAB_1806be263;
          if ((pSVar8->fields)._size <= (int)uVar22) break;
          pFVar20 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar20 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar3 = (pFVar20->fields).m_PlayerManager,
               pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
              (pPVar5 = (pFVar3->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0))
             || ((pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0 ||
                 (pSVar8 = (pPVar6->fields).holdToolList,
                 pSVar8 == (System_Collections_Generic_List_ToolSaveData__o *)0x0))))
          goto LAB_1806be263;
          if ((uint)(pSVar8->fields)._size <= uVar22) goto LAB_1806be279;
          lVar9 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar21 + -0x20);
          if (lVar9 == 0) goto LAB_1806be263;
          local_res10[0] = *(int *)(lVar9 + 0x10);
          uVar13 = FUN_18011de60(int_TypeInfo,local_res10);
          uVar12 = STR_______ID__0__26deb80;
          local_68 = 0;
          uStack_60 = 0;
          local_58 = 0;
          uStack_50 = 0;
          FUN_181694ea0(&local_68,uVar13);
          local_48 = (undefined4)local_68;
          uStack_44 = local_68._4_4_;
          uStack_40 = (undefined4)uStack_60;
          uStack_3c = uStack_60._4_4_;
          local_38 = (undefined4)local_58;
          uStack_34 = local_58._4_4_;
          uStack_30 = (undefined4)uStack_50;
          uStack_2c = uStack_50._4_4_;
          uVar12 = System_String__FormatHelper(0,uVar12,&local_48,0);
          if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Debug__Log(uVar12,0);
          pFVar20 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar20 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar3 = (pFVar20->fields).m_PlayerManager,
               pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
              (pPVar5 = (pFVar3->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0))
             || ((pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0 ||
                 (pSVar8 = (pPVar6->fields).holdToolList,
                 pSVar8 == (System_Collections_Generic_List_ToolSaveData__o *)0x0))))
          goto LAB_1806be263;
          if ((uint)(pSVar8->fields)._size <= uVar22) goto LAB_1806be279;
          lVar9 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar21 + -0x20);
          if (lVar9 == 0) goto LAB_1806be263;
          if (*(int *)(lVar9 + 0x10) == iVar24) goto LAB_1806bde87;
          uVar22 = uVar22 + 1;
          lVar21 = lVar21 + 8;
        }
        pFVar20 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar20 != (FrameWork_GameManager_o *)0x0) {
          pFVar3 = (pFVar20->fields).m_PlayerManager;
          uVar22 = 0;
          if (pFVar3 != (FrameWork_PlayerManager_o *)0x0) goto LAB_1806bde1f;
        }
      }
    }
  }
LAB_1806be263:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_1806bde1f:
  pPVar5 = (pFVar3->fields).GetPlayerDataSystem;
  if (((pPVar5 == (PlayerDataSystem_o *)0x0) ||
      (pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0)) ||
     (pSVar7 = (pPVar6->fields).SmallFoodInfoList,
     pSVar7 == (System_Collections_Generic_List_SmallFoodInfo__o *)0x0)) goto LAB_1806be263;
  uVar2 = (pSVar7->fields)._size;
  if ((int)uVar2 <= (int)uVar22) {
    pFVar10 = (pFVar20->fields).m_UIManager;
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR__________________26de1e0 != (Il2CppObject *)0x0) &&
         (lVar21 = FUN_18011e180(STR__________________26de1e0,
                                 (((pars->obj).klass)->_1).element_class), lVar21 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pars->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pars->m_Items[0] = STR__________________26de1e0;
      if ((pLVar15 != (LanguageTools_o *)0x0) &&
         (pSVar16 = LanguageTools__GetLanguage(pLVar15,pars,(MethodInfo *)0x0),
         pSVar14 != (System_Object_array *)0x0)) {
        if ((pSVar16 != (System_String_o *)0x0) &&
           (lVar21 = FUN_18011e180(pSVar16,(((pSVar14->obj).klass)->_1).element_class), lVar21 == 0)
           ) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if ((int)pSVar14->max_length == 0) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pSVar14->m_Items[0] = (Il2CppObject *)pSVar16;
        pIVar17 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar11 = Method_ClawCraneSmallEnter_Next__;
        pIVar17[1].klass = (Il2CppClass *)*Method_ClawCraneSmallEnter_Next__;
        pIVar17[2].monitor = puVar11;
        pIVar17[2].klass = (Il2CppClass *)__this;
        lVar21 = FUN_18011e180(pIVar17,(((pSVar14->obj).klass)->_1).element_class);
        if (lVar21 == 0) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if ((uint)pSVar14->max_length < 2) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pSVar14->m_Items[1] = pIVar17;
        pIVar17 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar11 = Method_ClawCraneSmallEnter_Over__;
        pIVar17[1].klass = (Il2CppClass *)*Method_ClawCraneSmallEnter_Over__;
        pIVar17[2].monitor = puVar11;
        pIVar17[2].klass = (Il2CppClass *)__this;
        lVar21 = FUN_18011e180(pIVar17,(((pSVar14->obj).klass)->_1).element_class);
        if (lVar21 == 0) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if ((uint)pSVar14->max_length < 3) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pSVar14->m_Items[2] = pIVar17;
        if (pFVar10 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(pFVar10,0xc,false,pSVar14,(MethodInfo *)0x0);
          return;
        }
      }
    }
    goto LAB_1806be263;
  }
  if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) goto LAB_1806be263;
  if (uVar2 <= uVar22) {
LAB_1806be279:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  lVar21 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar23 + -0x20);
  if (lVar21 == 0) goto LAB_1806be263;
  if (*(int *)(lVar21 + 0x10) == iVar24) goto LAB_1806bde87;
  uVar22 = uVar22 + 1;
  lVar23 = lVar23 + 8;
  goto LAB_1806bde1f;
}


// ==== ClawCraneSmallEnter$$Over @ 1806be360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneSmallEnter__Over(ClawCraneSmallEnter_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c413f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c413f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x89,(MethodInfo *)0x0);
  return;
}


// ==== ClawCraneSmallEnter$$Next @ 1806be400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneSmallEnter__Next(ClawCraneSmallEnter_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *pFVar2;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar3;
  System_Object_array *pSVar4;
  Il2CppObject *pIVar5;
  longlong lVar6;
  System_Action_o *pCallback;
  undefined8 uVar7;
  undefined4 local_res18 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4166 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4166 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    pFVar2 = (pFVar1->fields).m_MessageManager;
    pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 0;
    pIVar5 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
    if (pSVar4 != (System_Object_array *)0x0) {
      if ((pIVar5 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(pIVar5,(((pSVar4->obj).klass)->_1).element_class), lVar6 == 0)) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if ((int)pSVar4->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pSVar4->m_Items[0] = pIVar5;
      if ((STR__2_2704590 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(STR__2_2704590,(((pSVar4->obj).klass)->_1).element_class),
         lVar6 == 0)) {
        uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if ((uint)pSVar4->max_length < 2) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pSVar4->m_Items[1] = STR__2_2704590;
      if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(pFVar2,0xbb9,pSVar4,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          pFVar2 = (pFVar1->fields).m_MessageManager;
          pSVar4 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          local_res18[0] = 0x19;
          pIVar5 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
          if (pSVar4 != (System_Object_array *)0x0) {
            if ((pIVar5 != (Il2CppObject *)0x0) &&
               (lVar6 = FUN_18011e180(pIVar5,(((pSVar4->obj).klass)->_1).element_class), lVar6 == 0)
               ) {
              uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            if ((int)pSVar4->max_length == 0) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            pSVar4->m_Items[0] = pIVar5;
            local_res18[0] = 0x3f800000;
            pIVar5 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res18);
            if ((pIVar5 != (Il2CppObject *)0x0) &&
               (lVar6 = FUN_18011e180(pIVar5,(((pSVar4->obj).klass)->_1).element_class), lVar6 == 0)
               ) {
              uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            if ((uint)pSVar4->max_length < 2) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            pSVar4->m_Items[1] = pIVar5;
            if (pFVar2 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage(pFVar2,0x1389,pSVar4,(MethodInfo *)0x0)
              ;
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                __this_00 = (pFVar1->fields).m_CoroutineManager;
                pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                piVar3 = Method_ClawCraneSmallEnter_<Next>b__5_0__;
                (pCallback->fields).super.super.method_ptr =
                     *Method_ClawCraneSmallEnter_<Next>b__5_0__;
                (pCallback->fields).super.super.method = (intptr_t)piVar3;
                (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                  FrameWork_CoroutineManager__CallDelay
                            (__this_00,DAT_182365f50,pCallback,(MethodInfo *)0x0);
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


// ==== ClawCraneSmallEnter$$<Next>b__5_0 @ 1806be720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneSmallEnter__<Next>b__5_0(ClawCraneSmallEnter_o *__this,MethodInfo *method)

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
  ClawCraneSmallEnter_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c40fa == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x114e4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40fa = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1806be7db;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1806be7db:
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
  FUN_180c1d050(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<ClawCraneSmallEnter_<<Next>b__5_0>d>__
               );
  return;
}


// ==== ClawCraneSmallEnter.<>c$$.cctor @ 1806bedc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneSmallEnter_<>c___cctor(MethodInfo *method)

{
  ClawCraneSmallEnter___c_o *pCVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c411f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53300 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53304 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c411f = '\x01';
  }
  pCVar1 = (ClawCraneSmallEnter___c_o *)FUN_18011e230(ClawCraneSmallEnter_<>c_TypeInfo);
  ClawCraneSmallEnter_<>c_TypeInfo->static_fields->__9 = pCVar1;
  return;
}


// ==== ClawCraneSmallEnter.<>c$$<Next>b__5_1 @ 1806bee40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ClawCraneSmallEnter_<>c__<Next>b__5_1(ClawCraneSmallEnter___c_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c40d5 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c8c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c40d5 = '\x01';
  }
  local_34 = 0;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1806beeeb;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1806beeeb:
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
  FUN_180c1d140(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<ClawCraneSmallEnter_<>c_<<Next>b__5_1>d>__
               );
  return;
}



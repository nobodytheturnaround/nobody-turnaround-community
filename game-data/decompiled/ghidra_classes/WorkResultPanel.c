// ==== WorkResultPanel.<>c__DisplayClass37_0.<<ShowPanel>b__0>d$$MoveNext @ 180003de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkResultPanel_<>c__DisplayClass37_0_<<ShowPanel>b__0>d__MoveNext
               (WorkResultPanel___c__DisplayClass37_0___ShowPanel_b__0_d_o *__this,
               MethodInfo *method)

{
  FUN_1802e5c60(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== WorkResultPanel.<OpenLevelUpShowPanel>d__38$$MoveNext @ 180003df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkResultPanel_<OpenLevelUpShowPanel>d__38__MoveNext
               (WorkResultPanel__OpenLevelUpShowPanel_d__38_o *__this,MethodInfo *method)

{
  FUN_1802e6870(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== WorkResultPanel$$OnInit @ 1802db560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkResultPanel__OnInit(WorkResultPanel_o *__this,MethodInfo *method)

{
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  return;
}


// ==== WorkResultPanel$$OnWillShowPanel @ 1802de560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkResultPanel__OnWillShowPanel(WorkResultPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).zhongjieObj;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001802de5a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,0);
  return;
}


// ==== WorkResultPanel$$HidePanel @ 1802de5c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkResultPanel__HidePanel(WorkResultPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_MessageManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar4;
  System_Collections_Generic_List_GameObject__o *pSVar5;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar6;
  longlong lVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  uint uVar11;
  undefined1 local_res18 [16];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c0b9c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f8c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b9c = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar3->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 1;
    pIVar6 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar6 != (Il2CppObject *)0x0) {
        lVar7 = FUN_18011e180(pIVar6,(((pParam->obj).klass)->_1).element_class);
        if (lVar7 == 0) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pParam->m_Items[0] = pIVar6;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pParam,(MethodInfo *)0x0);
        pUVar4 = (__this->fields).Tips;
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar8 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cbf40 = pcVar8;
          }
          lVar7 = (*DAT_1826cbf40)(pUVar4);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar8 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cdc30 = pcVar8;
          }
          lVar9 = (*DAT_1826cdc30)(__this);
          if (lVar9 != 0) {
            uVar10 = UnityEngine_Transform__Find(lVar9,STR_background_270a960,0);
            if (lVar7 != 0) {
              if (DAT_1826cb658 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                              );
                if (pcVar8 == (code *)0x0) {
                  uVar10 = FUN_180116240(
                                        "UnityEngine.Transform::SetParent(UnityEngine.Transform,System.Boolean)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cb658 = pcVar8;
              }
              (*DAT_1826cb658)(lVar7,uVar10);
              pSVar5 = (__this->fields).childObs;
              if (pSVar5 != (System_Collections_Generic_List_GameObject__o *)0x0) {
                iVar2 = (pSVar5->fields)._size;
                if (0 < iVar2) {
                  uVar11 = iVar2 - 1;
                  if (-1 < (int)uVar11) {
                    lVar7 = (longlong)(int)uVar11 * 8 + 0x20;
                    do {
                      pSVar5 = (__this->fields).childObs;
                      if (pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0)
                      goto LAB_1802de894;
                      if ((uint)(pSVar5->fields)._size <= uVar11) {
                    /* WARNING: Subroutine does not return */
                        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                      }
                      uVar10 = *(undefined8 *)
                                ((longlong)((pSVar5->fields)._items)->m_Items + lVar7 + -0x20);
                      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      UnityEngine_Object__Destroy(uVar10,0);
                      lVar7 = lVar7 + -8;
                      uVar11 = uVar11 - 1;
                    } while (-1 < (int)uVar11);
                  }
                  pSVar5 = (__this->fields).childObs;
                  if (pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0)
                  goto LAB_1802de894;
                  iVar2 = (pSVar5->fields)._size;
                  if (0 < iVar2) {
                    System_Array__Clear((pSVar5->fields)._items,0,iVar2,0);
                    (pSVar5->fields)._size = 0;
                  }
                  piVar1 = &(pSVar5->fields)._version;
                  *piVar1 = *piVar1 + 1;
                }
                pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                   (__this_01 = (pFVar3->fields).m_UIManager,
                   __this_01 != (FrameWork_UIManager_o *)0x0)) {
                  FrameWork_UIManager__UnloadPanel(__this_01,0x36,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1802de894:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WorkResultPanel$$ShowPanel @ 1802de900

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkResultPanel__ShowPanel
               (WorkResultPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int32_t *piVar1;
  float f;
  byte bVar2;
  System_Collections_Generic_List_ResultAttribute__o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  UnityEngine_GameObject_o *pUVar8;
  System_Collections_Generic_Dictionary_int__string__o *pSVar9;
  PlayerConf_o *pPVar10;
  UnityEngine_UI_Text_o *pUVar11;
  UnityEngine_UI_Image_o *pUVar12;
  ResultAttribute_o *result;
  FrameWork_DataManager_o *pFVar13;
  FrameWork_RankLabelManager_o *pFVar14;
  FrameWork_RankLabelModel_o *pFVar15;
  FrameWork_UIManager_o *pFVar16;
  UnityEngine_UI_Button_o *pUVar17;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar18;
  BuffSystem_o *pBVar19;
  ResTools_o *pRVar20;
  System_Collections_Generic_Dictionary_int__EventRandomConfig__o *pSVar21;
  System_Collections_Generic_List_int__o *pSVar22;
  EmotionSystem_o *pEVar23;
  intptr_t *piVar24;
  bool bVar25;
  char cVar26;
  undefined4 uVar27;
  int iVar28;
  int32_t iVar29;
  int32_t iVar30;
  int32_t iVar31;
  int iVar32;
  System_String_c *pSVar33;
  Il2CppObject *pIVar34;
  System_Object_array *pSVar35;
  Il2CppObject *pIVar36;
  longlong lVar37;
  code *pcVar38;
  longlong *plVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  LanguageTools_o *pLVar42;
  System_String_o *pSVar43;
  System_Object_array *pars;
  System_String_o *pSVar44;
  longlong lVar45;
  longlong *plVar46;
  GameMainPanel_o *__this_01;
  System_String_o *pSVar47;
  System_Action_Sprite__o *pSVar48;
  undefined8 *puVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  uint uVar56;
  float fVar57;
  LanguageTools_o *local_res20;
  uint local_168;
  System_String_o *local_158;
  undefined8 uStack_150;
  undefined1 local_148 [16];
  System_String_o *local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  int local_118;
  System_String_o *local_108;
  undefined8 uStack_100;
  undefined1 local_f8 [16];
  System_String_o *local_e8;
  int local_e0;
  int local_dc;
  System_String_c *local_d8;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  WorkResultPanel_o *local_a0;
  System_Collections_Generic_List_ResultAttribute__o *local_98;
  int local_90;
  undefined4 local_8c;
  undefined8 local_88;
  undefined8 local_80;
  
  if (DAT_1826c0ba4 == '\0') {
    local_138 = (System_String_o *)0x0;
    uStack_130 = 0;
    local_128 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f9c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0ba4 = '\x01';
  }
  pSVar33 = (System_String_c *)FUN_18011e230(WorkResultPanel_<>c__DisplayClass37_0_TypeInfo);
  local_d8 = pSVar33;
  if (pSVar33 == (System_String_c *)0x0) {
LAB_1802e251f:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pSVar33->_1).name = (char *)__this;
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  (__this->fields).addOverTime = 0;
  if (objs == (System_Object_array *)0x0) goto LAB_1802e251f;
  if ((int)objs->max_length == 0) {
    uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar41,0);
  }
  pIVar36 = objs->m_Items[0];
  if (pIVar36 == (Il2CppObject *)0x0) {
    pIVar34 = (Il2CppObject *)0x0;
  }
  else {
    bVar2 = (WorkResultInfo_TypeInfo->_2).typeHierarchyDepth;
    if (((pIVar36->klass->_2).typeHierarchyDepth < bVar2) ||
       ((pIVar36->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
        (Il2CppClass *)WorkResultInfo_TypeInfo)) {
      bVar25 = false;
    }
    else {
      bVar25 = true;
    }
    pIVar34 = (Il2CppObject *)0x0;
    if (bVar25) {
      pIVar34 = pIVar36;
    }
  }
  *(Il2CppObject **)&(pSVar33->_1).byval_arg.bits = pIVar34;
  pSVar3 = (__this->fields).resultattributelist;
  if (pSVar3 == (System_Collections_Generic_List_ResultAttribute__o *)0x0) goto LAB_1802e251f;
  if (0 < (pSVar3->fields)._size) {
    System_Array__Clear((pSVar3->fields)._items,0);
    (pSVar3->fields)._size = 0;
  }
  piVar1 = &(pSVar3->fields)._version;
  *piVar1 = *piVar1 + 1;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1802e251f;
  __this_00 = (pFVar4->fields).m_MessageManager;
  pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  local_res20 = (LanguageTools_o *)((ulonglong)local_res20 & 0xffffffffffffff00);
  pIVar36 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res20);
  if (pSVar35 == (System_Object_array *)0x0) goto LAB_1802e251f;
  if ((pIVar36 != (Il2CppObject *)0x0) &&
     (lVar37 = FUN_18011e180(pIVar36,(((pSVar35->obj).klass)->_1).element_class), lVar37 == 0)) {
    uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar41,0);
  }
  if ((int)pSVar35->max_length == 0) {
    uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar41,0);
  }
  pSVar35->m_Items[0] = pIVar36;
  if (__this_00 == (FrameWork_MessageManager_o *)0x0) goto LAB_1802e251f;
  FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138a,pSVar35,(MethodInfo *)0x0);
  lVar37 = *(longlong *)&(pSVar33->_1).byval_arg.bits;
  if (lVar37 == 0) goto LAB_1802e251f;
  fVar55 = *(float *)(lVar37 + 0x10);
  f = *(float *)(lVar37 + 0x14);
  fVar54 = 0.0;
  fVar57 = 0.0;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1802e251f;
  pFVar5 = (pFVar4->fields).m_PlayerManager;
  if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) goto LAB_1802e251f;
  pPVar6 = (pFVar5->fields).GetPlayerDataSystem;
  if (pPVar6 == (PlayerDataSystem_o *)0x0) goto LAB_1802e251f;
  pPVar7 = (pPVar6->fields).model;
  if (pPVar7 == (PlayerDataModel_o *)0x0) goto LAB_1802e251f;
  iVar28 = 4;
  if ((pPVar7->fields).isintermediary == false) {
    if ((pPVar7->fields).isPhoneWork != false) {
      pUVar8 = (__this->fields).zhongjieObj;
      if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1802e251f;
      UnityEngine_GameObject__SetActive(pUVar8,1,0);
      lVar37 = *(longlong *)&(pSVar33->_1).byval_arg.bits;
      if (lVar37 == 0) goto LAB_1802e251f;
      fVar57 = *(float *)(lVar37 + 0x18);
      pUVar8 = (__this->fields).zhongjieObj;
      if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1802e251f;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar38 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar38 == (code *)0x0) {
          uVar41 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar41,0);
        }
        DAT_1826cbf40 = pcVar38;
      }
      lVar37 = (*DAT_1826cbf40)(pUVar8);
      if (lVar37 == 0) goto LAB_1802e251f;
      lVar37 = UnityEngine_Transform__Find(lVar37,STR_Text_2712788,0);
      if (lVar37 == 0) goto LAB_1802e251f;
      plVar39 = (longlong *)UnityEngine_Component__GetComponent<Renderer>(lVar37);
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      fVar53 = Tools__FloatToN2(fVar57,(MethodInfo *)0x0);
      local_res20 = (LanguageTools_o *)CONCAT44(local_res20._4_4_,fVar53);
      uVar40 = FUN_18011de60(float_TypeInfo,&local_res20);
      uVar41 = STR____0__2705670;
      local_138 = (System_String_o *)0x0;
      uStack_130 = 0;
      local_128 = 0;
      uStack_120 = 0;
      FUN_181694ea0(&local_138,uVar40);
      local_158 = local_138;
      uStack_150 = uStack_130;
      local_148._8_8_ = uStack_120;
      local_148._0_8_ = local_128;
      uVar41 = System_String__FormatHelper(0,uVar41,&local_158,0);
      if (plVar39 == (longlong *)0x0) goto LAB_1802e251f;
      (**(code **)(*plVar39 + 0x5e0))(plVar39,uVar41,*(undefined8 *)(*plVar39 + 0x5e8));
      pUVar8 = (__this->fields).zhongjieObj;
      if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1802e251f;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar38 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar38 == (code *)0x0) {
          uVar41 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar41,0);
        }
        DAT_1826cbf40 = pcVar38;
      }
      lVar37 = (*DAT_1826cbf40)(pUVar8);
      if (lVar37 == 0) goto LAB_1802e251f;
      lVar37 = UnityEngine_Transform__Find(lVar37,STR_Text_2712788,0);
      if (lVar37 == 0) goto LAB_1802e251f;
      plVar39 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar37,Method_UnityEngine_Component_GetComponent<Text>__);
      local_138 = _DAT_1823671f0;
      uStack_130 = _UNK_1823671f8;
      if (plVar39 == (longlong *)0x0) goto LAB_1802e251f;
      iVar51 = 0;
      iVar32 = 0;
      iVar52 = 4;
      do {
        *(undefined4 *)(local_148 + (longlong)iVar32 + -0x10) =
             *(undefined4 *)(local_148 + (longlong)iVar32 + 0x10);
        iVar51 = iVar51 + 1;
        iVar32 = iVar52;
        iVar52 = iVar52 + 4;
      } while (iVar51 < 4);
      local_138 = local_158;
      uStack_130 = uStack_150;
      (**(code **)(*plVar39 + 0x2a0))(plVar39,&local_138);
      pUVar8 = (__this->fields).zhongjieObj;
      if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1802e251f;
      plVar39 = (longlong *)
                UnityEngine_GameObject__GetComponent<Renderer>
                          (pUVar8,Method_UnityEngine_GameObject_GetComponent<Text>__);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar42 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar35 == (System_Object_array *)0x0) goto LAB_1802e251f;
      if ((STR______2704450 != (Il2CppObject *)0x0) &&
         (lVar37 = FUN_18011e180(STR______2704450,(((pSVar35->obj).klass)->_1).element_class),
         lVar37 == 0)) {
        uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      if ((int)pSVar35->max_length == 0) {
        uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      pSVar35->m_Items[0] = STR______2704450;
      if (pLVar42 == (LanguageTools_o *)0x0) goto LAB_1802e251f;
      pSVar43 = LanguageTools__GetLanguage(pLVar42,pSVar35,(MethodInfo *)0x0);
      uVar41 = System_String__Concat(pSVar43,STR___2710b88,0);
      if (plVar39 == (longlong *)0x0) goto LAB_1802e251f;
      (**(code **)(*plVar39 + 0x5e0))(plVar39,uVar41);
      pSVar33 = local_d8;
    }
  }
  else {
    pUVar8 = (__this->fields).zhongjieObj;
    if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1802e251f;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar38 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar38 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826ccce0 = pcVar38;
    }
    (*DAT_1826ccce0)(pUVar8,1);
    fVar54 = (f + fVar55) * DAT_182365d18;
    pUVar8 = (__this->fields).zhongjieObj;
    if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1802e251f;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar38 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar38 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826cbf40 = pcVar38;
    }
    lVar37 = (*DAT_1826cbf40)(pUVar8);
    if ((lVar37 == 0) ||
       (lVar37 = UnityEngine_Transform__Find(lVar37,STR_Text_2712788,0), lVar37 == 0))
    goto LAB_1802e251f;
    plVar39 = (longlong *)UnityEngine_Component__GetComponent<Renderer>(lVar37);
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar53 = Tools__FloatToN2(fVar54,(MethodInfo *)0x0);
    local_res20 = (LanguageTools_o *)CONCAT44(local_res20._4_4_,fVar53);
    uVar40 = FUN_18011de60(float_TypeInfo,&local_res20);
    uVar41 = STR____0__2706438;
    local_138 = (System_String_o *)0x0;
    uStack_130 = 0;
    local_128 = 0;
    uStack_120 = 0;
    FUN_181694ea0(&local_138,uVar40);
    local_158 = local_138;
    uStack_150 = uStack_130;
    local_148._8_8_ = uStack_120;
    local_148._0_8_ = local_128;
    uVar41 = System_String__FormatHelper(0,uVar41,&local_158,0);
    if (plVar39 == (longlong *)0x0) goto LAB_1802e251f;
    (**(code **)(*plVar39 + 0x5e0))(plVar39,uVar41,*(undefined8 *)(*plVar39 + 0x5e8));
    pUVar8 = (__this->fields).zhongjieObj;
    if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1802e251f;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar38 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar38 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826cbf40 = pcVar38;
    }
    lVar37 = (*DAT_1826cbf40)(pUVar8);
    if ((lVar37 == 0) ||
       (lVar37 = UnityEngine_Transform__Find(lVar37,STR_Text_2712788,0), lVar37 == 0))
    goto LAB_1802e251f;
    plVar39 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar37,Method_UnityEngine_Component_GetComponent<Text>__);
    local_138 = _DAT_182367270;
    uStack_130 = _UNK_182367278;
    if (plVar39 == (longlong *)0x0) goto LAB_1802e251f;
    iVar51 = 0;
    iVar32 = 0;
    iVar52 = 4;
    do {
      *(undefined4 *)(local_148 + (longlong)iVar32 + -0x10) =
           *(undefined4 *)(local_148 + (longlong)iVar32 + 0x10);
      iVar51 = iVar51 + 1;
      iVar32 = iVar52;
      iVar52 = iVar52 + 4;
    } while (iVar51 < 4);
    local_138 = local_158;
    uStack_130 = uStack_150;
    (**(code **)(*plVar39 + 0x2a0))(plVar39,&local_138);
  }
  (__this->fields).totalwages = ((f + fVar55) - fVar54) + fVar57;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1802e251f;
  pFVar5 = (pFVar4->fields).m_PlayerManager;
  if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) goto LAB_1802e251f;
  pPVar6 = (pFVar5->fields).GetPlayerDataSystem;
  if (pPVar6 == (PlayerDataSystem_o *)0x0) goto LAB_1802e251f;
  pPVar7 = (pPVar6->fields).model;
  if (pPVar7 == (PlayerDataModel_o *)0x0) goto LAB_1802e251f;
  (pPVar7->fields).isintermediary = false;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1802e251f;
  pFVar5 = (pFVar4->fields).m_PlayerManager;
  if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) goto LAB_1802e251f;
  pPVar6 = (pFVar5->fields).GetPlayerDataSystem;
  if (pPVar6 == (PlayerDataSystem_o *)0x0) goto LAB_1802e251f;
  pPVar7 = (pPVar6->fields).model;
  if (pPVar7 == (PlayerDataModel_o *)0x0) goto LAB_1802e251f;
  (pPVar7->fields).isPhoneWork = false;
  lVar37 = *(longlong *)&(pSVar33->_1).byval_arg.bits;
  if (lVar37 == 0) goto LAB_1802e251f;
  local_138 = *(System_String_o **)(lVar37 + 0x20);
  (pSVar33->_1).namespaze = *(char **)(lVar37 + 0x28);
  iVar32 = *(int *)(lVar37 + 0x30);
  pSVar43 = *(System_String_o **)(lVar37 + 0x38);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  local_108 = pSVar43;
  if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pSVar43 == (System_String_o *)0x0)) ||
     (pPVar6 == (PlayerDataSystem_o *)0x0)) goto LAB_1802e251f;
  fVar57 = PlayerDataSystem__NightWorkFactor
                     (pPVar6,(pSVar43->fields).m_stringLength,(MethodInfo *)0x0);
  iVar52 = pSVar43[2].fields.m_stringLength;
  *(undefined4 *)&(pSVar33->_1).byval_arg.data = 0;
  lVar37 = *(longlong *)&(pSVar33->_1).byval_arg.bits;
  if (lVar37 == 0) goto LAB_1802e251f;
  *(undefined4 *)&(pSVar33->_1).byval_arg.data = *(undefined4 *)(lVar37 + 0x40);
  local_dc = *(int *)(lVar37 + 0x44);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
     ((pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0 ||
      ((pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0 ||
       (pSVar9 = (pPVar7->fields).GameRecordDic,
       pSVar9 == (System_Collections_Generic_Dictionary_int__string__o *)0x0))))))
  goto LAB_1802e251f;
  iVar51 = (*(code *)**(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (Method_System_Collections_Generic_Dictionary<int,_string>_ContainsKey__
                           + 0x18) + 0xc0) + 0x88))(pSVar9,4);
  if (iVar51 < 0) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar42 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if (pSVar35 == (System_Object_array *)0x0) goto LAB_1802e251f;
    if ((STR__0___1___2706d98 != (Il2CppObject *)0x0) &&
       (lVar37 = FUN_18011e180(STR__0___1___2706d98,(((pSVar35->obj).klass)->_1).element_class),
       lVar37 == 0)) {
      uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    if ((int)pSVar35->max_length == 0) {
      uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    pSVar35->m_Items[0] = STR__0___1___2706d98;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar10 = (pFVar5->fields).PlayerConf, pPVar10 == (PlayerConf_o *)0x0)) goto LAB_1802e251f;
    uVar27 = FUN_18149a4a0(&(pPVar10->fields).NowTime,2);
    local_res20 = (LanguageTools_o *)CONCAT44(local_res20._4_4_,uVar27);
    pIVar36 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res20);
    if ((pIVar36 != (Il2CppObject *)0x0) &&
       (lVar37 = FUN_18011e180(pIVar36,(((pSVar35->obj).klass)->_1).element_class), lVar37 == 0)) {
      uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    if ((uint)pSVar35->max_length < 2) {
      uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    pSVar35->m_Items[1] = pIVar36;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pPVar10 = (pFVar5->fields).PlayerConf, pPVar10 == (PlayerConf_o *)0x0)) goto LAB_1802e251f;
    uVar27 = FUN_18149a4a0(&(pPVar10->fields).NowTime,3);
    local_res20 = (LanguageTools_o *)CONCAT44(local_res20._4_4_,uVar27);
    pIVar36 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res20);
    if ((pIVar36 != (Il2CppObject *)0x0) &&
       (lVar37 = FUN_18011e180(pIVar36,(((pSVar35->obj).klass)->_1).element_class), lVar37 == 0)) {
      uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    if ((uint)pSVar35->max_length < 3) {
      uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    pSVar35->m_Items[2] = pIVar36;
    if (pLVar42 == (LanguageTools_o *)0x0) goto LAB_1802e251f;
    local_158 = LanguageTools__GetLanguage(pLVar42,pSVar35,(MethodInfo *)0x0);
    local_res20 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar35 == (System_Object_array *)0x0) goto LAB_1802e251f;
    if ((STR__________0__2705db0 != (Il2CppObject *)0x0) &&
       (lVar37 = FUN_18011e180(STR__________0__2705db0,(((pSVar35->obj).klass)->_1).element_class),
       lVar37 == 0)) {
      uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    if ((int)pSVar35->max_length == 0) {
      uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    pSVar35->m_Items[0] = STR__________0__2705db0;
    pLVar42 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar33 = local_108[1].klass;
    if (pars == (System_Object_array *)0x0) goto LAB_1802e251f;
    if ((pSVar33 != (System_String_c *)0x0) &&
       (lVar37 = FUN_18011e180(pSVar33,(((pars->obj).klass)->_1).element_class), lVar37 == 0)) {
      uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    if ((int)pars->max_length == 0) {
      uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    pars->m_Items[0] = (Il2CppObject *)pSVar33;
    if (pLVar42 == (LanguageTools_o *)0x0) goto LAB_1802e251f;
    pSVar43 = LanguageTools__GetLanguage(pLVar42,pars,(MethodInfo *)0x0);
    if ((pSVar43 != (System_String_o *)0x0) &&
       (lVar37 = FUN_18011e180(pSVar43,(((pSVar35->obj).klass)->_1).element_class), lVar37 == 0)) {
      uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    if ((uint)pSVar35->max_length < 2) {
      uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    pSVar35->m_Items[1] = (Il2CppObject *)pSVar43;
    if (local_res20 == (LanguageTools_o *)0x0) goto LAB_1802e251f;
    pSVar43 = LanguageTools__GetLanguage(local_res20,pSVar35,(MethodInfo *)0x0);
    uVar41 = System_String__Concat(local_158,STR___27062f0,pSVar43,0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0)) ||
       ((pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0 ||
        (pSVar9 = (pPVar7->fields).GameRecordDic,
        pSVar9 == (System_Collections_Generic_Dictionary_int__string__o *)0x0))))
    goto LAB_1802e251f;
    puVar49 = *(undefined8 **)
               (*(longlong *)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<int,_string>_Add__ + 0x18) + 0xc0)
               + 0x90);
    (*(code *)*puVar49)(pSVar9,4,uVar41,2,puVar49);
    pSVar43 = local_108;
  }
  fVar54 = DAT_182365f50;
  if (iVar32 == 0) {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pFVar14 = (pFVar5->fields).GetRankLabelSystem,
        pFVar14 == (FrameWork_RankLabelManager_o *)0x0 ||
        ((pFVar15 = (pFVar14->fields).model, pFVar15 == (FrameWork_RankLabelModel_o *)0x0 ||
         (pSVar22 = (pFVar15->fields).alreadyCompleteWorkidList,
         pSVar22 == (System_Collections_Generic_List_int__o *)0x0)))))) goto LAB_1802e251f;
    cVar26 = FUN_180002540(pSVar22,(pSVar43->fields).m_stringLength);
    if (cVar26 == '\0') {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
          || (pFVar14 = (pFVar5->fields).GetRankLabelSystem,
             pFVar14 == (FrameWork_RankLabelManager_o *)0x0)) ||
         ((pFVar15 = (pFVar14->fields).model, pFVar15 == (FrameWork_RankLabelModel_o *)0x0 ||
          (pSVar22 = (pFVar15->fields).alreadyCompleteWorkidList,
          pSVar22 == (System_Collections_Generic_List_int__o *)0x0)))) goto LAB_1802e251f;
      FUN_180003cf0(pSVar22,(pSVar43->fields).m_stringLength);
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0 ||
        (pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0)))) goto LAB_1802e251f;
    if ((pPVar7->fields).isToCompleteWork == false) {
      (pPVar7->fields).isToCompleteWork = true;
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
         || (pFVar14 = (pFVar5->fields).GetRankLabelSystem,
            pFVar14 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_1802e251f;
      FrameWork_RankLabelManager__SetTargetAddValue(pFVar14,0x78,fVar54,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
         || (pFVar14 = (pFVar5->fields).GetRankLabelSystem,
            pFVar14 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_1802e251f;
      FrameWork_RankLabelManager__SetTargetAddValue(pFVar14,0x79,fVar54,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
         || (pFVar14 = (pFVar5->fields).GetRankLabelSystem,
            pFVar14 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_1802e251f;
      FrameWork_RankLabelManager__SetTargetAddValue(pFVar14,0x7a,fVar54,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
         || (pFVar14 = (pFVar5->fields).GetRankLabelSystem,
            pFVar14 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_1802e251f;
      FrameWork_RankLabelManager__SetTargetAddValue(pFVar14,0x7b,fVar54,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
         || (pFVar14 = (pFVar5->fields).GetRankLabelSystem,
            pFVar14 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_1802e251f;
      FrameWork_RankLabelManager__SetTargetAddValue(pFVar14,0x7c,fVar54,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
         || (pFVar14 = (pFVar5->fields).GetRankLabelSystem,
            pFVar14 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_1802e251f;
      FrameWork_RankLabelManager__SetTargetAddValue(pFVar14,0x7d,fVar54,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
         || (pFVar14 = (pFVar5->fields).GetRankLabelSystem,
            pFVar14 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_1802e251f;
      FrameWork_RankLabelManager__SetTargetAddValue(pFVar14,0x7e,fVar54,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
         || (pFVar14 = (pFVar5->fields).GetRankLabelSystem,
            pFVar14 == (FrameWork_RankLabelManager_o *)0x0)) goto LAB_1802e251f;
      FrameWork_RankLabelManager__SetTargetAddValue(pFVar14,0x7f,fVar54,(MethodInfo *)0x0);
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pPVar10 = (pFVar5->fields).PlayerConf, pPVar10 == (PlayerConf_o *)0x0 ||
        (pSVar22 = (pPVar10->fields).unlabellist,
        pSVar22 == (System_Collections_Generic_List_int__o *)0x0)))) goto LAB_1802e251f;
    cVar26 = FUN_180002540(pSVar22,0x401);
    if (cVar26 != '\0') {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
      goto LAB_1802e251f;
      FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar5,0xe,5,(MethodInfo *)0x0);
    }
    pUVar11 = (__this->fields).title;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar42 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar35 == (System_Object_array *)0x0) goto LAB_1802e251f;
    if ((STR________27061b8 != (Il2CppObject *)0x0) &&
       (lVar37 = FUN_18011e180(STR________27061b8,(((pSVar35->obj).klass)->_1).element_class),
       lVar37 == 0)) {
      uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    if ((int)pSVar35->max_length == 0) {
      uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    pSVar35->m_Items[0] = STR________27061b8;
    if (pLVar42 == (LanguageTools_o *)0x0) goto LAB_1802e251f;
    pSVar44 = LanguageTools__GetLanguage(pLVar42,pSVar35,(MethodInfo *)0x0);
    uVar41 = System_String__Concat(pSVar44,STR___2705610,0);
    if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1802e251f;
    (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
              (pUVar11,uVar41,(pUVar11->klass->vtable)._75_set_text.method);
    pUVar12 = (__this->fields).backImage;
    if (pUVar12 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1802e251f;
    UnityEngine_UI_Image__set_sprite(pUVar12,(__this->fields).normalSprite,0);
    pUVar12 = (__this->fields).moneyBg;
    local_158 = _DAT_1823670a0;
    uStack_150 = _UNK_1823670a8;
    if (pUVar12 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1802e251f;
    iVar51 = 0;
    iVar32 = 0;
    do {
      iVar50 = iVar28;
      *(undefined4 *)(local_f8 + (longlong)iVar32 + -0x10) =
           *(undefined4 *)(local_148 + (longlong)iVar32 + -0x10);
      iVar51 = iVar51 + 1;
      iVar28 = iVar50 + 4;
      iVar32 = iVar50;
    } while (iVar51 < 4);
    local_158 = local_108;
    uStack_150 = uStack_100;
    (*(pUVar12->klass->vtable)._23_set_color.methodPtr)
              (pUVar12,&local_158,(pUVar12->klass->vtable)._23_set_color.method);
    pUVar8 = (__this->fields).depositObj;
    if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1802e251f;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar38 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar38 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826cbf40 = pcVar38;
    }
    lVar37 = (*DAT_1826cbf40)(pUVar8);
    if ((lVar37 == 0) ||
       (lVar37 = UnityEngine_Transform__Find(lVar37,STR_Text2_2704128,0), lVar37 == 0))
    goto LAB_1802e251f;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar38 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar38 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826cda70 = pcVar38;
    }
    lVar37 = (*DAT_1826cda70)(lVar37);
    if (lVar37 == 0) goto LAB_1802e251f;
    UnityEngine_GameObject__SetActive(lVar37,1,0);
    pUVar8 = (__this->fields).depositObj;
    if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1802e251f;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar38 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar38 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826cbf40 = pcVar38;
    }
    lVar37 = (*DAT_1826cbf40)(pUVar8);
    if ((lVar37 == 0) ||
       (lVar37 = UnityEngine_Transform__Find(lVar37,STR_Text3_2705568,0), lVar37 == 0))
    goto LAB_1802e251f;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar38 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar38 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826cda70 = pcVar38;
    }
    lVar37 = (*DAT_1826cda70)(lVar37);
    if (lVar37 == 0) goto LAB_1802e251f;
    UnityEngine_GameObject__SetActive(lVar37,0,0);
    pUVar8 = (__this->fields).depositObj;
    if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1802e251f;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar38 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar38 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826cbf40 = pcVar38;
    }
    lVar37 = (*DAT_1826cbf40)(pUVar8);
    if ((lVar37 == 0) ||
       (lVar37 = UnityEngine_Transform__Find(lVar37,STR_ig_Image_2706860,0), lVar37 == 0))
    goto LAB_1802e251f;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar38 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar38 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826cda70 = pcVar38;
    }
    lVar37 = (*DAT_1826cda70)(lVar37);
    if (lVar37 == 0) goto LAB_1802e251f;
    UnityEngine_GameObject__SetActive(lVar37,0,0);
    pUVar8 = (__this->fields).depositObj;
    if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1802e251f;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar38 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar38 == (code *)0x0) {
        uVar41 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar41,0);
      }
      DAT_1826cbf40 = pcVar38;
    }
    lVar37 = (*DAT_1826cbf40)(pUVar8);
    if ((lVar37 == 0) ||
       (lVar37 = UnityEngine_Transform__Find(lVar37,STR_ig_Text_2704818,0), lVar37 == 0))
    goto LAB_1802e251f;
    plVar39 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar37,Method_UnityEngine_Component_GetComponent<Text>__);
    local_res20 = (LanguageTools_o *)CONCAT44(local_res20._4_4_,iVar52);
    uVar40 = FUN_18011de60(int_TypeInfo,&local_res20);
    uVar41 = STR___0__2705350;
    local_158 = (System_String_o *)0x0;
    uStack_150 = 0;
    local_148 = ZEXT816(0);
    FUN_181694ea0(&local_158,uVar40);
    local_108 = local_158;
    uStack_100 = uStack_150;
    local_f8 = local_148;
    uVar41 = System_String__FormatHelper(0,uVar41,&local_108,0);
    if (plVar39 == (longlong *)0x0) goto LAB_1802e251f;
    (**(code **)(*plVar39 + 0x5e0))(plVar39,uVar41);
    if (0 < iVar52) {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
         || (pPVar10 = (pFVar5->fields).PlayerConf, pPVar10 == (PlayerConf_o *)0x0))
      goto LAB_1802e251f;
      PlayerConf__set_money(pPVar10,(float)iVar52 + (pPVar10->fields)._money,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar16 = (pFVar4->fields).m_UIManager, pFVar16 == (FrameWork_UIManager_o *)0x0))
      goto LAB_1802e251f;
      __this_01 = (GameMainPanel_o *)
                  FrameWork_UIManager__GetPanel<TransitionPanel>
                            (pFVar16,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         ((pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0 ||
          (__this_01 == (GameMainPanel_o *)0x0)))) goto LAB_1802e251f;
      GameMainPanel__InitMoney(__this_01,(pFVar5->fields).PlayerConf,(MethodInfo *)0x0);
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
        (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0)) ||
       ((pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0 ||
        (pSVar22 = (pPVar7->fields).CompletedWorkList,
        pSVar22 == (System_Collections_Generic_List_int__o *)0x0)))) goto LAB_1802e251f;
    cVar26 = FUN_180002540(pSVar22,(pSVar43->fields).m_stringLength);
    if (cVar26 == '\0') {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
         || ((pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0 ||
             ((pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0 ||
              (pSVar22 = (pPVar7->fields).CompletedWorkList,
              pSVar22 == (System_Collections_Generic_List_int__o *)0x0)))))) goto LAB_1802e251f;
      FUN_180003cf0(pSVar22,(pSVar43->fields).m_stringLength);
      if (0 < *(int *)((longlong)&pSVar43[2].klass + 4)) {
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1802e251f;
        pFVar16 = (pFVar4->fields).m_UIManager;
        pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
        local_res20 = (LanguageTools_o *)
                      CONCAT44(local_res20._4_4_,*(undefined4 *)((longlong)&pSVar43[2].klass + 4));
        pIVar36 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res20);
        if (pSVar35 == (System_Object_array *)0x0) goto LAB_1802e251f;
        if ((pIVar36 != (Il2CppObject *)0x0) &&
           (lVar37 = FUN_18011e180(pIVar36,(((pSVar35->obj).klass)->_1).element_class), lVar37 == 0)
           ) {
          uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar41,0);
        }
        if ((int)pSVar35->max_length == 0) {
          uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar41,0);
        }
        pSVar35->m_Items[0] = pIVar36;
        local_res20 = (LanguageTools_o *)CONCAT44(local_res20._4_4_,2);
        pIVar36 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res20);
        if ((pIVar36 != (Il2CppObject *)0x0) &&
           (lVar37 = FUN_18011e180(pIVar36,(((pSVar35->obj).klass)->_1).element_class), lVar37 == 0)
           ) {
          uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar41,0);
        }
        if ((uint)pSVar35->max_length < 2) {
          uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar41,0);
        }
        pSVar35->m_Items[1] = pIVar36;
        pSVar33 = pSVar43[1].klass;
        if ((pSVar33 != (System_String_c *)0x0) &&
           (lVar37 = FUN_18011e180(pSVar33,(((pSVar35->obj).klass)->_1).element_class), lVar37 == 0)
           ) {
          uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar41,0);
        }
        if ((uint)pSVar35->max_length < 3) {
          uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar41,0);
        }
        pSVar35->m_Items[2] = (Il2CppObject *)pSVar33;
        if (pFVar16 == (FrameWork_UIManager_o *)0x0) goto LAB_1802e251f;
        FrameWork_UIManager__ShowCatchTopUI(pFVar16,0x68,true,pSVar35,(MethodInfo *)0x0);
      }
    }
  }
  else if (iVar32 == 1) {
    pUVar11 = (__this->fields).title;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar42 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar35 == (System_Object_array *)0x0) goto LAB_1802e251f;
    if ((STR________27069b8 != (Il2CppObject *)0x0) &&
       (lVar37 = FUN_18011e180(STR________27069b8,(((pSVar35->obj).klass)->_1).element_class),
       lVar37 == 0)) {
      uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    if ((int)pSVar35->max_length == 0) {
      uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    pSVar35->m_Items[0] = STR________27069b8;
    if (pLVar42 == (LanguageTools_o *)0x0) goto LAB_1802e251f;
    pSVar43 = LanguageTools__GetLanguage(pLVar42,pSVar35,(MethodInfo *)0x0);
    uVar41 = System_String__Concat(pSVar43,STR___2705610,0);
    if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1802e251f;
    (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
              (pUVar11,uVar41,(pUVar11->klass->vtable)._75_set_text.method);
    pUVar12 = (__this->fields).backImage;
    if (pUVar12 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1802e251f;
    UnityEngine_UI_Image__set_sprite(pUVar12,(__this->fields).loserSprite,0);
    pUVar12 = (__this->fields).moneyBg;
    local_158 = _DAT_182367120;
    uStack_150 = _UNK_182367128;
    if (pUVar12 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1802e251f;
    iVar51 = 0;
    iVar32 = 0;
    do {
      iVar50 = iVar28;
      *(undefined4 *)(local_f8 + (longlong)iVar32 + -0x10) =
           *(undefined4 *)(local_148 + (longlong)iVar32 + -0x10);
      iVar51 = iVar51 + 1;
      iVar28 = iVar50 + 4;
      iVar32 = iVar50;
    } while (iVar51 < 4);
    local_158 = local_108;
    uStack_150 = uStack_100;
    (*(pUVar12->klass->vtable)._23_set_color.methodPtr)(pUVar12,&local_158);
    pUVar8 = (__this->fields).depositObj;
    if ((((pUVar8 == (UnityEngine_GameObject_o *)0x0) ||
         (lVar37 = UnityEngine_GameObject__get_transform(pUVar8,0), lVar37 == 0)) ||
        (lVar37 = UnityEngine_Transform__Find(lVar37,STR_Text2_2704128), lVar37 == 0)) ||
       (lVar37 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar37,0),
       lVar37 == 0)) goto LAB_1802e251f;
    UnityEngine_GameObject__SetActive(lVar37,0);
    pUVar8 = (__this->fields).depositObj;
    if (((pUVar8 == (UnityEngine_GameObject_o *)0x0) ||
        (lVar37 = UnityEngine_GameObject__get_transform(pUVar8,0), lVar37 == 0)) ||
       ((lVar37 = UnityEngine_Transform__Find(lVar37,STR_Text3_2705568), lVar37 == 0 ||
        (lVar37 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar37,0)
        , lVar37 == 0)))) goto LAB_1802e251f;
    UnityEngine_GameObject__SetActive(lVar37,1);
    pUVar8 = (__this->fields).depositObj;
    if (((pUVar8 == (UnityEngine_GameObject_o *)0x0) ||
        (lVar37 = UnityEngine_GameObject__get_transform(pUVar8,0), lVar37 == 0)) ||
       (lVar37 = UnityEngine_Transform__Find(lVar37,STR_Text3_Text3__1__2705d30), lVar37 == 0))
    goto LAB_1802e251f;
    plVar39 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar37,Method_UnityEngine_Component_GetComponent<Text>__);
    pLVar42 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar35 == (System_Object_array *)0x0) goto LAB_1802e251f;
    if ((STR________2704638 != (Il2CppObject *)0x0) &&
       (lVar37 = FUN_18011e180(STR________2704638,(((pSVar35->obj).klass)->_1).element_class),
       lVar37 == 0)) {
      uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    if ((int)pSVar35->max_length == 0) {
      uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    pSVar35->m_Items[0] = STR________2704638;
    if (pLVar42 == (LanguageTools_o *)0x0) goto LAB_1802e251f;
    pSVar43 = LanguageTools__GetLanguage(pLVar42,pSVar35,(MethodInfo *)0x0);
    uVar41 = System_String__Concat(STR___2705950,pSVar43,STR___27058c8,0);
    if (plVar39 == (longlong *)0x0) goto LAB_1802e251f;
    (**(code **)(*plVar39 + 0x5e0))(plVar39,uVar41,*(undefined8 *)(*plVar39 + 0x5e8));
    pUVar8 = (__this->fields).depositObj;
    if ((((pUVar8 == (UnityEngine_GameObject_o *)0x0) ||
         (lVar37 = UnityEngine_GameObject__get_transform(pUVar8,0), lVar37 == 0)) ||
        (lVar37 = UnityEngine_Transform__Find(lVar37,STR_ig_Image_2706860,0), lVar37 == 0)) ||
       (lVar37 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar37,0),
       lVar37 == 0)) goto LAB_1802e251f;
    UnityEngine_GameObject__SetActive(lVar37,1,0);
    pUVar8 = (__this->fields).depositObj;
    if (((pUVar8 == (UnityEngine_GameObject_o *)0x0) ||
        (lVar37 = UnityEngine_GameObject__get_transform(pUVar8,0), lVar37 == 0)) ||
       (lVar37 = UnityEngine_Transform__Find(lVar37,STR_ig_Text_2704818,0), lVar37 == 0))
    goto LAB_1802e251f;
    plVar39 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar37,Method_UnityEngine_Component_GetComponent<Text>__);
    local_res20 = (LanguageTools_o *)CONCAT44(local_res20._4_4_,iVar52);
    uVar41 = FUN_18011de60(int_TypeInfo,&local_res20);
    uVar41 = System_String__Format(STR___0__2705350,uVar41,0);
    if (plVar39 == (longlong *)0x0) goto LAB_1802e251f;
    (**(code **)(*plVar39 + 0x5e0))(plVar39,uVar41,*(undefined8 *)(*plVar39 + 0x5e8));
  }
  else if (iVar32 == 2) {
    pUVar11 = (__this->fields).title;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar42 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar35 == (System_Object_array *)0x0) goto LAB_1802e251f;
    if ((STR________2705088 != (Il2CppObject *)0x0) &&
       (lVar37 = FUN_18011e180(STR________2705088,(((pSVar35->obj).klass)->_1).element_class),
       lVar37 == 0)) {
      uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    if ((int)pSVar35->max_length == 0) {
      uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    pSVar35->m_Items[0] = STR________2705088;
    if (pLVar42 == (LanguageTools_o *)0x0) goto LAB_1802e251f;
    pSVar43 = LanguageTools__GetLanguage(pLVar42,pSVar35,(MethodInfo *)0x0);
    uVar41 = System_String__Concat(pSVar43,STR___2705610,0);
    if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1802e251f;
    (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
              (pUVar11,uVar41,(pUVar11->klass->vtable)._75_set_text.method);
    pUVar12 = (__this->fields).backImage;
    if (pUVar12 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1802e251f;
    UnityEngine_UI_Image__set_sprite(pUVar12,(__this->fields).loserSprite,0);
    pUVar12 = (__this->fields).moneyBg;
    local_158 = _DAT_182367120;
    uStack_150 = _UNK_182367128;
    if (pUVar12 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1802e251f;
    iVar51 = 0;
    iVar32 = 0;
    do {
      *(undefined4 *)(local_f8 + (longlong)iVar32 + -0x10) =
           *(undefined4 *)(local_148 + (longlong)iVar32 + -0x10);
      iVar51 = iVar51 + 1;
      iVar32 = iVar28;
      iVar28 = iVar28 + 4;
    } while (iVar51 < 4);
    local_158 = local_108;
    uStack_150 = uStack_100;
    (*(pUVar12->klass->vtable)._23_set_color.methodPtr)(pUVar12,&local_158);
    pUVar8 = (__this->fields).depositObj;
    if ((((pUVar8 == (UnityEngine_GameObject_o *)0x0) ||
         (lVar37 = UnityEngine_GameObject__get_transform(pUVar8,0), lVar37 == 0)) ||
        (lVar37 = UnityEngine_Transform__Find(lVar37,STR_Text2_2704128), lVar37 == 0)) ||
       (lVar37 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar37,0),
       lVar37 == 0)) goto LAB_1802e251f;
    UnityEngine_GameObject__SetActive(lVar37,0);
    pUVar8 = (__this->fields).depositObj;
    if (((pUVar8 == (UnityEngine_GameObject_o *)0x0) ||
        (lVar37 = UnityEngine_GameObject__get_transform(pUVar8,0), lVar37 == 0)) ||
       ((lVar37 = UnityEngine_Transform__Find(lVar37,STR_Text3_2705568), lVar37 == 0 ||
        (lVar37 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar37,0)
        , lVar37 == 0)))) goto LAB_1802e251f;
    UnityEngine_GameObject__SetActive(lVar37,1);
    pUVar8 = (__this->fields).depositObj;
    if (((pUVar8 == (UnityEngine_GameObject_o *)0x0) ||
        (lVar37 = UnityEngine_GameObject__get_transform(pUVar8,0), lVar37 == 0)) ||
       (lVar37 = UnityEngine_Transform__Find(lVar37,STR_Text3_Text3__1__2705d30), lVar37 == 0))
    goto LAB_1802e251f;
    plVar39 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar37,Method_UnityEngine_Component_GetComponent<Text>__);
    pLVar42 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar35 == (System_Object_array *)0x0) goto LAB_1802e251f;
    if ((STR______2705558 != (Il2CppObject *)0x0) &&
       (lVar37 = FUN_18011e180(STR______2705558,(((pSVar35->obj).klass)->_1).element_class),
       lVar37 == 0)) {
      uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    if ((int)pSVar35->max_length == 0) {
      uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    pSVar35->m_Items[0] = STR______2705558;
    if (pLVar42 == (LanguageTools_o *)0x0) goto LAB_1802e251f;
    pSVar43 = LanguageTools__GetLanguage(pLVar42,pSVar35,(MethodInfo *)0x0);
    uVar41 = System_String__Concat(STR___2705950,pSVar43,STR___27058c8,0);
    if (plVar39 == (longlong *)0x0) goto LAB_1802e251f;
    (**(code **)(*plVar39 + 0x5e0))(plVar39,uVar41,*(undefined8 *)(*plVar39 + 0x5e8));
    pUVar8 = (__this->fields).depositObj;
    if ((((pUVar8 == (UnityEngine_GameObject_o *)0x0) ||
         (lVar37 = UnityEngine_GameObject__get_transform(pUVar8,0), lVar37 == 0)) ||
        (lVar37 = UnityEngine_Transform__Find(lVar37,STR_ig_Image_2706860,0), lVar37 == 0)) ||
       (lVar37 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar37,0),
       lVar37 == 0)) goto LAB_1802e251f;
    UnityEngine_GameObject__SetActive(lVar37,1,0);
    pUVar8 = (__this->fields).depositObj;
    if (((pUVar8 == (UnityEngine_GameObject_o *)0x0) ||
        (lVar37 = UnityEngine_GameObject__get_transform(pUVar8,0), lVar37 == 0)) ||
       (lVar37 = UnityEngine_Transform__Find(lVar37,STR_ig_Text_2704818,0), lVar37 == 0))
    goto LAB_1802e251f;
    plVar39 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar37,Method_UnityEngine_Component_GetComponent<Text>__);
    local_res20 = (LanguageTools_o *)CONCAT44(local_res20._4_4_,iVar52);
    uVar41 = FUN_18011de60(int_TypeInfo,&local_res20);
    uVar41 = System_String__Format(STR___0__2705350,uVar41,0);
    if (plVar39 == (longlong *)0x0) goto LAB_1802e251f;
    (**(code **)(*plVar39 + 0x5e0))(plVar39,uVar41,*(undefined8 *)(*plVar39 + 0x5e8));
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0 ||
        ((pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0 ||
         (pSVar9 = (pPVar7->fields).GameRecordDic,
         pSVar9 == (System_Collections_Generic_Dictionary_int__string__o *)0x0))))))
    goto LAB_1802e251f;
    iVar28 = (*(code *)**(undefined8 **)
                         (*(longlong *)
                           (*(longlong *)
                             (
                             Method_System_Collections_Generic_Dictionary<int,_string>_ContainsKey__
                             + 0x18) + 0xc0) + 0x88))(pSVar9,7);
    if (iVar28 < 0) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar42 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if (pSVar35 == (System_Object_array *)0x0) goto LAB_1802e251f;
      if ((STR__0___1___2706d98 != (Il2CppObject *)0x0) &&
         (lVar37 = FUN_18011e180(STR__0___1___2706d98,(((pSVar35->obj).klass)->_1).element_class),
         lVar37 == 0)) {
        uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      if ((int)pSVar35->max_length == 0) {
        uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      pSVar35->m_Items[0] = STR__0___1___2706d98;
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
         || (pPVar10 = (pFVar5->fields).PlayerConf, pPVar10 == (PlayerConf_o *)0x0))
      goto LAB_1802e251f;
      uVar27 = FUN_18149a4a0(&(pPVar10->fields).NowTime,2);
      local_res20 = (LanguageTools_o *)CONCAT44(local_res20._4_4_,uVar27);
      pIVar36 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res20);
      if ((pIVar36 != (Il2CppObject *)0x0) &&
         (lVar37 = FUN_18011e180(pIVar36,(((pSVar35->obj).klass)->_1).element_class), lVar37 == 0))
      {
        uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      if ((uint)pSVar35->max_length < 2) {
        uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      pSVar35->m_Items[1] = pIVar36;
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
         || (pPVar10 = (pFVar5->fields).PlayerConf, pPVar10 == (PlayerConf_o *)0x0))
      goto LAB_1802e251f;
      uVar27 = FUN_18149a4a0(&(pPVar10->fields).NowTime,3);
      local_res20 = (LanguageTools_o *)CONCAT44(local_res20._4_4_,uVar27);
      pIVar36 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res20);
      if ((pIVar36 != (Il2CppObject *)0x0) &&
         (lVar37 = FUN_18011e180(pIVar36,(((pSVar35->obj).klass)->_1).element_class), lVar37 == 0))
      {
        uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      if ((uint)pSVar35->max_length < 3) {
        uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      pSVar35->m_Items[2] = pIVar36;
      if (pLVar42 == (LanguageTools_o *)0x0) goto LAB_1802e251f;
      pSVar44 = LanguageTools__GetLanguage(pLVar42,pSVar35,(MethodInfo *)0x0);
      pSVar43 = STR__270fd88;
      if (pSVar44 != (System_String_o *)0x0) {
        pSVar43 = pSVar44;
      }
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
          || (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0))
         || ((pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0 ||
             (pSVar9 = (pPVar7->fields).GameRecordDic,
             pSVar9 == (System_Collections_Generic_Dictionary_int__string__o *)0x0))))
      goto LAB_1802e251f;
      puVar49 = *(undefined8 **)
                 (*(longlong *)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<int,_string>_Add__ + 0x18) + 0xc0
                   ) + 0x90);
      (*(code *)*puVar49)(pSVar9,7,pSVar43,2,puVar49);
    }
  }
  pUVar8 = (__this->fields).wagesObj;
  if (((pUVar8 == (UnityEngine_GameObject_o *)0x0) ||
      (lVar37 = UnityEngine_GameObject__get_transform(pUVar8,0), lVar37 == 0)) ||
     (lVar37 = UnityEngine_Transform__Find(lVar37,STR_Text2_2704128,0), lVar37 == 0))
  goto LAB_1802e251f;
  plVar39 = (longlong *)UnityEngine_Component__GetComponent<Renderer>(lVar37);
  fVar54 = (__this->fields).totalwages;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar54 = Tools__FloatToN2(fVar54,(MethodInfo *)0x0);
  local_res20 = (LanguageTools_o *)CONCAT44(local_res20._4_4_,fVar54);
  uVar41 = FUN_18011de60(float_TypeInfo,&local_res20);
  uVar41 = System_String__Format(STR___0__2705350,uVar41,0);
  if (plVar39 == (longlong *)0x0) goto LAB_1802e251f;
  (**(code **)(*plVar39 + 0x5e0))(plVar39,uVar41,*(undefined8 *)(*plVar39 + 0x5e8));
  pUVar11 = (__this->fields).basewagesTxt;
  fVar55 = Tools__FloatToN2(fVar55,(MethodInfo *)0x0);
  local_res20 = (LanguageTools_o *)CONCAT44(local_res20._4_4_,fVar55);
  uVar41 = FUN_18011de60(float_TypeInfo,&local_res20);
  uVar41 = System_String__Format(STR___0__2705350,uVar41,0);
  if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1802e2519;
  (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
            (pUVar11,uVar41,(pUVar11->klass->vtable)._75_set_text.method);
  pUVar11 = (__this->fields).extrawagesTxt;
  fVar55 = Tools__FloatToN2(f,(MethodInfo *)0x0);
  local_res20 = (LanguageTools_o *)CONCAT44(local_res20._4_4_,fVar55);
  uVar41 = FUN_18011de60(float_TypeInfo,&local_res20);
  uVar41 = System_String__Format(STR___0__2705350,uVar41,0);
  if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1802e2519;
  (*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11,uVar41);
  pUVar11 = (__this->fields).extrawagesTxt;
  if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1802e2519;
  lVar37 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar11,0);
  if (lVar37 == 0) goto LAB_1802e2519;
  lVar37 = UnityEngine_Transform__GetParent(lVar37,0);
  if (lVar37 == 0) goto LAB_1802e2519;
  plVar39 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar37,Method_UnityEngine_Component_GetComponent<Text>__);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar42 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar35 == (System_Object_array *)0x0) goto LAB_1802e2519;
  if ((STR____27046f0 != (Il2CppObject *)0x0) &&
     (lVar37 = FUN_18011e180(STR____27046f0,(((pSVar35->obj).klass)->_1).element_class), lVar37 == 0
     )) {
    uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar41,0);
  }
  if ((int)pSVar35->max_length == 0) {
    uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar41,0);
  }
  pSVar35->m_Items[0] = STR____27046f0;
  if (pLVar42 == (LanguageTools_o *)0x0) goto LAB_1802e2519;
  pSVar43 = LanguageTools__GetLanguage(pLVar42,pSVar35,(MethodInfo *)0x0);
  uVar41 = System_String__Concat(pSVar43,STR___2710b88,0);
  if (plVar39 == (longlong *)0x0) goto LAB_1802e2519;
  (**(code **)(*plVar39 + 0x5e0))(plVar39,uVar41,*(undefined8 *)(*plVar39 + 0x5e8));
  local_res20 = (LanguageTools_o *)((ulonglong)local_res20 & 0xffffffffffffff00);
  pUVar8 = (__this->fields).DifficultObj;
  if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1802e2519;
  UnityEngine_GameObject__SetActive(pUVar8,1,0);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1802e2519;
  pFVar5 = (pFVar4->fields).m_PlayerManager;
  local_168 = 0;
  if (local_138 == (System_String_o *)0x0) goto LAB_1802e2519;
LAB_1802dffb1:
  if ((int)*(uint *)&local_138[1].klass <= (int)local_168) goto LAB_1802e17d0;
  if (*(uint *)&local_138[1].klass <= local_168) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  result = *(ResultAttribute_o **)
            ((longlong)local_138->fields + 0x20 + (longlong)(int)local_168 * 8);
  if (result == (ResultAttribute_o *)0x0) goto LAB_1802e2519;
  if ((result->fields).attribute == 0xf) {
    pSVar43 = (System_String_o *)FUN_18011e230(WorkResultPanel_<>c__DisplayClass37_1_TypeInfo);
    local_158 = pSVar43;
    if (pSVar43 == (System_String_o *)0x0) goto LAB_1802e2519;
    pSVar43[1].klass = local_d8;
    pUVar11 = (__this->fields).DifficultText;
    uVar41 = FUN_181269160(&(result->fields).curValue);
    if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1802e2519;
    (*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11,uVar41);
    iVar28 = (result->fields).curValue;
    if (9 < iVar28) {
      pUVar11 = (__this->fields).DifficultChangeValue;
      if ((pUVar11 == (UnityEngine_UI_Text_o *)0x0) ||
         ((*(pUVar11->klass->vtable)._75_set_text.methodPtr)
                    (pUVar11,STR_Max_2705190,(pUVar11->klass->vtable)._75_set_text.method),
         (__this->fields).DifficultFillAmount == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1802e2519;
      UnityEngine_UI_Image__set_fillAmount();
      pUVar8 = (__this->fields).DifficultObj;
      if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1802e2519;
      lVar37 = UnityEngine_GameObject__GetComponent<Renderer>
                         (pUVar8,Method_UnityEngine_GameObject_GetComponent<TriggerTips>__);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar42 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar35 == (System_Object_array *)0x0) goto LAB_1802e2519;
      if ((STR________2705f38 != 0) &&
         (lVar45 = FUN_18011e180(STR________2705f38,(((pSVar35->obj).klass)->_1).element_class),
         lVar45 == 0)) {
        uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar41,0);
      }
      FUN_180002480(pSVar35,0);
      if ((pLVar42 == (LanguageTools_o *)0x0) ||
         (pSVar43 = LanguageTools__GetLanguage(pLVar42,pSVar35,(MethodInfo *)0x0), lVar37 == 0))
      goto LAB_1802e2519;
      *(System_String_o **)(lVar37 + 0x30) = pSVar43;
      if ((result->fields).curValue != (result->fields).lastValue) {
        pSVar3 = (__this->fields).resultattributelist;
        if (pSVar3 == (System_Collections_Generic_List_ResultAttribute__o *)0x0) goto LAB_1802e2519;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar3,result,Method_System_Collections_Generic_List<ResultAttribute>_Add__);
      }
      goto LAB_1802e17bb;
    }
    iVar32 = (result->fields).params1;
    local_res20 = (LanguageTools_o *)CONCAT71(local_res20._1_7_,1);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    local_118 = iVar32;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1802e2519;
    pFVar13 = (pFVar4->fields).m_DataManager;
    if (pFVar13 == (FrameWork_DataManager_o *)0x0) goto LAB_1802e2519;
    iVar29 = FrameWork_DataManager__GetDifficultExpByLevel(pFVar13,iVar28 + 1,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1802e2519;
    pFVar13 = (pFVar4->fields).m_DataManager;
    if (pFVar13 == (FrameWork_DataManager_o *)0x0) goto LAB_1802e2519;
    iVar30 = FrameWork_DataManager__GetDifficultExpByLevel
                       (pFVar13,(result->fields).curValue,(MethodInfo *)0x0);
    iVar28 = iVar29 - iVar30;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    local_e0 = iVar28;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar13 = (pFVar4->fields).m_DataManager, pFVar13 == (FrameWork_DataManager_o *)0x0))
    goto LAB_1802e2519;
    iVar29 = FrameWork_DataManager__GetDifficultExpByLevel
                       (pFVar13,(result->fields).curValue,(MethodInfo *)0x0);
    local_108 = (System_String_o *)CONCAT44(local_108._4_4_,iVar32 - iVar29);
    (pSVar43->fields).m_stringLength = (int32_t)((float)(iVar32 - iVar29) / (float)iVar28);
    pUVar11 = (__this->fields).DifficultChangeValue;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar42 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar35 == (System_Object_array *)0x0) goto LAB_1802e2519;
    if ((STR____2706bc8 != 0) &&
       (lVar37 = FUN_18011e180(STR____2706bc8,(((pSVar35->obj).klass)->_1).element_class),
       lVar37 == 0)) {
      uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    FUN_180002480(pSVar35,0);
    if (pLVar42 == (LanguageTools_o *)0x0) goto LAB_1802e2519;
    pSVar43 = LanguageTools__GetLanguage(pLVar42,pSVar35,(MethodInfo *)0x0);
    local_e8 = (System_String_o *)CONCAT44(local_e8._4_4_,(result->fields).changeValue);
    uVar41 = FUN_18011de60(int_TypeInfo,&local_e8);
    uVar41 = System_String__Concat(pSVar43,STR___2710a28,uVar41,0);
    if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1802e2519;
    (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
              (pUVar11,uVar41,(pUVar11->klass->vtable)._75_set_text.method);
    pUVar8 = (__this->fields).DifficultObj;
    if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1802e2519;
    lVar37 = UnityEngine_GameObject__GetComponent<Renderer>
                       (pUVar8,Method_UnityEngine_GameObject_GetComponent<TriggerTips>__);
    pLVar42 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar35 == (System_Object_array *)0x0) goto LAB_1802e2519;
    if ((STR____________2705fd8 != 0) &&
       (lVar45 = FUN_18011e180(STR____________2705fd8,(((pSVar35->obj).klass)->_1).element_class),
       lVar45 == 0)) {
      uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    FUN_180002480(pSVar35,0);
    if (pLVar42 == (LanguageTools_o *)0x0) goto LAB_1802e2519;
    local_e8 = LanguageTools__GetLanguage(pLVar42,pSVar35,(MethodInfo *)0x0);
    local_108 = (System_String_o *)CONCAT44(local_108._4_4_,local_e0 - (int)local_108);
    local_108 = (System_String_o *)FUN_18011de60(int_TypeInfo,&local_108);
    pLVar42 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar35 == (System_Object_array *)0x0) goto LAB_1802e2519;
    if ((STR______________2706008 != 0) &&
       (lVar45 = FUN_18011e180(STR______________2706008,(((pSVar35->obj).klass)->_1).element_class),
       lVar45 == 0)) {
      uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar41,0);
    }
    FUN_180002480(pSVar35,0);
    if (pLVar42 == (LanguageTools_o *)0x0) goto LAB_1802e2519;
    pSVar43 = LanguageTools__GetLanguage(pLVar42,pSVar35,(MethodInfo *)0x0);
    uVar41 = System_String__Format(STR__0__1___2___2704048,local_e8,local_108,pSVar43,0);
    if (lVar37 == 0) goto LAB_1802e2519;
    *(undefined8 *)(lVar37 + 0x30) = uVar41;
    iVar32 = (result->fields).curValue;
    if (iVar32 == (result->fields).lastValue) {
      iVar51 = (result->fields).changeValue;
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar13 = (pFVar4->fields).m_DataManager, pFVar13 != (FrameWork_DataManager_o *)0x0)) {
        iVar29 = FrameWork_DataManager__GetDifficultExpByLevel(pFVar13,iVar32,(MethodInfo *)0x0);
        pUVar12 = (__this->fields).DifficultFillAmount;
        if (pUVar12 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_fillAmount
                    (pUVar12,(float)((local_118 - iVar51) - iVar29) / (float)iVar28,0);
          lVar37 = DG_Tweening_DOTweenModuleUI__DOFillAmount((__this->fields).DifficultFillAmount);
          if (lVar37 != 0) {
            if (*(char *)(lVar37 + 0xe8) == '\0') {
              if (lVar37 == 0) goto LAB_1802e04f5;
            }
            else {
              *(undefined4 *)(lVar37 + 0xb4) = 1;
              *(undefined8 *)(lVar37 + 0xb8) = 0;
            }
            if ((*(char *)(lVar37 + 0xe8) != '\0') && (*(char *)(lVar37 + 0x100) == '\0')) {
              *(undefined1 *)(lVar37 + 0x9c) = 1;
            }
          }
          goto LAB_1802e04f5;
        }
      }
      goto LAB_1802e2519;
    }
    pSVar3 = (__this->fields).resultattributelist;
    if (pSVar3 == (System_Collections_Generic_List_ResultAttribute__o *)0x0) goto LAB_1802e2519;
    System_Collections_Generic_List<lossItemInfo>__Add(pSVar3,result);
    iVar28 = (result->fields).changeValue;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1802e2519;
    pFVar13 = (pFVar4->fields).m_DataManager;
    if (pFVar13 == (FrameWork_DataManager_o *)0x0) goto LAB_1802e2519;
    iVar29 = FrameWork_DataManager__GetDifficultExpByLevel
                       (pFVar13,(result->fields).curValue + -1,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar13 = (pFVar4->fields).m_DataManager, pFVar13 == (FrameWork_DataManager_o *)0x0))
    goto LAB_1802e2519;
    iVar30 = FrameWork_DataManager__GetDifficultExpByLevel
                       (pFVar13,(result->fields).curValue,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1802e2519;
    pFVar13 = (pFVar4->fields).m_DataManager;
    if (pFVar13 == (FrameWork_DataManager_o *)0x0) goto LAB_1802e2519;
    iVar31 = FrameWork_DataManager__GetDifficultExpByLevel
                       (pFVar13,(result->fields).curValue + -1,(MethodInfo *)0x0);
    pUVar12 = (__this->fields).DifficultFillAmount;
    if (pUVar12 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1802e2519;
    UnityEngine_UI_Image__set_fillAmount
              (pUVar12,(float)((local_118 - iVar29) - iVar28) / (float)(iVar30 - iVar31),0);
    lVar37 = DG_Tweening_DOTweenModuleUI__DOFillAmount((__this->fields).DifficultFillAmount);
    if (lVar37 == 0) goto LAB_1802e2519;
    uVar41 = *(undefined8 *)(lVar37 + 0x80);
    lVar45 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
    puVar49 = Method_WorkResultPanel_<>c__DisplayClass37_1_<ShowPanel>b__1__;
    *(undefined8 *)(lVar45 + 0x10) = *Method_WorkResultPanel_<>c__DisplayClass37_1_<ShowPanel>b__1__
    ;
    *(undefined8 **)(lVar45 + 0x28) = puVar49;
    *(System_String_o **)(lVar45 + 0x20) = local_158;
    plVar46 = (longlong *)System_Delegate__Combine(uVar41,lVar45,0);
    plVar39 = plVar46;
    if (plVar46 != (longlong *)0x0) {
      plVar39 = (longlong *)0x0;
      if ((DG_Tweening_TweenCallback_c *)*plVar46 == DG_Tweening_TweenCallback_TypeInfo) {
        plVar39 = plVar46;
      }
      if (plVar39 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90();
      }
    }
    *(longlong **)(lVar37 + 0x80) = plVar39;
  }
LAB_1802e04f5:
  iVar28 = (result->fields).attribute;
  if (iVar28 == 4) {
    if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) goto LAB_1802e2519;
    iVar29 = FrameWork_PlayerManager__get_physiqueLevel(pFVar5,(MethodInfo *)0x0);
    pPVar10 = (pFVar5->fields).PlayerConf;
    if (pPVar10 == (PlayerConf_o *)0x0) goto LAB_1802e2519;
    iVar30 = (pPVar10->fields)._physique;
    pSVar43 = STR____27064b0;
  }
  else if (iVar28 == 6) {
    if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) goto LAB_1802e2519;
    iVar29 = FrameWork_PlayerManager__get_agilityLevel(pFVar5,(MethodInfo *)0x0);
    pPVar10 = (pFVar5->fields).PlayerConf;
    if (pPVar10 == (PlayerConf_o *)0x0) goto LAB_1802e2519;
    iVar30 = (pPVar10->fields)._agility;
    pSVar43 = STR____2704640;
  }
  else if (iVar28 == 3) {
    if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) goto LAB_1802e2519;
    iVar29 = FrameWork_PlayerManager__get_intelligenceLevel(pFVar5,(MethodInfo *)0x0);
    pPVar10 = (pFVar5->fields).PlayerConf;
    if (pPVar10 == (PlayerConf_o *)0x0) goto LAB_1802e2519;
    iVar30 = (pPVar10->fields)._intelligence;
    pSVar43 = STR____27063f0;
  }
  else {
    if (iVar28 != 5) {
      if (iVar28 == 8) {
        if ((pFVar5 == (FrameWork_PlayerManager_o *)0x0) ||
           (pPVar10 = (pFVar5->fields).PlayerConf, pPVar10 == (PlayerConf_o *)0x0))
        goto LAB_1802e2519;
        iVar29 = PlayerConf__get_Morality(pPVar10,(MethodInfo *)0x0);
        WorkResultPanel__AddAttribute(__this,result,iVar29,STR____2706188,(MethodInfo *)0x0);
      }
      else if (iVar28 == 0xc) {
        if ((pFVar5 == (FrameWork_PlayerManager_o *)0x0) ||
           (pPVar10 = (pFVar5->fields).PlayerConf, pPVar10 == (PlayerConf_o *)0x0))
        goto LAB_1802e2519;
        WorkResultPanel__AddAttribute
                  (__this,result,(int)(pPVar10->fields)._hygiene,STR______2704708,(MethodInfo *)0x0)
        ;
      }
      else {
        if (iVar28 == 0xd) {
          if ((pFVar5 != (FrameWork_PlayerManager_o *)0x0) &&
             (pPVar10 = (pFVar5->fields).PlayerConf, pPVar10 != (PlayerConf_o *)0x0)) {
            fVar55 = PlayerConf__get_Clean(pPVar10,(MethodInfo *)0x0);
            WorkResultPanel__AddAttribute
                      (__this,result,(int)fVar55,STR_____2703ea0,(MethodInfo *)0x0);
            goto LAB_1802e17bb;
          }
          goto LAB_1802e2519;
        }
        if (iVar28 == 9) {
          WorkResultPanel__AddAttribute
                    (__this,result,(result->fields).curValue,STR____2703ec0,(MethodInfo *)0x0);
        }
      }
      goto LAB_1802e17bb;
    }
    if (pFVar5 == (FrameWork_PlayerManager_o *)0x0) goto LAB_1802e2519;
    iVar29 = FrameWork_PlayerManager__get_mentalityLevel(pFVar5,(MethodInfo *)0x0);
    pPVar10 = (pFVar5->fields).PlayerConf;
    if (pPVar10 == (PlayerConf_o *)0x0) goto LAB_1802e2519;
    iVar30 = (pPVar10->fields)._mentality;
    pSVar43 = STR____2706408;
  }
  WorkResultPanel__AddAttributeSlider(__this,result,iVar29,iVar30,pSVar43,(MethodInfo *)0x0);
LAB_1802e17bb:
  local_168 = local_168 + 1;
  goto LAB_1802dffb1;
LAB_1802e17d0:
  if ((char)local_res20 == '\0') {
    pUVar8 = (__this->fields).DifficultObj;
    if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1802e2519;
    UnityEngine_GameObject__SetActive(pUVar8,0,0);
  }
  pUVar8 = (__this->fields).depositObj;
  if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
    if (iVar52 == -1) {
      UnityEngine_GameObject__SetActive(pUVar8,0,0);
      pUVar8 = (__this->fields).WagesParentObj;
      if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1802e2519;
      lVar37 = UnityEngine_GameObject__GetComponent<Renderer>
                         (pUVar8,Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
      uVar56 = DAT_182366a68;
    }
    else {
      UnityEngine_GameObject__SetActive(pUVar8,1,0);
      pUVar8 = (__this->fields).WagesParentObj;
      if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1802e2519;
      lVar37 = UnityEngine_GameObject__GetComponent<Renderer>
                         (pUVar8,Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
      uVar56 = DAT_1823669e0;
    }
    local_res20 = (LanguageTools_o *)((ulonglong)uVar56 << 0x20);
    if (lVar37 != 0) {
      UnityEngine_RectTransform__set_anchoredPosition(lVar37,local_res20,0);
      pUVar17 = (__this->fields).closeBtn;
      if ((pUVar17 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar18 = (pUVar17->fields).m_OnClick,
         pUVar18 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar18,0);
        pUVar17 = (__this->fields).closeBtn;
        if (pUVar17 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar18 = (pUVar17->fields).m_OnClick;
          lVar37 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          pSVar33 = local_d8;
          puVar49 = Method_WorkResultPanel_<>c__DisplayClass37_0_<ShowPanel>b__0__;
          *(undefined8 *)(lVar37 + 0x10) =
               *Method_WorkResultPanel_<>c__DisplayClass37_0_<ShowPanel>b__0__;
          *(undefined8 **)(lVar37 + 0x28) = puVar49;
          *(System_String_c **)(lVar37 + 0x20) = local_d8;
          if (pUVar18 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar18,lVar37);
            iVar28 = local_dc;
            if ((local_dc == -1) || (99 < local_dc)) {
              pUVar8 = (__this->fields).debuffObj;
              if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1802e2519;
              UnityEngine_GameObject__SetActive(pUVar8,0,0);
            }
            else {
              if (local_dc == 6) {
                if ((pFVar5 == (FrameWork_PlayerManager_o *)0x0) ||
                   (pBVar19 = (pFVar5->fields).PlayerBuffSystem, pBVar19 == (BuffSystem_o *)0x0))
                goto LAB_1802e2519;
                bVar25 = BuffSystem__CheckisHoldDebuff(pBVar19,6,(MethodInfo *)0x0);
                if (!bVar25) {
                  pBVar19 = (pFVar5->fields).PlayerBuffSystem;
                  if (pBVar19 == (BuffSystem_o *)0x0) goto LAB_1802e2519;
                  bVar25 = BuffSystem__CheckisHoldDebuff(pBVar19,7,(MethodInfo *)0x0);
                  if (bVar25) {
                    iVar28 = 7;
                  }
                }
              }
              else if (local_dc == 8) {
                if ((pFVar5 == (FrameWork_PlayerManager_o *)0x0) ||
                   (pBVar19 = (pFVar5->fields).PlayerBuffSystem, pBVar19 == (BuffSystem_o *)0x0))
                goto LAB_1802e2519;
                bVar25 = BuffSystem__CheckisHoldDebuff(pBVar19,8,(MethodInfo *)0x0);
                if (!bVar25) {
                  pBVar19 = (pFVar5->fields).PlayerBuffSystem;
                  if (pBVar19 == (BuffSystem_o *)0x0) goto LAB_1802e2519;
                  bVar25 = BuffSystem__CheckisHoldDebuff(pBVar19,9,(MethodInfo *)0x0);
                  if (bVar25) {
                    iVar28 = 9;
                  }
                }
              }
              pUVar8 = (__this->fields).debuffObj;
              if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1802e2519;
              UnityEngine_GameObject__SetActive(pUVar8,1);
              pSVar43 = STR_buff_sick_2705e98;
              if (iVar28 == 6) {
                pSVar44 = STR____2705e90;
              }
              else if (iVar28 == 7) {
                pSVar44 = STR____27058d0;
                pSVar43 = STR_buff_disease_2706078;
              }
              else if (iVar28 == 8) {
                pSVar44 = STR____2705300;
                pSVar43 = STR_buff_injured_2706a70;
              }
              else {
                pSVar44 = STR__270fd88;
                if (iVar28 == 9) {
                  pSVar44 = STR____2704088;
                  pSVar43 = STR_buff_wounded_2706730;
                }
              }
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar42 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar35 == (System_Object_array *)0x0) goto LAB_1802e2519;
              if ((pSVar44 != (System_String_o *)0x0) &&
                 (lVar37 = FUN_18011e180(pSVar44,(((pSVar35->obj).klass)->_1).element_class),
                 lVar37 == 0)) {
                uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar41,0);
              }
              if ((int)pSVar35->max_length == 0) {
                uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar41,0);
              }
              pSVar35->m_Items[0] = (Il2CppObject *)pSVar44;
              if (pLVar42 == (LanguageTools_o *)0x0) goto LAB_1802e2519;
              pSVar44 = LanguageTools__GetLanguage(pLVar42,pSVar35,(MethodInfo *)0x0);
              pUVar11 = (__this->fields).debuffName;
              if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1802e2519;
              (*(pUVar11->klass->vtable)._75_set_text.methodPtr)
                        (pUVar11,pSVar44,(pUVar11->klass->vtable)._75_set_text.method);
              if ((iVar28 == 8) || (iVar28 == 9)) {
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                    (((pFVar5 = (pFVar4->fields).m_PlayerManager,
                      pFVar5 == (FrameWork_PlayerManager_o *)0x0 ||
                      (pPVar6 = (pFVar5->fields).GetPlayerDataSystem,
                      pPVar6 == (PlayerDataSystem_o *)0x0)) ||
                     (pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0)))) ||
                   (pSVar9 = (pPVar7->fields).GameRecordDic,
                   pSVar9 == (System_Collections_Generic_Dictionary_int__string__o *)0x0))
                goto LAB_1802e2519;
                puVar49 = *(undefined8 **)
                           (*(longlong *)
                             (*(longlong *)
                               (
                               Method_System_Collections_Generic_Dictionary<int,_string>_ContainsKey__
                               + 0x18) + 0xc0) + 0x88);
                iVar32 = (*(code *)*puVar49)(pSVar9,3,puVar49);
                if (iVar32 < 0) {
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar42 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                  if (pSVar35 == (System_Object_array *)0x0) goto LAB_1802e2519;
                  FUN_180002260(pSVar35,STR__0___1___2706d98);
                  FUN_180002480(pSVar35,0,STR__0___1___2706d98);
                  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                      (pFVar5 = (pFVar4->fields).m_PlayerManager,
                      pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                     (pPVar10 = (pFVar5->fields).PlayerConf, pPVar10 == (PlayerConf_o *)0x0))
                  goto LAB_1802e2519;
                  uVar27 = FUN_18149a4a0(&(pPVar10->fields).NowTime,2);
                  local_res20 = (LanguageTools_o *)CONCAT44(local_res20._4_4_,uVar27);
                  uVar41 = FUN_18011de60(int_TypeInfo,&local_res20);
                  FUN_180002260(pSVar35,uVar41);
                  FUN_180002480(pSVar35,1,uVar41);
                  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                      (pFVar5 = (pFVar4->fields).m_PlayerManager,
                      pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                     (pPVar10 = (pFVar5->fields).PlayerConf, pPVar10 == (PlayerConf_o *)0x0))
                  goto LAB_1802e2519;
                  uVar27 = FUN_18149a4a0(&(pPVar10->fields).NowTime,3);
                  local_res20 = (LanguageTools_o *)CONCAT44(local_res20._4_4_,uVar27);
                  uVar41 = FUN_18011de60(int_TypeInfo,&local_res20);
                  FUN_180002260(pSVar35,uVar41);
                  FUN_180002480(pSVar35,2);
                  if (pLVar42 == (LanguageTools_o *)0x0) goto LAB_1802e2519;
                  pSVar47 = LanguageTools__GetLanguage(pLVar42,pSVar35,(MethodInfo *)0x0);
                  pSVar44 = STR__270fd88;
                  if (pSVar47 != (System_String_o *)0x0) {
                    pSVar44 = pSVar47;
                  }
                  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                      (pFVar5 = (pFVar4->fields).m_PlayerManager,
                      pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                     ((pPVar6 = (pFVar5->fields).GetPlayerDataSystem,
                      pPVar6 == (PlayerDataSystem_o *)0x0 ||
                      ((pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0 ||
                       (pSVar9 = (pPVar7->fields).GameRecordDic,
                       pSVar9 == (System_Collections_Generic_Dictionary_int__string__o *)0x0))))))
                  goto LAB_1802e2519;
                  puVar49 = *(undefined8 **)
                             (*(longlong *)
                               (*(longlong *)
                                 (Method_System_Collections_Generic_Dictionary<int,_string>_Add__ +
                                 0x18) + 0xc0) + 0x90);
                  (*(code *)*puVar49)(pSVar9,3,pSVar44,
                                      CONCAT71((int7)((ulonglong)
                                                      *(longlong *)
                                                       (
                                                  Method_System_Collections_Generic_Dictionary<int,_string>_Add__
                                                  + 0x18) >> 8),2),puVar49);
                }
              }
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1802e2519;
              pRVar20 = (pFVar4->fields).m_ResTools;
              pSVar48 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
              piVar24 = Method_WorkResultPanel_<>c__DisplayClass37_0_<ShowPanel>b__2__;
              (pSVar48->fields).super.super.method_ptr =
                   *Method_WorkResultPanel_<>c__DisplayClass37_0_<ShowPanel>b__2__;
              (pSVar48->fields).super.super.method = (intptr_t)piVar24;
              (pSVar48->fields).super.super.m_target = (Il2CppObject *)pSVar33;
              if (pRVar20 == (ResTools_o *)0x0) goto LAB_1802e2519;
              ResTools__LoadSprite(pRVar20,pSVar43,pSVar48,(MethodInfo *)0x0);
            }
            pSVar3 = (__this->fields).resultattributelist;
            if (pSVar3 != (System_Collections_Generic_List_ResultAttribute__o *)0x0) {
              if (((0 < (pSVar3->fields)._size) || (*(int *)&(pSVar33->_1).byval_arg.data != -1)) ||
                 (iVar28 != -1)) {
                pUVar17 = (__this->fields).closeBtn;
                if (pUVar17 == (UnityEngine_UI_Button_o *)0x0) goto LAB_1802e2519;
                UnityEngine_Behaviour__set_enabled(pUVar17,0,0);
                local_98 = (__this->fields).resultattributelist;
                local_8c = *(undefined4 *)&(pSVar33->_1).byval_arg.data;
                local_88 = *(undefined8 *)&(pSVar33->_1).byval_arg.bits;
                if (DAT_1826c0ad2 == '\0') {
                  FUN_18011c880(0xaff2);
                  DAT_1826c0ad2 = '\x01';
                }
                local_c4 = 0;
                uStack_c0 = 0;
                uStack_bc = 0;
                uStack_b8 = 0;
                uStack_b4 = 0;
                uStack_b0 = 0;
                uStack_ac = 0;
                uStack_a8 = 0;
                local_a4 = 0;
                local_80 = 0;
                local_a0 = __this;
                local_90 = iVar28;
                puVar49 = (undefined8 *)
                          System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create
                                    (&local_138,0);
                uStack_c0 = (undefined4)*puVar49;
                uStack_bc = (undefined4)((ulonglong)*puVar49 >> 0x20);
                uStack_b8 = (undefined4)puVar49[1];
                uStack_b4 = (undefined4)((ulonglong)puVar49[1] >> 0x20);
                uStack_b0 = (undefined4)puVar49[2];
                uStack_ac = (undefined4)((ulonglong)puVar49[2] >> 0x20);
                uStack_a8 = (undefined4)puVar49[3];
                local_a4 = (undefined4)((ulonglong)puVar49[3] >> 0x20);
                local_c8 = 0xffffffff;
                FUN_181ca29c0(&local_138,&local_c8,
                              Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<WorkResultPanel_<OpenLevelUpShowPanel>d__38>__
                             );
              }
              iVar28 = *(int *)&(pSVar33->_1).byval_arg.data;
              if ((iVar28 == -1) || (((iVar28 - 2U & 0xfffffffc) == 0 && (iVar28 != 3)))) {
                pUVar12 = (__this->fields).emotionSprite;
                if (((pUVar12 == (UnityEngine_UI_Image_o *)0x0) ||
                    ((lVar37 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                         (pUVar12,0), lVar37 == 0 ||
                     (lVar37 = UnityEngine_Transform__GetParent(lVar37,0), lVar37 == 0)))) ||
                   (lVar37 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                       (lVar37,0), lVar37 == 0)) goto LAB_1802e2519;
                UnityEngine_GameObject__SetActive(lVar37,1,0);
                pUVar12 = (__this->fields).emotionSprite;
                if (pUVar12 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1802e2519;
                UnityEngine_Behaviour__set_enabled(pUVar12,0,0);
                if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050(OptionValue_TypeInfo);
                }
                iVar28 = UnityEngine_Random__RandomRangeInt
                                   ((int)(OptionValue_TypeInfo->static_fields->normalEmotionRange).
                                         fields.x,
                                    (int)(OptionValue_TypeInfo->static_fields->normalEmotionRange).
                                         fields.y,0);
                if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                iVar28 = UnityEngine_Mathf__FloorToInt((float)iVar28 * fVar57,0);
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1802e2519;
                pFVar5 = (pFVar4->fields).m_PlayerManager;
                EmotionSystem__GetEmotionState(DAT_182366964,(MethodInfo *)0x0);
                pSVar43 = STR_qxxt_emoHappy03_2704cd0;
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1802e2519;
                pRVar20 = (pFVar4->fields).m_ResTools;
                pSVar48 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
                piVar24 = Method_WorkResultPanel_<>c__DisplayClass37_0_<ShowPanel>b__4__;
                (pSVar48->fields).super.super.method_ptr =
                     *Method_WorkResultPanel_<>c__DisplayClass37_0_<ShowPanel>b__4__;
                (pSVar48->fields).super.super.method = (intptr_t)piVar24;
                (pSVar48->fields).super.super.m_target = (Il2CppObject *)pSVar33;
                if (pRVar20 == (ResTools_o *)0x0) goto LAB_1802e2519;
                ResTools__LoadSprite(pRVar20,pSVar43,pSVar48,(MethodInfo *)0x0);
                pUVar11 = (__this->fields).emotionTxt;
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar42 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar35 == (System_Object_array *)0x0) goto LAB_1802e2519;
                if ((STR____2705998 != (Il2CppObject *)0x0) &&
                   (lVar37 = FUN_18011e180(STR____2705998,(((pSVar35->obj).klass)->_1).element_class
                                          ), lVar37 == 0)) {
                  uVar41 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar41,0);
                }
                if ((int)pSVar35->max_length == 0) {
                  uVar41 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar41,0);
                }
                pSVar35->m_Items[0] = STR____2705998;
                if (pLVar42 == (LanguageTools_o *)0x0) goto LAB_1802e2519;
                pSVar43 = LanguageTools__GetLanguage(pLVar42,pSVar35,(MethodInfo *)0x0);
                local_res20 = (LanguageTools_o *)CONCAT44(local_res20._4_4_,iVar28);
                uVar41 = FUN_18011de60(int_TypeInfo,&local_res20);
                uVar41 = System_String__Concat(pSVar43,STR___2705e58,uVar41,0);
                if (((pUVar11 == (UnityEngine_UI_Text_o *)0x0) ||
                    ((*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11,uVar41),
                    pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                   (pEVar23 = (pFVar5->fields).emotionSystem, pEVar23 == (EmotionSystem_o *)0x0))
                goto LAB_1802e2519;
                EmotionSystem__ChangeEmotion(pEVar23,(float)iVar28,(MethodInfo *)0x0);
              }
              else {
                pUVar12 = (__this->fields).emotionSprite;
                if (((pUVar12 == (UnityEngine_UI_Image_o *)0x0) ||
                    (lVar37 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                        (pUVar12,0), lVar37 == 0)) ||
                   ((lVar37 = UnityEngine_Transform__GetParent(lVar37,0), lVar37 == 0 ||
                    (lVar37 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                        (lVar37,0), lVar37 == 0)))) goto LAB_1802e2519;
                UnityEngine_GameObject__SetActive(lVar37,1,0);
                pUVar12 = (__this->fields).emotionSprite;
                if (pUVar12 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1802e2519;
                UnityEngine_Behaviour__set_enabled(pUVar12,0,0);
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                    (pFVar13 = (pFVar4->fields).m_DataManager,
                    pFVar13 == (FrameWork_DataManager_o *)0x0)) ||
                   ((pSVar21 = (pFVar13->fields).eventRandomConfigDic,
                    pSVar21 ==
                    (System_Collections_Generic_Dictionary_int__EventRandomConfig__o *)0x0 ||
                    (lVar37 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                        (pSVar21,*(undefined4 *)&(pSVar33->_1).byval_arg.data),
                    lVar37 == 0)))) goto LAB_1802e2519;
                if (*(int *)(lVar37 + 0x28) != 0) {
                  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1802e2519;
                  pRVar20 = (pFVar4->fields).m_ResTools;
                  pSVar43 = *(System_String_o **)(lVar37 + 0x18);
                  pSVar48 = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo)
                  ;
                  piVar24 = Method_WorkResultPanel_<>c__DisplayClass37_0_<ShowPanel>b__3__;
                  (pSVar48->fields).super.super.method_ptr =
                       *Method_WorkResultPanel_<>c__DisplayClass37_0_<ShowPanel>b__3__;
                  (pSVar48->fields).super.super.method = (intptr_t)piVar24;
                  (pSVar48->fields).super.super.m_target = (Il2CppObject *)pSVar33;
                  if (pRVar20 == (ResTools_o *)0x0) goto LAB_1802e2519;
                  ResTools__LoadSprite(pRVar20,pSVar43,pSVar48,(MethodInfo *)0x0);
                  pUVar11 = (__this->fields).emotionTxt;
                  if (*(int *)(lVar37 + 0x28) < 1) {
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar42 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar35 == (System_Object_array *)0x0) goto LAB_1802e2519;
                    FUN_180002260(pSVar35,STR____2705998);
                    FUN_180002480(pSVar35,0);
                    if (pLVar42 == (LanguageTools_o *)0x0) goto LAB_1802e2519;
                    pSVar43 = LanguageTools__GetLanguage(pLVar42,pSVar35,(MethodInfo *)0x0);
                    local_res20 = (LanguageTools_o *)
                                  CONCAT44(local_res20._4_4_,*(undefined4 *)(lVar37 + 0x28));
                    uVar41 = FUN_18011de60(int_TypeInfo,&local_res20);
                    uVar41 = System_String__Concat(pSVar43,STR___2705e58,uVar41,0);
                    if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1802e2519;
                    (*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11,uVar41);
                  }
                  else {
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar42 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar35 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar35 == (System_Object_array *)0x0) goto LAB_1802e2519;
                    FUN_180002260(pSVar35,STR____2705998);
                    FUN_180002480(pSVar35,0);
                    if (pLVar42 == (LanguageTools_o *)0x0) goto LAB_1802e2519;
                    pSVar43 = LanguageTools__GetLanguage(pLVar42,pSVar35,(MethodInfo *)0x0);
                    local_res20 = (LanguageTools_o *)
                                  CONCAT44(local_res20._4_4_,*(undefined4 *)(lVar37 + 0x28));
                    uVar41 = FUN_18011de60(int_TypeInfo,&local_res20);
                    uVar41 = System_String__Concat(pSVar43,STR____27056b8,uVar41,0);
                    if (pUVar11 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1802e2519;
                    (*(pUVar11->klass->vtable)._75_set_text.methodPtr)(pUVar11,uVar41);
                  }
                }
              }
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar5 = (pFVar4->fields).m_PlayerManager,
                   pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
                  (pPVar10 = (pFVar5->fields).PlayerConf, pPVar10 != (PlayerConf_o *)0x0)) &&
                 (pSVar22 = (pPVar10->fields).unlabellist,
                 pSVar22 != (System_Collections_Generic_List_int__o *)0x0)) {
                cVar26 = FUN_180002540(pSVar22,0x7d3);
                if (cVar26 != '\0') {
                  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                      (pFVar5 = (pFVar4->fields).m_PlayerManager,
                      pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
                     (pEVar23 = (pFVar5->fields).emotionSystem, pEVar23 == (EmotionSystem_o *)0x0))
                  goto LAB_1802e2519;
                  EmotionSystem__ChangeEmotion(pEVar23,DAT_182366a1c,(MethodInfo *)0x0);
                }
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1802e2519:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WorkResultPanel$$OpenLevelUpShowPanel @ 1802e2960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkResultPanel__OpenLevelUpShowPanel
               (WorkResultPanel_o *__this,
               System_Collections_Generic_List_ResultAttribute__o *resultattributelist,
               int32_t buffid,int32_t emotionType,WorkResultInfo_o *resultInfo,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  WorkResultPanel_o *local_30;
  System_Collections_Generic_List_ResultAttribute__o *local_28;
  int32_t local_20;
  int32_t local_1c;
  WorkResultInfo_o *local_18;
  undefined8 local_10;
  
  if (DAT_1826c0ad2 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f94 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0ad2 = '\x01';
  }
  local_54 = 0;
  local_10 = 0;
  local_18 = resultInfo;
  local_30 = __this;
  local_28 = resultattributelist;
  local_20 = buffid;
  local_1c = emotionType;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1802e2a53;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1802e2a53:
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_78._0_4_ = SUB84(plVar2,0);
  local_78._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_50 = (undefined4)local_78;
  uStack_4c = local_78._4_4_;
  uStack_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_58 = 0xffffffff;
  local_78 = plVar2;
  FUN_181ca29c0(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<WorkResultPanel_<OpenLevelUpShowPanel>d__38>__
               );
  return;
}


// ==== WorkResultPanel$$AddAttribute @ 1802e2ac0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkResultPanel__AddAttribute
               (WorkResultPanel_o *__this,ResultAttribute_o *result,int32_t attributeLevel,
               System_String_o *name,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  FrameWork_GameManager_o *pFVar5;
  ResTools_o *__this_00;
  System_Collections_Generic_List_GameObject__o *pSVar6;
  intptr_t *piVar7;
  Il2CppObject *pIVar8;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar9;
  System_String_o *pSVar10;
  Il2CppClass *pIVar11;
  code *pcVar12;
  System_Action_Sprite__o *action;
  longlong *plVar13;
  undefined8 uVar14;
  System_String_o *name_00;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c0b61 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f84 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b61 = '\x01';
  }
  pIVar8 = (Il2CppObject *)FUN_18011e230(WorkResultPanel_<>c__DisplayClass39_0_TypeInfo);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if ((name != (System_String_o *)0x0) &&
       (lVar9 = FUN_18011e180(name,(((pars->obj).klass)->_1).element_class), lVar9 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((int)pars->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pars->m_Items[0] = (Il2CppObject *)name;
    if (__this_01 != (LanguageTools_o *)0x0) {
      pSVar10 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
      pUVar3 = (__this->fields).attributePrefab;
      pUVar4 = (__this->fields).attributeParent;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar11 = (Il2CppClass *)
                UnityEngine_Object__Instantiate<object>
                          (pUVar3,pUVar4,Method_UnityEngine_Object_Instantiate<GameObject>__);
      if ((pIVar8 != (Il2CppObject *)0x0) &&
         (pIVar8[1].klass = pIVar11, pIVar11 != (Il2CppClass *)0x0)) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar12 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826ccce0 = pcVar12;
        }
        (*DAT_1826ccce0)(pIVar11,1);
        if ((pIVar8[1].klass != (Il2CppClass *)0x0) &&
           (lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                              (pIVar8[1].klass,
                               Method_UnityEngine_GameObject_GetComponent<TriggerTips>__),
           lVar9 != 0)) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar12 == (code *)0x0) {
              uVar14 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar14,0);
            }
            DAT_1826cdea0 = pcVar12;
          }
          (*DAT_1826cdea0)(lVar9,0);
          if (((pIVar8[1].klass != (Il2CppClass *)0x0) &&
              (lVar9 = UnityEngine_GameObject__GetComponent<Renderer>
                                 (pIVar8[1].klass,
                                  Method_UnityEngine_GameObject_GetComponent<Image>__), lVar9 != 0))
             && (UnityEngine_UI_Image__set_sprite(lVar9,(__this->fields).s2,0),
                result != (ResultAttribute_o *)0x0)) {
            name_00 = STR__270fd88;
            switch((result->fields).attribute) {
            case 8:
              name_00 = STR_intimacy_reputation_2704c90;
              break;
            case 9:
              name_00 = STR_intimacy_friendship_2706000;
              break;
            case 0xc:
              name_00 = STR_cleanliness_personal_27045d0;
              break;
            case 0xd:
              name_00 = STR_cleanliness_clothes_2706650;
            }
            pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
              __this_00 = (pFVar5->fields).m_ResTools;
              action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
              piVar7 = Method_WorkResultPanel_<>c__DisplayClass39_0_<AddAttribute>b__0__;
              (action->fields).super.super.method_ptr =
                   *Method_WorkResultPanel_<>c__DisplayClass39_0_<AddAttribute>b__0__;
              (action->fields).super.super.method = (intptr_t)piVar7;
              (action->fields).super.super.m_target = pIVar8;
              if (__this_00 != (ResTools_o *)0x0) {
                ResTools__LoadSprite(__this_00,name_00,action,(MethodInfo *)0x0);
                pIVar11 = pIVar8[1].klass;
                if (pIVar11 != (Il2CppClass *)0x0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar12 == (code *)0x0) {
                      uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar14,0);
                    }
                    DAT_1826cbf40 = pcVar12;
                  }
                  lVar9 = (*DAT_1826cbf40)(pIVar11);
                  if ((lVar9 != 0) &&
                     (lVar9 = UnityEngine_Transform__Find(lVar9,STR_Image1_2706640,0), lVar9 != 0))
                  {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar12 == (code *)0x0) {
                        uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar14,0);
                      }
                      DAT_1826cda70 = pcVar12;
                    }
                    lVar9 = (*DAT_1826cda70)(lVar9);
                    if (lVar9 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar12 == (code *)0x0) {
                          uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar14,0);
                        }
                        DAT_1826ccce0 = pcVar12;
                      }
                      (*DAT_1826ccce0)(lVar9,0);
                      pIVar11 = pIVar8[1].klass;
                      if (pIVar11 != (Il2CppClass *)0x0) {
                        if (DAT_1826cbf40 == (code *)0x0) {
                          pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()")
                          ;
                          if (pcVar12 == (code *)0x0) {
                            uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar14,0);
                          }
                          DAT_1826cbf40 = pcVar12;
                        }
                        lVar9 = (*DAT_1826cbf40)(pIVar11);
                        if ((lVar9 != 0) &&
                           (lVar9 = UnityEngine_Transform__Find(lVar9,STR_Grade_2705e80,0),
                           lVar9 != 0)) {
                          if (DAT_1826cda70 == (code *)0x0) {
                            pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                            if (pcVar12 == (code *)0x0) {
                              uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar14,0);
                            }
                            DAT_1826cda70 = pcVar12;
                          }
                          lVar9 = (*DAT_1826cda70)(lVar9);
                          if (lVar9 != 0) {
                            if (DAT_1826ccce0 == (code *)0x0) {
                              pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                              if (pcVar12 == (code *)0x0) {
                                uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar14,0);
                              }
                              DAT_1826ccce0 = pcVar12;
                            }
                            (*DAT_1826ccce0)(lVar9,0);
                            pIVar11 = pIVar8[1].klass;
                            if (pIVar11 != (Il2CppClass *)0x0) {
                              if (DAT_1826cbf40 == (code *)0x0) {
                                pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                if (pcVar12 == (code *)0x0) {
                                  uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar14,0);
                                }
                                DAT_1826cbf40 = pcVar12;
                              }
                              lVar9 = (*DAT_1826cbf40)(pIVar11);
                              if ((lVar9 != 0) &&
                                 (lVar9 = UnityEngine_Transform__Find(lVar9,STR_Text_2712788,0),
                                 lVar9 != 0)) {
                                if (DAT_1826cda70 == (code *)0x0) {
                                  pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                  if (pcVar12 == (code *)0x0) {
                                    uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar14,0);
                                  }
                                  DAT_1826cda70 = pcVar12;
                                }
                                lVar9 = (*DAT_1826cda70)(lVar9);
                                if (lVar9 != 0) {
                                  if (DAT_1826ccce0 == (code *)0x0) {
                                    pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                    if (pcVar12 == (code *)0x0) {
                                      uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar14,0);
                                    }
                                    DAT_1826ccce0 = pcVar12;
                                  }
                                  (*DAT_1826ccce0)(lVar9,0);
                                  pIVar11 = pIVar8[1].klass;
                                  if (pIVar11 != (Il2CppClass *)0x0) {
                                    if (DAT_1826cbf40 == (code *)0x0) {
                                      pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                      if (pcVar12 == (code *)0x0) {
                                        uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar14,0);
                                      }
                                      DAT_1826cbf40 = pcVar12;
                                    }
                                    lVar9 = (*DAT_1826cbf40)(pIVar11);
                                    if ((lVar9 != 0) &&
                                       (lVar9 = UnityEngine_Transform__Find
                                                          (lVar9,STR_Image22_2706348,0), lVar9 != 0)
                                       ) {
                                      if (DAT_1826cda70 == (code *)0x0) {
                                        pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                        if (pcVar12 == (code *)0x0) {
                                          uVar14 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar14,0);
                                        }
                                        DAT_1826cda70 = pcVar12;
                                      }
                                      lVar9 = (*DAT_1826cda70)(lVar9);
                                      if (lVar9 != 0) {
                                        if (DAT_1826ccce0 == (code *)0x0) {
                                          pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                          if (pcVar12 == (code *)0x0) {
                                            uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar14,0);
                                          }
                                          DAT_1826ccce0 = pcVar12;
                                        }
                                        (*DAT_1826ccce0)(lVar9,0);
                                        pIVar11 = pIVar8[1].klass;
                                        if (pIVar11 != (Il2CppClass *)0x0) {
                                          if (DAT_1826cbf40 == (code *)0x0) {
                                            pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                            if (pcVar12 == (code *)0x0) {
                                              uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar14,0);
                                            }
                                            DAT_1826cbf40 = pcVar12;
                                          }
                                          lVar9 = (*DAT_1826cbf40)(pIVar11);
                                          if (((lVar9 != 0) &&
                                              (lVar9 = UnityEngine_Transform__Find
                                                                 (lVar9,STR_Image_name_27063a8,0),
                                              lVar9 != 0)) &&
                                             (plVar13 = (longlong *)
                                                                                                                
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                             , plVar13 != (longlong *)0x0)) {
                                            (**(code **)(*plVar13 + 0x5e0))
                                                      (plVar13,pSVar10,
                                                       *(undefined8 *)(*plVar13 + 0x5e8));
                                            pIVar11 = pIVar8[1].klass;
                                            iVar1 = (result->fields).lastValue;
                                            if (attributeLevel < iVar1) {
                                              if (pIVar11 == (Il2CppClass *)0x0) goto LAB_1802e364c;
                                              if (DAT_1826cbf40 == (code *)0x0) {
                                                pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                if (pcVar12 == (code *)0x0) {
                                                  uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                }
                                                DAT_1826cbf40 = pcVar12;
                                              }
                                              lVar9 = (*DAT_1826cbf40)(pIVar11);
                                              if (((lVar9 == 0) ||
                                                  (lVar9 = UnityEngine_Transform__Find
                                                                     (lVar9,STR_Image_Image_2705780,
                                                                      0), lVar9 == 0)) ||
                                                 (plVar13 = (longlong *)
                                                                                                                        
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), plVar13 == (longlong *)0x0))
                                              goto LAB_1802e364c;
                                              local_38 = CONCAT44(_UNK_182366fc4,_DAT_182366fc0);
                                              uStack_30 = CONCAT44(_UNK_182366fcc,_UNK_182366fc8);
                                              (**(code **)(*plVar13 + 0x2a0))
                                                        (plVar13,&local_38,
                                                         *(undefined8 *)(*plVar13 + 0x2a8));
                                              pIVar11 = pIVar8[1].klass;
                                              if (pIVar11 == (Il2CppClass *)0x0) goto LAB_1802e364c;
                                              if (DAT_1826cbf40 == (code *)0x0) {
                                                pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                if (pcVar12 == (code *)0x0) {
                                                  uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                }
                                                DAT_1826cbf40 = pcVar12;
                                              }
                                              lVar9 = (*DAT_1826cbf40)(pIVar11);
                                              if ((lVar9 == 0) ||
                                                 (lVar9 = UnityEngine_Transform__Find
                                                                    (lVar9,
                                                  STR_Image_Text__1__2704490,0), lVar9 == 0))
                                              goto LAB_1802e364c;
                                              plVar13 = (longlong *)
                                                                                                                
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                              ;
                                              uVar15 = _DAT_182366fc0;
                                              uVar16 = _UNK_182366fc4;
                                              uVar17 = _UNK_182366fc8;
                                              uVar18 = _UNK_182366fcc;
                                            }
                                            else if (iVar1 < attributeLevel) {
                                              if (pIVar11 == (Il2CppClass *)0x0) goto LAB_1802e364c;
                                              if (DAT_1826cbf40 == (code *)0x0) {
                                                pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                if (pcVar12 == (code *)0x0) {
                                                  uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                }
                                                DAT_1826cbf40 = pcVar12;
                                              }
                                              lVar9 = (*DAT_1826cbf40)(pIVar11);
                                              if (((lVar9 == 0) ||
                                                  (lVar9 = UnityEngine_Transform__Find
                                                                     (lVar9,STR_Image_Image_2705780,
                                                                      0), lVar9 == 0)) ||
                                                 (plVar13 = (longlong *)
                                                                                                                        
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), plVar13 == (longlong *)0x0))
                                              goto LAB_1802e364c;
                                              local_38 = CONCAT44(_UNK_182367034,_DAT_182367030);
                                              uStack_30 = CONCAT44(_UNK_18236703c,_UNK_182367038);
                                              (**(code **)(*plVar13 + 0x2a0))
                                                        (plVar13,&local_38,
                                                         *(undefined8 *)(*plVar13 + 0x2a8));
                                              pIVar11 = pIVar8[1].klass;
                                              if (pIVar11 == (Il2CppClass *)0x0) goto LAB_1802e364c;
                                              if (DAT_1826cbf40 == (code *)0x0) {
                                                pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                if (pcVar12 == (code *)0x0) {
                                                  uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                }
                                                DAT_1826cbf40 = pcVar12;
                                              }
                                              lVar9 = (*DAT_1826cbf40)(pIVar11);
                                              if ((lVar9 == 0) ||
                                                 (lVar9 = UnityEngine_Transform__Find
                                                                    (lVar9,
                                                  STR_Image_Text__1__2704490,0), lVar9 == 0))
                                              goto LAB_1802e364c;
                                              plVar13 = (longlong *)
                                                                                                                
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                              ;
                                              uVar15 = _DAT_182367030;
                                              uVar16 = _UNK_182367034;
                                              uVar17 = _UNK_182367038;
                                              uVar18 = _UNK_18236703c;
                                            }
                                            else {
                                              if (pIVar11 == (Il2CppClass *)0x0) goto LAB_1802e364c;
                                              if (DAT_1826cbf40 == (code *)0x0) {
                                                pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                if (pcVar12 == (code *)0x0) {
                                                  uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                }
                                                DAT_1826cbf40 = pcVar12;
                                              }
                                              lVar9 = (*DAT_1826cbf40)(pIVar11);
                                              if (((lVar9 == 0) ||
                                                  (lVar9 = UnityEngine_Transform__Find
                                                                     (lVar9,STR_Image_Image_2705780,
                                                                      0), lVar9 == 0)) ||
                                                 (plVar13 = (longlong *)
                                                                                                                        
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), plVar13 == (longlong *)0x0))
                                              goto LAB_1802e364c;
                                              local_38 = CONCAT44(_UNK_1823673c4,_DAT_1823673c0);
                                              uStack_30 = CONCAT44(_UNK_1823673cc,_UNK_1823673c8);
                                              (**(code **)(*plVar13 + 0x2a0))
                                                        (plVar13,&local_38,
                                                         *(undefined8 *)(*plVar13 + 0x2a8));
                                              pIVar11 = pIVar8[1].klass;
                                              if (pIVar11 == (Il2CppClass *)0x0) goto LAB_1802e364c;
                                              if (DAT_1826cbf40 == (code *)0x0) {
                                                pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                if (pcVar12 == (code *)0x0) {
                                                  uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                }
                                                DAT_1826cbf40 = pcVar12;
                                              }
                                              lVar9 = (*DAT_1826cbf40)(pIVar11);
                                              if ((lVar9 == 0) ||
                                                 (lVar9 = UnityEngine_Transform__Find
                                                                    (lVar9,
                                                  STR_Image_Text__1__2704490,0), lVar9 == 0))
                                              goto LAB_1802e364c;
                                              plVar13 = (longlong *)
                                                                                                                
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                              ;
                                              uVar15 = _DAT_1823673c0;
                                              uVar16 = _UNK_1823673c4;
                                              uVar17 = _UNK_1823673c8;
                                              uVar18 = _UNK_1823673cc;
                                            }
                                            if (plVar13 != (longlong *)0x0) {
                                              local_38 = CONCAT44(uVar16,uVar15);
                                              uStack_30 = CONCAT44(uVar18,uVar17);
                                              (**(code **)(*plVar13 + 0x2a0))
                                                        (plVar13,&local_38,
                                                         *(undefined8 *)(*plVar13 + 0x2a8));
                                              pIVar11 = pIVar8[1].klass;
                                              if (pIVar11 != (Il2CppClass *)0x0) {
                                                if (DAT_1826cbf40 == (code *)0x0) {
                                                  pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar12 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar12;
                                                }
                                                lVar9 = (*DAT_1826cbf40)(pIVar11);
                                                if ((lVar9 != 0) &&
                                                   (lVar9 = UnityEngine_Transform__Find
                                                                      (lVar9,STR_Image_Text_2704768,
                                                                       0), lVar9 != 0)) {
                                                  plVar13 = (longlong *)
                                                                                                                        
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  ;
                                                  iVar2 = (result->fields).lastValue;
                                                  uVar14 = 
                                                  System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                            (0);
                                                  uVar14 = System_Number__FormatInt32
                                                                     (iVar2,0,uVar14,0);
                                                  if (plVar13 != (longlong *)0x0) {
                                                    (**(code **)(*plVar13 + 0x5e0))
                                                              (plVar13,uVar14,
                                                               *(undefined8 *)(*plVar13 + 0x5e8));
                                                    pIVar11 = pIVar8[1].klass;
                                                    if (pIVar11 != (Il2CppClass *)0x0) {
                                                      if (DAT_1826cbf40 == (code *)0x0) {
                                                        pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar12 == (code *)0x0) {
                                                    uVar14 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar14,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar12;
                                                  }
                                                  lVar9 = (*DAT_1826cbf40)(pIVar11);
                                                  if ((lVar9 != 0) &&
                                                     (lVar9 = UnityEngine_Transform__Find
                                                                        (lVar9,
                                                  STR_Image_Text__1__2704490,0), lVar9 != 0)) {
                                                    plVar13 = (longlong *)
                                                                                                                            
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  ;
                                                  uVar14 = 
                                                  System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                            (0);
                                                  uVar14 = System_Number__FormatInt32
                                                                     (attributeLevel,0,uVar14,0);
                                                  if (plVar13 != (longlong *)0x0) {
                                                    (**(code **)(*plVar13 + 0x5e0))
                                                              (plVar13,uVar14,
                                                               *(undefined8 *)(*plVar13 + 0x5e8));
                                                    pSVar6 = (__this->fields).childObs;
                                                    if (pSVar6 != (
                                                  System_Collections_Generic_List_GameObject__o *)
                                                  0x0) {
                                                                                                        
                                                  System_Collections_Generic_List<lossItemInfo>__Add
                                                            (pSVar6,pIVar8[1].klass,
                                                                                                                          
                                                  Method_System_Collections_Generic_List<GameObject>_Add__
                                                  );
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
LAB_1802e364c:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WorkResultPanel$$AddAttributeSlider @ 1802e3890

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkResultPanel__AddAttributeSlider
               (WorkResultPanel_o *__this,ResultAttribute_o *result,int32_t attributeLevel,
               int32_t attributeExp,System_String_o *name,MethodInfo *method)

{
  int iVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  ResTools_o *__this_00;
  FrameWork_DataManager_o *pFVar5;
  System_Collections_Generic_List_GameObject__o *pSVar6;
  intptr_t *piVar7;
  undefined8 *puVar8;
  int32_t iVar9;
  int32_t iVar10;
  int32_t iVar11;
  Il2CppObject *pIVar12;
  LanguageTools_o *pLVar13;
  System_Object_array *pSVar14;
  longlong lVar15;
  System_String_o *pSVar16;
  Il2CppClass *pIVar17;
  code *pcVar18;
  System_Action_Sprite__o *action;
  longlong *plVar19;
  System_String_o *pSVar20;
  undefined8 uVar21;
  longlong lVar22;
  undefined8 uVar23;
  longlong *plVar24;
  System_Collections_Generic_List_ResultAttribute__o *pSVar25;
  float fVar26;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  if (DAT_1826c0ba9 == '\0') {
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0ba9 = '\x01';
  }
  pIVar12 = (Il2CppObject *)FUN_18011e230(WorkResultPanel_<>c__DisplayClass40_0_TypeInfo);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pSVar16 = name;
  if (pSVar14 == (System_Object_array *)0x0) goto LAB_1802e542f;
  if (name != (System_String_o *)0x0) {
    lVar15 = FUN_18011e180(name,(((pSVar14->obj).klass)->_1).element_class);
    if (lVar15 == 0) {
      uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
  }
  if ((int)pSVar14->max_length == 0) {
    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  pSVar14->m_Items[0] = (Il2CppObject *)pSVar16;
  if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_1802e542f;
  pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
  pUVar2 = (__this->fields).attributePrefab;
  pUVar3 = (__this->fields).attributeParent;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pIVar17 = (Il2CppClass *)
            UnityEngine_Object__Instantiate<object>
                      (pUVar2,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if ((pIVar12 == (Il2CppObject *)0x0) ||
     (pIVar12[1].klass = pIVar17, pIVar17 == (Il2CppClass *)0x0)) goto LAB_1802e542f;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar18 == (code *)0x0) {
      uVar21 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar21,0);
    }
    DAT_1826ccce0 = pcVar18;
  }
  (*DAT_1826ccce0)(pIVar17,1);
  if (result == (ResultAttribute_o *)0x0) goto LAB_1802e542f;
  iVar1 = (result->fields).attribute;
  if (iVar1 == 3) {
    pSVar20 = STR_attribute_IQ_2705160;
  }
  else if (iVar1 == 4) {
    pSVar20 = STR_attribute_power_2703fd8;
  }
  else if (iVar1 == 5) {
    pSVar20 = STR_attribute_mind_2705de0;
  }
  else {
    pSVar20 = STR__270fd88;
    if (iVar1 == 6) {
      pSVar20 = STR_attribute_agile_27067f8;
    }
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1802e542f;
  __this_00 = (pFVar4->fields).m_ResTools;
  action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
  piVar7 = Method_WorkResultPanel_<>c__DisplayClass40_0_<AddAttributeSlider>b__0__;
  (action->fields).super.super.method_ptr =
       *Method_WorkResultPanel_<>c__DisplayClass40_0_<AddAttributeSlider>b__0__;
  (action->fields).super.super.method = (intptr_t)piVar7;
  (action->fields).super.super.m_target = pIVar12;
  if (__this_00 == (ResTools_o *)0x0) goto LAB_1802e542f;
  ResTools__LoadSprite(__this_00,pSVar20,action,(MethodInfo *)0x0);
  if (9 < attributeLevel) {
    iVar1 = (result->fields).lastValue;
    if (attributeLevel < iVar1) {
      pIVar17 = pIVar12[1].klass;
      if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e542f;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar18 == (code *)0x0) {
          uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar21,0);
        }
        DAT_1826cbf40 = pcVar18;
      }
      lVar15 = (*DAT_1826cbf40)(pIVar17);
      if (lVar15 == 0) goto LAB_1802e542f;
      lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image_Image_2705780,0);
      if (lVar15 == 0) goto LAB_1802e542f;
      plVar19 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar15,Method_UnityEngine_Component_GetComponent<Image>__);
      if (plVar19 == (longlong *)0x0) goto LAB_1802e542f;
      local_98 = _DAT_182366fc0;
      uStack_90 = _UNK_182366fc8;
      (**(code **)(*plVar19 + 0x2a0))(plVar19,&local_98,*(undefined8 *)(*plVar19 + 0x2a8));
      pIVar17 = pIVar12[1].klass;
      if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e542f;
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar18 == (code *)0x0) {
          uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar21,0);
        }
        DAT_1826cbf40 = pcVar18;
      }
      lVar15 = (*DAT_1826cbf40)(pIVar17);
      if (lVar15 == 0) goto LAB_1802e542f;
      lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image_Text__1__2704490,0);
      if (lVar15 == 0) goto LAB_1802e542f;
      plVar19 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
      uVar21 = _DAT_182366fc0;
      uVar23 = _UNK_182366fc8;
    }
    else {
      pIVar17 = pIVar12[1].klass;
      if (iVar1 < attributeLevel) {
        if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e542f;
        lVar15 = UnityEngine_GameObject__get_transform(pIVar17,0);
        if (lVar15 == 0) goto LAB_1802e542f;
        lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image_Image_2705780,0);
        if (lVar15 == 0) goto LAB_1802e542f;
        plVar19 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar15,Method_UnityEngine_Component_GetComponent<Image>__);
        if (plVar19 == (longlong *)0x0) goto LAB_1802e542f;
        local_98 = _DAT_182367030;
        uStack_90 = _UNK_182367038;
        (**(code **)(*plVar19 + 0x2a0))(plVar19,&local_98,*(undefined8 *)(*plVar19 + 0x2a8));
        if (pIVar12[1].klass == (Il2CppClass *)0x0) goto LAB_1802e542f;
        lVar15 = UnityEngine_GameObject__get_transform(pIVar12[1].klass,0);
        if (lVar15 == 0) goto LAB_1802e542f;
        lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image_Text__1__2704490,0);
        if (lVar15 == 0) goto LAB_1802e542f;
        plVar19 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
        uVar21 = _DAT_182367030;
        uVar23 = _UNK_182367038;
      }
      else {
        if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e542f;
        lVar15 = UnityEngine_GameObject__get_transform(pIVar17,0);
        if (lVar15 == 0) goto LAB_1802e542f;
        lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image_Image_2705780,0);
        if (lVar15 == 0) goto LAB_1802e542f;
        plVar19 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar15,Method_UnityEngine_Component_GetComponent<Image>__);
        if (plVar19 == (longlong *)0x0) goto LAB_1802e542f;
        local_98 = _DAT_1823673c0;
        uStack_90 = _UNK_1823673c8;
        (**(code **)(*plVar19 + 0x2a0))(plVar19,&local_98,*(undefined8 *)(*plVar19 + 0x2a8));
        if (pIVar12[1].klass == (Il2CppClass *)0x0) goto LAB_1802e542f;
        lVar15 = UnityEngine_GameObject__get_transform(pIVar12[1].klass,0);
        if (lVar15 == 0) goto LAB_1802e542f;
        lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image_Text__1__2704490,0);
        if (lVar15 == 0) goto LAB_1802e542f;
        plVar19 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
        uVar21 = _DAT_1823673c0;
        uVar23 = _UNK_1823673c8;
      }
    }
    if (plVar19 == (longlong *)0x0) goto LAB_1802e542f;
    local_98 = uVar21;
    uStack_90 = uVar23;
    (**(code **)(*plVar19 + 0x2a0))(plVar19,&local_98);
    if (pIVar12[1].klass == (Il2CppClass *)0x0) goto LAB_1802e542f;
    lVar15 = UnityEngine_GameObject__GetComponent<Renderer>
                       (pIVar12[1].klass,Method_UnityEngine_GameObject_GetComponent<TriggerTips>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_1802e542f;
    if (STR________2705f38 != (Il2CppObject *)0x0) {
      lVar22 = FUN_18011e180(STR________2705f38,(((pSVar14->obj).klass)->_1).element_class);
      if (lVar22 == 0) {
        uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar21,0);
      }
    }
    if ((int)pSVar14->max_length == 0) {
      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    pSVar14->m_Items[0] = STR________2705f38;
    if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_1802e542f;
    pSVar20 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
    if (lVar15 == 0) goto LAB_1802e542f;
    *(System_String_o **)(lVar15 + 0x30) = pSVar20;
    pIVar17 = pIVar12[1].klass;
    if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e542f;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar18 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826cbf40 = pcVar18;
    }
    lVar15 = (*DAT_1826cbf40)(pIVar17);
    if (lVar15 == 0) goto LAB_1802e542f;
    lVar15 = UnityEngine_Transform__Find(lVar15,STR_Text_2712788,0);
    if (lVar15 == 0) goto LAB_1802e542f;
    plVar19 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
    if (plVar19 == (longlong *)0x0) goto LAB_1802e542f;
    (**(code **)(*plVar19 + 0x5e0))(plVar19,STR_Max_2705190,*(undefined8 *)(*plVar19 + 0x5e8));
    pIVar17 = pIVar12[1].klass;
    if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e542f;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar18 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826cbf40 = pcVar18;
    }
    lVar15 = (*DAT_1826cbf40)(pIVar17);
    if (lVar15 == 0) goto LAB_1802e542f;
    lVar15 = UnityEngine_Transform__Find(lVar15,STR_Text_2712788,0);
    if (lVar15 == 0) goto LAB_1802e542f;
    plVar19 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
    if (plVar19 == (longlong *)0x0) goto LAB_1802e542f;
    local_98 = _DAT_182367030;
    uStack_90 = _UNK_182367038;
    (**(code **)(*plVar19 + 0x2a0))(plVar19,&local_98,*(undefined8 *)(*plVar19 + 0x2a8));
    pIVar17 = pIVar12[1].klass;
    if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e542f;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar18 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826cbf40 = pcVar18;
    }
    lVar15 = (*DAT_1826cbf40)(pIVar17);
    if (lVar15 == 0) goto LAB_1802e542f;
    lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image1_2706640,0);
    if (lVar15 == 0) goto LAB_1802e542f;
    lVar15 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar15,Method_UnityEngine_Component_GetComponent<Image>__);
    if (lVar15 == 0) goto LAB_1802e542f;
    UnityEngine_UI_Image__set_fillAmount(lVar15,0,0);
    pIVar17 = pIVar12[1].klass;
    if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e542f;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar18 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826cbf40 = pcVar18;
    }
    lVar15 = (*DAT_1826cbf40)(pIVar17);
    if (lVar15 == 0) goto LAB_1802e542f;
    lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image22_2706348,0);
    if (lVar15 == 0) goto LAB_1802e542f;
    lVar15 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar15,Method_UnityEngine_Component_GetComponent<Image>__);
    if (lVar15 == 0) goto LAB_1802e542f;
    UnityEngine_UI_Image__set_fillAmount(lVar15,0,0);
    pIVar17 = pIVar12[1].klass;
    if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e542f;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar18 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826cbf40 = pcVar18;
    }
    lVar15 = (*DAT_1826cbf40)(pIVar17);
    if (lVar15 == 0) goto LAB_1802e542f;
    lVar15 = UnityEngine_Transform__Find(lVar15,STR_Grade_Text_2706270,0);
    if (lVar15 == 0) goto LAB_1802e542f;
    plVar19 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
    uVar21 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar21 = System_Number__FormatInt32(attributeLevel,0,uVar21,0);
    if (plVar19 == (longlong *)0x0) goto LAB_1802e542f;
    (**(code **)(*plVar19 + 0x5e0))(plVar19,uVar21,*(undefined8 *)(*plVar19 + 0x5e8));
    pIVar17 = pIVar12[1].klass;
    if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e542f;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar18 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826cbf40 = pcVar18;
    }
    lVar15 = (*DAT_1826cbf40)(pIVar17);
    if (lVar15 == 0) goto LAB_1802e542f;
    lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image_name_27063a8,0);
    if (lVar15 == 0) goto LAB_1802e542f;
    plVar19 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
    if (plVar19 == (longlong *)0x0) goto LAB_1802e542f;
    (**(code **)(*plVar19 + 0x5e0))(plVar19,pSVar16,*(undefined8 *)(*plVar19 + 0x5e8));
    pIVar17 = pIVar12[1].klass;
    if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e542f;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar18 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826cbf40 = pcVar18;
    }
    lVar15 = (*DAT_1826cbf40)(pIVar17);
    if (lVar15 == 0) goto LAB_1802e542f;
    lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image_Text_2704768,0);
    if (lVar15 == 0) goto LAB_1802e542f;
    plVar19 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
    iVar9 = (result->fields).lastValue;
    uVar21 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar21 = System_Number__FormatInt32(iVar9,0,uVar21,0);
    if (plVar19 == (longlong *)0x0) goto LAB_1802e542f;
    (**(code **)(*plVar19 + 0x5e0))(plVar19,uVar21,*(undefined8 *)(*plVar19 + 0x5e8));
    pIVar17 = pIVar12[1].klass;
    if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e542f;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar18 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826cbf40 = pcVar18;
    }
    lVar15 = (*DAT_1826cbf40)(pIVar17);
    if (lVar15 == 0) goto LAB_1802e542f;
    lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image_Text__1__2704490,0);
    if (lVar15 == 0) goto LAB_1802e542f;
    plVar19 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
    uVar21 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar21 = System_Number__FormatInt32(attributeLevel,0,uVar21,0);
    if (plVar19 == (longlong *)0x0) goto LAB_1802e542f;
    (**(code **)(*plVar19 + 0x5e0))(plVar19,uVar21,*(undefined8 *)(*plVar19 + 0x5e8));
    pSVar6 = (__this->fields).childObs;
    if (pSVar6 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_1802e542f;
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar6,pIVar12[1].klass,Method_System_Collections_Generic_List<GameObject>_Add__);
    if ((result->fields).curValue == (result->fields).lastValue) {
      return;
    }
    pSVar25 = (__this->fields).resultattributelist;
    if (pSVar25 == (System_Collections_Generic_List_ResultAttribute__o *)0x0) goto LAB_1802e542f;
    uVar21 = Method_System_Collections_Generic_List<ResultAttribute>_Add__;
    goto LAB_1802e4b60;
  }
  iVar1 = (result->fields).changeValue;
  if (iVar1 < 1) {
    pIVar17 = pIVar12[1].klass;
    if (iVar1 != 0) {
      if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e542f;
      lVar15 = UnityEngine_GameObject__get_transform(pIVar17,0);
      if (lVar15 == 0) goto LAB_1802e542f;
      lVar15 = UnityEngine_Transform__Find(lVar15,STR_Text_2712788);
      if (lVar15 == 0) goto LAB_1802e542f;
      plVar19 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar14 == (System_Object_array *)0x0) goto LAB_1802e542f;
      if (STR____2706bc8 != (Il2CppObject *)0x0) {
        lVar15 = FUN_18011e180(STR____2706bc8,(((pSVar14->obj).klass)->_1).element_class);
        if (lVar15 == 0) {
          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
      }
      if ((int)pSVar14->max_length == 0) {
        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar21,0);
      }
      pSVar14->m_Items[0] = STR____2706bc8;
      if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_1802e542f;
      pSVar20 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
      name._0_4_ = (result->fields).changeValue;
      uVar21 = FUN_18011de60(int_TypeInfo,&name);
      uVar21 = System_String__Format(STR__0___1__2703e10,pSVar20,uVar21,0);
      name = (System_String_o *)CONCAT44(name._4_4_,(int32_t)name);
      if (plVar19 == (longlong *)0x0) goto LAB_1802e542f;
      (**(code **)(*plVar19 + 0x5e0))(plVar19,uVar21,*(undefined8 *)(*plVar19 + 0x5e8));
      name = (System_String_o *)CONCAT44(name._4_4_,(int32_t)name);
      if (pIVar12[1].klass == (Il2CppClass *)0x0) goto LAB_1802e542f;
      lVar15 = UnityEngine_GameObject__get_transform(pIVar12[1].klass,0);
      name = (System_String_o *)CONCAT44(name._4_4_,(int32_t)name);
      if (lVar15 == 0) goto LAB_1802e542f;
      lVar15 = UnityEngine_Transform__Find(lVar15,STR_Text_2712788,0);
      name = (System_String_o *)CONCAT44(name._4_4_,(int32_t)name);
      if (lVar15 == 0) goto LAB_1802e542f;
      plVar19 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
      uVar21 = _DAT_182366fc0;
      uVar23 = _UNK_182366fc8;
      goto LAB_1802e3ed7;
    }
    if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e542f;
    lVar15 = UnityEngine_GameObject__get_transform(pIVar17,0);
    if (lVar15 == 0) goto LAB_1802e542f;
    lVar15 = UnityEngine_Transform__Find(lVar15,STR_Text_2712788,0);
    if (lVar15 == 0) goto LAB_1802e542f;
    lVar15 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar15,0);
    if (lVar15 == 0) goto LAB_1802e542f;
    UnityEngine_GameObject__SetActive(lVar15,0,0);
  }
  else {
    pIVar17 = pIVar12[1].klass;
    if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e542f;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar18 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826cbf40 = pcVar18;
    }
    lVar15 = (*DAT_1826cbf40)(pIVar17);
    if (lVar15 == 0) goto LAB_1802e542f;
    lVar15 = UnityEngine_Transform__Find(lVar15,STR_Text_2712788);
    if (lVar15 == 0) goto LAB_1802e542f;
    plVar19 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_1802e542f;
    if (STR____2706bc8 != (Il2CppObject *)0x0) {
      lVar15 = FUN_18011e180(STR____2706bc8,(((pSVar14->obj).klass)->_1).element_class);
      if (lVar15 == 0) {
        uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar21,0);
      }
    }
    if ((int)pSVar14->max_length == 0) {
      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    pSVar14->m_Items[0] = STR____2706bc8;
    if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_1802e542f;
    pSVar20 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
    name._0_4_ = (result->fields).changeValue;
    uVar23 = FUN_18011de60(int_TypeInfo,&name);
    uVar21 = STR__0___1__2703e10;
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    FUN_181694f60(&local_98,pSVar20,uVar23);
    local_78 = local_98;
    uStack_70 = uStack_90;
    local_68 = (undefined4)local_88;
    uStack_64 = local_88._4_4_;
    uStack_60 = (undefined4)uStack_80;
    uStack_5c = uStack_80._4_4_;
    uVar21 = System_String__FormatHelper(0,uVar21,&local_78,0);
    if (plVar19 == (longlong *)0x0) goto LAB_1802e542f;
    (**(code **)(*plVar19 + 0x5e0))(plVar19,uVar21,*(undefined8 *)(*plVar19 + 0x5e8));
    pIVar17 = pIVar12[1].klass;
    if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e542f;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar18 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826cbf40 = pcVar18;
    }
    lVar15 = (*DAT_1826cbf40)(pIVar17);
    if (lVar15 == 0) goto LAB_1802e542f;
    lVar15 = UnityEngine_Transform__Find(lVar15,STR_Text_2712788,0);
    if (lVar15 == 0) goto LAB_1802e542f;
    plVar19 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
    uVar21 = _DAT_182367030;
    uVar23 = _UNK_182367038;
LAB_1802e3ed7:
    name = (System_String_o *)CONCAT44(name._4_4_,(int32_t)name);
    if (plVar19 == (longlong *)0x0) goto LAB_1802e542f;
    local_98 = uVar21;
    uStack_90 = uVar23;
    (**(code **)(*plVar19 + 0x2a0))(plVar19,&local_98,*(undefined8 *)(*plVar19 + 0x2a8));
  }
  pIVar17 = pIVar12[1].klass;
  if (pIVar17 == (Il2CppClass *)0x0) {
LAB_1802e542f:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar18 == (code *)0x0) {
      uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar21,0);
    }
    DAT_1826cbf40 = pcVar18;
  }
  lVar15 = (*DAT_1826cbf40)(pIVar17);
  if (lVar15 == 0) goto LAB_1802e542f;
  lVar15 = UnityEngine_Transform__Find(lVar15,STR_Grade_Text_2706270,0);
  if (lVar15 == 0) goto LAB_1802e542f;
  plVar19 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
  uVar21 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar21 = System_Number__FormatInt32(attributeLevel,0,uVar21,0);
  if (plVar19 == (longlong *)0x0) goto LAB_1802e542f;
  (**(code **)(*plVar19 + 0x5e0))(plVar19,uVar21,*(undefined8 *)(*plVar19 + 0x5e8));
  pIVar17 = pIVar12[1].klass;
  if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e542f;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar18 == (code *)0x0) {
      uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar21,0);
    }
    DAT_1826cbf40 = pcVar18;
  }
  lVar15 = (*DAT_1826cbf40)(pIVar17);
  if (lVar15 == 0) goto LAB_1802e542f;
  lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image_name_27063a8,0);
  if (lVar15 == 0) goto LAB_1802e542f;
  plVar19 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
  if (plVar19 == (longlong *)0x0) goto LAB_1802e542f;
  (**(code **)(*plVar19 + 0x5e0))(plVar19,pSVar16,*(undefined8 *)(*plVar19 + 0x5e8));
  iVar1 = (result->fields).lastValue;
  if (attributeLevel < iVar1) {
    pIVar17 = pIVar12[1].klass;
    if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e542f;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar18 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826cbf40 = pcVar18;
    }
    lVar15 = (*DAT_1826cbf40)(pIVar17);
    if (lVar15 == 0) goto LAB_1802e542f;
    lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image_Image_2705780,0);
    if (lVar15 == 0) goto LAB_1802e542f;
    plVar19 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar15,Method_UnityEngine_Component_GetComponent<Image>__);
    if (plVar19 == (longlong *)0x0) goto LAB_1802e542f;
    local_98 = _DAT_182366fc0;
    uStack_90 = _UNK_182366fc8;
    (**(code **)(*plVar19 + 0x2a0))(plVar19,&local_98,*(undefined8 *)(*plVar19 + 0x2a8));
    pIVar17 = pIVar12[1].klass;
    if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e542f;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar18 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826cbf40 = pcVar18;
    }
    lVar15 = (*DAT_1826cbf40)(pIVar17);
    if (lVar15 == 0) goto LAB_1802e542f;
    lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image_Text__1__2704490,0);
    if (lVar15 == 0) goto LAB_1802e542f;
    plVar19 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
    uVar21 = _DAT_182366fc0;
    uVar23 = _UNK_182366fc8;
  }
  else {
    pIVar17 = pIVar12[1].klass;
    if (iVar1 < attributeLevel) {
      if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e542f;
      lVar15 = UnityEngine_GameObject__get_transform(pIVar17,0);
      if (lVar15 == 0) goto LAB_1802e542f;
      lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image_Image_2705780,0);
      if (lVar15 == 0) goto LAB_1802e542f;
      plVar19 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar15,Method_UnityEngine_Component_GetComponent<Image>__);
      if (plVar19 == (longlong *)0x0) goto LAB_1802e542f;
      local_98 = _DAT_182367030;
      uStack_90 = _UNK_182367038;
      (**(code **)(*plVar19 + 0x2a0))(plVar19,&local_98,*(undefined8 *)(*plVar19 + 0x2a8));
      if (pIVar12[1].klass == (Il2CppClass *)0x0) goto LAB_1802e542f;
      lVar15 = UnityEngine_GameObject__get_transform(pIVar12[1].klass,0);
      if (lVar15 == 0) goto LAB_1802e542f;
      lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image_Text__1__2704490,0);
      if (lVar15 == 0) goto LAB_1802e542f;
      plVar19 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
      uVar21 = _DAT_182367030;
      uVar23 = _UNK_182367038;
    }
    else {
      if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e542f;
      lVar15 = UnityEngine_GameObject__get_transform(pIVar17,0);
      if (lVar15 == 0) goto LAB_1802e542f;
      lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image_Image_2705780,0);
      if (lVar15 == 0) goto LAB_1802e542f;
      plVar19 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar15,Method_UnityEngine_Component_GetComponent<Image>__);
      if (plVar19 == (longlong *)0x0) goto LAB_1802e542f;
      local_98 = _DAT_1823673c0;
      uStack_90 = _UNK_1823673c8;
      (**(code **)(*plVar19 + 0x2a0))(plVar19,&local_98,*(undefined8 *)(*plVar19 + 0x2a8));
      if (pIVar12[1].klass == (Il2CppClass *)0x0) goto LAB_1802e542f;
      lVar15 = UnityEngine_GameObject__get_transform(pIVar12[1].klass,0);
      if (lVar15 == 0) goto LAB_1802e542f;
      lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image_Text__1__2704490,0);
      if (lVar15 == 0) goto LAB_1802e542f;
      plVar19 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
      uVar21 = _DAT_1823673c0;
      uVar23 = _UNK_1823673c8;
    }
  }
  if (plVar19 == (longlong *)0x0) goto LAB_1802e542f;
  local_98 = uVar21;
  uStack_90 = uVar23;
  (**(code **)(*plVar19 + 0x2a0))(plVar19,&local_98,*(undefined8 *)(*plVar19 + 0x2a8));
  pIVar17 = pIVar12[1].klass;
  if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e542f;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar18 == (code *)0x0) {
      uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar21,0);
    }
    DAT_1826cbf40 = pcVar18;
  }
  lVar15 = (*DAT_1826cbf40)(pIVar17);
  if (lVar15 == 0) goto LAB_1802e542f;
  lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image_Text_2704768,0);
  if (lVar15 == 0) goto LAB_1802e542f;
  plVar19 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
  iVar9 = (result->fields).lastValue;
  uVar21 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar21 = System_Number__FormatInt32(iVar9,0,uVar21,0);
  if (plVar19 == (longlong *)0x0) goto LAB_1802e542f;
  (**(code **)(*plVar19 + 0x5e0))(plVar19,uVar21,*(undefined8 *)(*plVar19 + 0x5e8));
  pIVar17 = pIVar12[1].klass;
  if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e542f;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar18 == (code *)0x0) {
      uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar21,0);
    }
    DAT_1826cbf40 = pcVar18;
  }
  lVar15 = (*DAT_1826cbf40)(pIVar17);
  if (lVar15 == 0) goto LAB_1802e542f;
  lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image_Text__1__2704490,0);
  if (lVar15 == 0) goto LAB_1802e542f;
  plVar19 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
  uVar21 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar21 = System_Number__FormatInt32(attributeLevel,0,uVar21,0);
  if (plVar19 == (longlong *)0x0) goto LAB_1802e542f;
  (**(code **)(*plVar19 + 0x5e0))(plVar19,uVar21);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 == (FrameWork_DataManager_o *)0x0))
  goto LAB_1802e542f;
  iVar9 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar5,attributeLevel + 1,(MethodInfo *)0x0)
  ;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 == (FrameWork_DataManager_o *)0x0))
  goto LAB_1802e542f;
  iVar10 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar5,attributeLevel,(MethodInfo *)0x0);
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 == (FrameWork_DataManager_o *)0x0))
  goto LAB_1802e542f;
  iVar11 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar5,attributeLevel,(MethodInfo *)0x0);
  fVar26 = (float)(iVar9 - iVar10);
  *(float *)&pIVar12[1].monitor = (float)(attributeExp - iVar11) / fVar26;
  if (pIVar12[1].klass == (Il2CppClass *)0x0) goto LAB_1802e542f;
  lVar15 = UnityEngine_GameObject__GetComponent<Renderer>
                     (pIVar12[1].klass,Method_UnityEngine_GameObject_GetComponent<TriggerTips>__);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar14 == (System_Object_array *)0x0) goto LAB_1802e542f;
  if (STR____________2705fd8 != (Il2CppObject *)0x0) {
    lVar22 = FUN_18011e180(STR____________2705fd8,(((pSVar14->obj).klass)->_1).element_class);
    if (lVar22 == 0) {
      uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
  }
  if ((int)pSVar14->max_length == 0) {
    uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar21,0);
  }
  pSVar14->m_Items[0] = STR____________2705fd8;
  if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_1802e542f;
  pSVar16 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
  name._0_4_ = (iVar9 - iVar10) - (attributeExp - iVar11);
  uVar23 = FUN_18011de60(int_TypeInfo,&name);
  uVar21 = STR__0__1__2706b50;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  FUN_181694f60(&local_98,pSVar16,uVar23);
  local_78 = local_98;
  uStack_70 = uStack_90;
  local_68 = (undefined4)local_88;
  uStack_64 = local_88._4_4_;
  uStack_60 = (undefined4)uStack_80;
  uStack_5c = uStack_80._4_4_;
  uVar21 = System_String__FormatHelper(0,uVar21,&local_78,0);
  name = (System_String_o *)CONCAT44(name._4_4_,(int32_t)name);
  if (lVar15 == 0) goto LAB_1802e542f;
  *(undefined8 *)(lVar15 + 0x30) = uVar21;
  if ((result->fields).curValue != (result->fields).lastValue) {
    pSVar25 = (__this->fields).resultattributelist;
    if (pSVar25 == (System_Collections_Generic_List_ResultAttribute__o *)0x0) goto LAB_1802e5617;
    System_Collections_Generic_List<lossItemInfo>__Add(pSVar25,result);
    iVar1 = (result->fields).changeValue;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 == (FrameWork_DataManager_o *)0x0))
    goto LAB_1802e5617;
    iVar9 = FrameWork_DataManager__GetAttributeExpByLevel
                      (pFVar5,attributeLevel + -1,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 == (FrameWork_DataManager_o *)0x0))
    goto LAB_1802e5617;
    iVar10 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar5,attributeLevel,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 == (FrameWork_DataManager_o *)0x0))
    goto LAB_1802e5617;
    iVar11 = FrameWork_DataManager__GetAttributeExpByLevel
                       (pFVar5,attributeLevel + -1,(MethodInfo *)0x0);
    fVar26 = (float)((attributeExp - iVar9) - iVar1) / (float)(iVar10 - iVar11);
    pIVar17 = pIVar12[1].klass;
    if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e5617;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar18 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826cbf40 = pcVar18;
    }
    lVar15 = (*DAT_1826cbf40)(pIVar17);
    if (((lVar15 == 0) ||
        (lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image1_2706640,0), lVar15 == 0)) ||
       (lVar15 = UnityEngine_Component__GetComponent<Renderer>
                           (lVar15,Method_UnityEngine_Component_GetComponent<Image>__), lVar15 == 0)
       ) goto LAB_1802e5617;
    UnityEngine_UI_Image__set_fillAmount(lVar15,fVar26,0);
    pIVar17 = pIVar12[1].klass;
    if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e5617;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar18 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826cbf40 = pcVar18;
    }
    lVar15 = (*DAT_1826cbf40)(pIVar17);
    if (((lVar15 == 0) ||
        (lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image22_2706348,0), lVar15 == 0)) ||
       (lVar15 = UnityEngine_Component__GetComponent<Renderer>
                           (lVar15,Method_UnityEngine_Component_GetComponent<Image>__), lVar15 == 0)
       ) goto LAB_1802e5617;
    UnityEngine_UI_Image__set_fillAmount(lVar15,fVar26,0);
    pIVar17 = pIVar12[1].klass;
    if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e5617;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar18 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826cbf40 = pcVar18;
    }
    lVar15 = (*DAT_1826cbf40)(pIVar17);
    if ((lVar15 == 0) ||
       (lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image22_2706348,0), lVar15 == 0))
    goto LAB_1802e5617;
    uVar21 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar15,Method_UnityEngine_Component_GetComponent<Image>__);
    lVar15 = DG_Tweening_DOTweenModuleUI__DOFillAmount(uVar21,DAT_182365f50,DAT_182365f50,0);
    if (lVar15 == 0) goto LAB_1802e5617;
    uVar21 = *(undefined8 *)(lVar15 + 0x80);
    lVar22 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
    puVar8 = Method_WorkResultPanel_<>c__DisplayClass40_0_<AddAttributeSlider>b__1__;
    *(undefined8 *)(lVar22 + 0x10) =
         *Method_WorkResultPanel_<>c__DisplayClass40_0_<AddAttributeSlider>b__1__;
    *(undefined8 **)(lVar22 + 0x28) = puVar8;
    *(Il2CppObject **)(lVar22 + 0x20) = pIVar12;
    plVar24 = (longlong *)System_Delegate__Combine(uVar21,lVar22,0);
    plVar19 = (longlong *)0x0;
    if (plVar24 != (longlong *)0x0) {
      if ((DG_Tweening_TweenCallback_c *)*plVar24 == DG_Tweening_TweenCallback_TypeInfo) {
        plVar19 = plVar24;
      }
      if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(plVar24);
      }
    }
    *(longlong **)(lVar15 + 0x80) = plVar19;
    goto LAB_1802e4b41;
  }
  iVar1 = (result->fields).changeValue;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  name = (System_String_o *)CONCAT44(name._4_4_,(int32_t)name);
  if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar5 = (pFVar4->fields).m_DataManager,
     name = (System_String_o *)CONCAT44(name._4_4_,(int32_t)name),
     pFVar5 == (FrameWork_DataManager_o *)0x0)) goto LAB_1802e542f;
  iVar9 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar5,attributeLevel,(MethodInfo *)0x0);
  fVar26 = (float)((attributeExp - iVar1) - iVar9) / fVar26;
  pIVar17 = pIVar12[1].klass;
  if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e542f;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar18 == (code *)0x0) {
      uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar21,0);
    }
    DAT_1826cbf40 = pcVar18;
  }
  lVar15 = (*DAT_1826cbf40)(pIVar17);
  if (lVar15 == 0) goto LAB_1802e542f;
  lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image1_2706640,0);
  if (lVar15 == 0) goto LAB_1802e542f;
  lVar15 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar15,Method_UnityEngine_Component_GetComponent<Image>__);
  if (lVar15 == 0) goto LAB_1802e542f;
  UnityEngine_UI_Image__set_fillAmount(lVar15,fVar26,0);
  pIVar17 = pIVar12[1].klass;
  if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e542f;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar18 == (code *)0x0) {
      uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar21,0);
    }
    DAT_1826cbf40 = pcVar18;
  }
  lVar15 = (*DAT_1826cbf40)(pIVar17);
  if (lVar15 == 0) goto LAB_1802e542f;
  lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image22_2706348,0);
  if (lVar15 == 0) goto LAB_1802e542f;
  lVar15 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar15,Method_UnityEngine_Component_GetComponent<Image>__);
  if (lVar15 == 0) goto LAB_1802e542f;
  UnityEngine_UI_Image__set_fillAmount(lVar15,fVar26,0);
  pIVar17 = pIVar12[1].klass;
  if (pIVar17 == (Il2CppClass *)0x0) goto LAB_1802e542f;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar18 == (code *)0x0) {
      uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar21,0);
    }
    DAT_1826cbf40 = pcVar18;
  }
  lVar15 = (*DAT_1826cbf40)(pIVar17);
  if (lVar15 == 0) goto LAB_1802e542f;
  lVar15 = UnityEngine_Transform__Find(lVar15,STR_Image22_2706348,0);
  if (lVar15 == 0) goto LAB_1802e542f;
  uVar21 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar15,Method_UnityEngine_Component_GetComponent<Image>__);
  lVar15 = DG_Tweening_DOTweenModuleUI__DOFillAmount
                     (uVar21,*(undefined4 *)&pIVar12[1].monitor,DAT_182365f50,0);
  if (lVar15 != 0) {
    if (*(char *)(lVar15 + 0xe8) == '\0') {
      if (lVar15 == 0) goto LAB_1802e4b41;
    }
    else {
      *(undefined4 *)(lVar15 + 0xb4) = 1;
      *(undefined8 *)(lVar15 + 0xb8) = 0;
    }
    if ((*(char *)(lVar15 + 0xe8) != '\0') && (*(char *)(lVar15 + 0x100) == '\0')) {
      *(undefined1 *)(lVar15 + 0x9c) = 1;
    }
  }
LAB_1802e4b41:
  pSVar25 = (System_Collections_Generic_List_ResultAttribute__o *)(__this->fields).childObs;
  if (pSVar25 != (System_Collections_Generic_List_ResultAttribute__o *)0x0) {
    result = (ResultAttribute_o *)pIVar12[1].klass;
    uVar21 = Method_System_Collections_Generic_List<GameObject>_Add__;
LAB_1802e4b60:
    System_Collections_Generic_List<lossItemInfo>__Add(pSVar25,result,uVar21);
    return;
  }
LAB_1802e5617:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WorkResultPanel$$.ctor @ 1802e5710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkResultPanel___ctor(WorkResultPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  System_Collections_Generic_List_ResultAttribute__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0b4f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57fa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57fa4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b4f = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).childObs = pSVar1;
  pSVar2 = (System_Collections_Generic_List_ResultAttribute__o *)
           FUN_18011e230(System_Collections_Generic_List<ResultAttribute>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<ResultAttribute>__ctor__);
  (__this->fields).resultattributelist = pSVar2;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== WorkResultPanel.<>c__DisplayClass37_0$$<ShowPanel>b__0 @ 1802e57e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkResultPanel_<>c__DisplayClass37_0__<ShowPanel>b__0
               (WorkResultPanel___c__DisplayClass37_0_o *__this,MethodInfo *method)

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
  WorkResultPanel___c__DisplayClass37_0_o *local_10;
  
  if (DAT_1826c0afc == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52400 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52404 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0afc = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_1802e5893;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1802e5893:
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
  FUN_181ca28d0(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<WorkResultPanel_<>c__DisplayClass37_0_<<ShowPanel>b__0>d>__
               );
  return;
}


// ==== WorkResultPanel.<>c__DisplayClass37_0$$<ShowPanel>b__2 @ 1802e58f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkResultPanel_<>c__DisplayClass37_0__<ShowPanel>b__2
               (WorkResultPanel___c__DisplayClass37_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  WorkResultPanel_o *pWVar1;
  UnityEngine_UI_Image_o *pUVar2;
  char cVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0ab0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52408 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5240c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0ab0 = '\x01';
  }
  pWVar1 = (__this->fields).__4__this;
  if (pWVar1 == (WorkResultPanel_o *)0x0) {
LAB_1802e59ce:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar2 = (pWVar1->fields).debuffImage;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pUVar2,0,0);
  if (cVar3 == '\0') {
    pWVar1 = (__this->fields).__4__this;
    if ((pWVar1 == (WorkResultPanel_o *)0x0) ||
       (pUVar2 = (pWVar1->fields).debuffImage, pUVar2 == (UnityEngine_UI_Image_o *)0x0))
    goto LAB_1802e59ce;
    UnityEngine_UI_Image__set_sprite(pUVar2,o,0);
  }
  return;
}


// ==== WorkResultPanel.<>c__DisplayClass37_0$$<ShowPanel>b__3 @ 1802e59e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkResultPanel_<>c__DisplayClass37_0__<ShowPanel>b__3
               (WorkResultPanel___c__DisplayClass37_0_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  WorkResultPanel_o *pWVar1;
  UnityEngine_UI_Image_o *pUVar2;
  char cVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0baf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52410 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52414 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0baf = '\x01';
  }
  pWVar1 = (__this->fields).__4__this;
  if (pWVar1 != (WorkResultPanel_o *)0x0) {
    pUVar2 = (pWVar1->fields).emotionSprite;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Equality(pUVar2,0,0);
    if (cVar3 != '\0') {
      return;
    }
    pWVar1 = (__this->fields).__4__this;
    if ((pWVar1 != (WorkResultPanel_o *)0x0) &&
       (pUVar2 = (pWVar1->fields).emotionSprite, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
      UnityEngine_UI_Image__set_sprite(pUVar2,s,0);
      pWVar1 = (__this->fields).__4__this;
      if ((pWVar1 != (WorkResultPanel_o *)0x0) &&
         (pUVar2 = (pWVar1->fields).emotionSprite, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cdea0 = pcVar4;
        }
        (*DAT_1826cdea0)(pUVar2,1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WorkResultPanel.<>c__DisplayClass37_0$$<ShowPanel>b__4 @ 1802e5b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkResultPanel_<>c__DisplayClass37_0__<ShowPanel>b__4
               (WorkResultPanel___c__DisplayClass37_0_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  WorkResultPanel_o *pWVar1;
  UnityEngine_UI_Image_o *pUVar2;
  char cVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0b56 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52418 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5241c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b56 = '\x01';
  }
  pWVar1 = (__this->fields).__4__this;
  if (pWVar1 != (WorkResultPanel_o *)0x0) {
    pUVar2 = (pWVar1->fields).emotionSprite;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Equality(pUVar2,0,0);
    if (cVar3 != '\0') {
      return;
    }
    pWVar1 = (__this->fields).__4__this;
    if ((pWVar1 != (WorkResultPanel_o *)0x0) &&
       (pUVar2 = (pWVar1->fields).emotionSprite, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
      UnityEngine_UI_Image__set_sprite(pUVar2,s,0);
      pWVar1 = (__this->fields).__4__this;
      if ((pWVar1 != (WorkResultPanel_o *)0x0) &&
         (pUVar2 = (pWVar1->fields).emotionSprite, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cdea0 = pcVar4;
        }
        (*DAT_1826cdea0)(pUVar2,1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WorkResultPanel.<>c__DisplayClass37_1$$<ShowPanel>b__1 @ 1802e62b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkResultPanel_<>c__DisplayClass37_1__<ShowPanel>b__1
               (WorkResultPanel___c__DisplayClass37_1_o *__this,MethodInfo *method)

{
  WorkResultPanel___c__DisplayClass37_0_o *pWVar1;
  WorkResultPanel_o *pWVar2;
  UnityEngine_UI_Image_o *pUVar3;
  
  pWVar1 = (__this->fields).CS___8__locals1;
  if (((pWVar1 != (WorkResultPanel___c__DisplayClass37_0_o *)0x0) &&
      (pWVar2 = (pWVar1->fields).__4__this, pWVar2 != (WorkResultPanel_o *)0x0)) &&
     (pUVar3 = (pWVar2->fields).DifficultFillAmount, pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
    UnityEngine_UI_Image__set_fillAmount(pUVar3,0,0);
    pWVar1 = (__this->fields).CS___8__locals1;
    if ((pWVar1 != (WorkResultPanel___c__DisplayClass37_0_o *)0x0) &&
       (pWVar2 = (pWVar1->fields).__4__this, pWVar2 != (WorkResultPanel_o *)0x0)) {
      DG_Tweening_DOTweenModuleUI__DOFillAmount
                ((pWVar2->fields).DifficultFillAmount,(__this->fields).value,DAT_182365f50,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WorkResultPanel.<>c__DisplayClass39_0$$<AddAttribute>b__0 @ 1802e6320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkResultPanel_<>c__DisplayClass39_0__<AddAttribute>b__0
               (WorkResultPanel___c__DisplayClass39_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0ba0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52440 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52444 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0ba0 = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).go;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (((lVar4 != 0) &&
        (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Imageicon_2704268,0), lVar4 != 0)) &&
       (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0)) {
      UnityEngine_UI_Image__set_sprite(lVar4,o,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WorkResultPanel.<>c__DisplayClass40_0$$<AddAttributeSlider>b__0 @ 1802e6470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkResultPanel_<>c__DisplayClass40_0__<AddAttributeSlider>b__0
               (WorkResultPanel___c__DisplayClass40_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0ac2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x524d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x524dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0ac2 = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).go;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (((lVar4 != 0) &&
        (lVar4 = UnityEngine_Transform__Find(lVar4,STR_Imageicon_2704268,0), lVar4 != 0)) &&
       (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0)) {
      UnityEngine_UI_Image__set_sprite(lVar4,o,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WorkResultPanel.<>c__DisplayClass40_0$$<AddAttributeSlider>b__1 @ 1802e65c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkResultPanel_<>c__DisplayClass40_0__<AddAttributeSlider>b__1
               (WorkResultPanel___c__DisplayClass40_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0b35 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x524e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x524e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b35 = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cbf40 = pcVar2;
    }
    lVar3 = (*DAT_1826cbf40)(pUVar1);
    if (lVar3 != 0) {
      lVar3 = UnityEngine_Transform__Find(lVar3,STR_Image1_2706640,0);
      if (lVar3 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cda70 = pcVar2;
        }
        lVar3 = (*DAT_1826cda70)(lVar3);
        if (lVar3 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826ccce0 = pcVar2;
          }
          (*DAT_1826ccce0)(lVar3,0);
          pUVar1 = (__this->fields).go;
          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar2 == (code *)0x0) {
                uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826cbf40 = pcVar2;
            }
            lVar3 = (*DAT_1826cbf40)(pUVar1);
            if (lVar3 != 0) {
              lVar3 = UnityEngine_Transform__Find(lVar3,STR_Image22_2706348,0);
              if (lVar3 != 0) {
                lVar3 = UnityEngine_Component__GetComponent<Renderer>
                                  (lVar3,Method_UnityEngine_Component_GetComponent<Image>__);
                if (lVar3 != 0) {
                  UnityEngine_UI_Image__set_fillAmount(lVar3,0,0);
                  pUVar1 = (__this->fields).go;
                  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar2 == (code *)0x0) {
                        uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar4,0);
                      }
                      DAT_1826cbf40 = pcVar2;
                    }
                    lVar3 = (*DAT_1826cbf40)(pUVar1);
                    if (lVar3 != 0) {
                      lVar3 = UnityEngine_Transform__Find(lVar3,STR_Image22_2706348,0);
                      if (lVar3 != 0) {
                        uVar4 = UnityEngine_Component__GetComponent<Renderer>
                                          (lVar3,Method_UnityEngine_Component_GetComponent<Image>__)
                        ;
                        DG_Tweening_DOTweenModuleUI__DOFillAmount
                                  (uVar4,(__this->fields).value,DAT_182365f50,0);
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



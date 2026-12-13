// ==== EnterHomePanel.<>c.<<LoadHome>b__3_0>d$$MoveNext @ 1800226a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnterHomePanel_<>c_<<LoadHome>b__3_0>d__MoveNext
               (EnterHomePanel___c___LoadHome_b__3_0_d_o *__this,MethodInfo *method)

{
  FUN_180ac4a10(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== EnterHomePanel.<LoadHome>d__3$$MoveNext @ 1800226b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnterHomePanel_<LoadHome>d__3__MoveNext
               (EnterHomePanel__LoadHome_d__3_o *__this,MethodInfo *method)

{
  FUN_180ac4aa0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== EnterHomePanel$$HidePanel @ 180ac4060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnterHomePanel__HidePanel(EnterHomePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c593d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1e518 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c593d = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x9e,(MethodInfo *)0x0);
  return;
}


// ==== EnterHomePanel$$ShowPanel @ 180ac4110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnterHomePanel__ShowPanel
               (EnterHomePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  uint uVar1;
  Il2CppObject *pIVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  NightEventSystem_o *pNVar5;
  NightLabel_o *pNVar6;
  NightLabelConfig_o *pNVar7;
  int iVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong *plVar11;
  System_Object_array *pSVar12;
  LanguageTools_o *pLVar13;
  System_Object_array *pSVar14;
  System_String_o *pSVar15;
  Il2CppObject *pIVar16;
  undefined4 uVar17;
  FrameWork_UIManager_o *pFVar18;
  int32_t local_res10 [2];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_44;
  undefined8 local_3c;
  undefined4 local_34;
  
  if (DAT_1826c58ba == '\0') {
    local_98 = (longlong *)0x0;
    uStack_90 = 0;
    uStack_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1e528 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1e52c + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58ba = '\x01';
  }
  uVar17 = 0;
  if (objs != (System_Object_array *)0x0) {
    uVar1 = (uint)objs->max_length;
    if (1 < (int)uVar1) {
      if (uVar1 < 2) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pIVar2 = objs->m_Items[1];
      if (pIVar2 == (Il2CppObject *)0x0) goto LAB_180ac46a5;
      if ((pIVar2->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar2,int_TypeInfo);
      }
      uVar17 = *(undefined4 *)&pIVar2[1].klass;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pNVar5 = (pFVar4->fields).nightSystem, pNVar5 != (NightEventSystem_o *)0x0)) {
      pNVar6 = (pNVar5->fields)._curNightLabel;
      if ((pNVar6 == (NightLabel_o *)0x0) ||
         (((iVar8 = (pNVar6->fields).id, 2 < iVar8 - 0xc9U && (iVar8 != 0x191)) && (iVar8 != 0x192))
         )) {
        pFVar18 = (pFVar3->fields).m_UIManager;
        pSVar12 = (System_Object_array *)
                  Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                            (Method_System_Array_Empty<object>__);
        if (pFVar18 == (FrameWork_UIManager_o *)0x0) goto LAB_180ac46a5;
        FrameWork_UIManager__ShowPanel(pFVar18,7,false,pSVar12,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_180ac46a5;
        pFVar18 = (pFVar3->fields).m_UIManager;
        pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar14 == (System_Object_array *)0x0) goto LAB_180ac46a5;
        if ((STR______________272abe0 != (Il2CppObject *)0x0) &&
           (lVar10 = FUN_18011e180(STR______________272abe0,
                                   (((pSVar14->obj).klass)->_1).element_class), lVar10 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((int)pSVar14->max_length == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pSVar14->m_Items[0] = STR______________272abe0;
        if ((pLVar13 == (LanguageTools_o *)0x0) ||
           (pSVar15 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0),
           pSVar12 == (System_Object_array *)0x0)) goto LAB_180ac46a5;
        if ((pSVar15 != (System_String_o *)0x0) &&
           (lVar10 = FUN_18011e180(pSVar15,(((pSVar12->obj).klass)->_1).element_class), lVar10 == 0)
           ) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((int)pSVar12->max_length == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
      }
      else {
        if (uVar1 == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pIVar2 = objs->m_Items[0];
        pIVar16 = (Il2CppObject *)0x0;
        if ((pIVar2 != (Il2CppObject *)0x0) && (pIVar2->klass == (Il2CppClass *)string_TypeInfo)) {
          pIVar16 = pIVar2;
        }
        System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        iVar8 = System_Number__ParseInt32(pIVar16,7);
        pNVar7 = (pNVar6->fields).config;
        if (pNVar7 == (NightLabelConfig_o *)0x0) goto LAB_180ac46a5;
        if ((pNVar7->fields).houseLevel == iVar8) {
          FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
          pNVar7 = (pNVar6->fields).config;
          if (pNVar7 != (NightLabelConfig_o *)0x0) {
            local_res10[0] = (pNVar7->fields).houseLevel;
            uVar9 = FUN_18011de60(int_TypeInfo,local_res10);
            local_50 = System_String__Concat(STR_Rented_house_D_26e6290,uVar9,0);
            iVar8 = (pNVar6->fields).id;
            if (iVar8 == 0x191) {
              local_50 = STR_BuyHouse_A_26e5178;
            }
            else if (iVar8 == 0x192) {
              local_50 = STR_BuyHouse_B_26e5af8;
            }
            if (DAT_1826c5984 == '\0') {
              local_98 = (longlong *)0x0;
              uStack_90 = 0;
              uStack_88 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1e520 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1e524 + DAT_1826bf490),
                            &local_98);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c5984 = '\x01';
            }
            local_74 = 0;
            local_44 = 0;
            local_3c = 0;
            local_34 = 0;
            local_48 = uVar17;
            lVar10 = System_Threading_Thread__get_CurrentThread(0);
            if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (((*(longlong *)(lVar10 + 0x40) != 0) &&
                (plVar11 = *(longlong **)(*(longlong *)(lVar10 + 0x40) + 0x18),
                plVar11 != (longlong *)0x0)) ||
               (plVar11 = (longlong *)
                          System_Threading_SynchronizationContext__GetThreadLocalContext(0),
               plVar11 != (longlong *)0x0)) {
              (**(code **)(*plVar11 + 400))(plVar11,*(undefined8 *)(*plVar11 + 0x198));
            }
            uStack_90 = 0;
            uStack_88 = 0;
            uStack_80 = 0;
            local_98._0_4_ = SUB84(plVar11,0);
            local_98._4_4_ = (undefined4)((ulonglong)plVar11 >> 0x20);
            local_70 = (undefined4)local_98;
            uStack_6c = local_98._4_4_;
            uStack_68 = 0;
            uStack_64 = 0;
            local_60 = 0;
            uStack_5c = 0;
            uStack_58 = 0;
            uStack_54 = 0;
            local_78 = 0xffffffff;
            local_98 = plVar11;
            FUN_180c1e8b0(&local_98,&local_78,
                          Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<EnterHomePanel_<LoadHome>d__3>__
                         );
            return;
          }
          goto LAB_180ac46a5;
        }
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_180ac46a5;
        pFVar18 = (pFVar3->fields).m_UIManager;
        pSVar12 = (System_Object_array *)
                  Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                            (Method_System_Array_Empty<object>__);
        if (pFVar18 == (FrameWork_UIManager_o *)0x0) goto LAB_180ac46a5;
        FrameWork_UIManager__ShowPanel(pFVar18,7,false,pSVar12,(MethodInfo *)0x0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_180ac46a5;
        pFVar18 = (pFVar3->fields).m_UIManager;
        pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar14 == (System_Object_array *)0x0) goto LAB_180ac46a5;
        if ((STR______________272abe0 != (Il2CppObject *)0x0) &&
           (lVar10 = FUN_18011e180(STR______________272abe0,
                                   (((pSVar14->obj).klass)->_1).element_class), lVar10 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((int)pSVar14->max_length == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pSVar14->m_Items[0] = STR______________272abe0;
        if ((pLVar13 == (LanguageTools_o *)0x0) ||
           (pSVar15 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0),
           pSVar12 == (System_Object_array *)0x0)) goto LAB_180ac46a5;
        if ((pSVar15 != (System_String_o *)0x0) &&
           (lVar10 = FUN_18011e180(pSVar15,(((pSVar12->obj).klass)->_1).element_class), lVar10 == 0)
           ) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((int)pSVar12->max_length == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
      }
      pSVar12->m_Items[0] = (Il2CppObject *)pSVar15;
      if (pFVar18 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(pFVar18,0xc,true,pSVar12,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_180ac46a5:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EnterHomePanel$$�������� @ 180ac4740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnterHomePanel__________
               (EnterHomePanel_o *__this,System_String_o *_housePrefabName,int32_t jumptime,
               MethodInfo *method)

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
  System_String_o *local_30;
  int32_t local_28;
  undefined8 local_24;
  undefined8 local_1c;
  undefined4 local_14;
  
  if (DAT_1826c5984 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1e520 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1e524 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5984 = '\x01';
  }
  local_54 = 0;
  local_24 = 0;
  local_1c = 0;
  local_14 = 0;
  local_30 = _housePrefabName;
  local_28 = jumptime;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180ac4813;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180ac4813:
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
  FUN_180c1e8b0(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<EnterHomePanel_<LoadHome>d__3>__
               );
  return;
}


// ==== EnterHomePanel.<>c$$.cctor @ 180ac4880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnterHomePanel_<>c___cctor(MethodInfo *method)

{
  EnterHomePanel___c_o *pEVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58bc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x531e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x531e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58bc = '\x01';
  }
  pEVar1 = (EnterHomePanel___c_o *)FUN_18011e230(EnterHomePanel_<>c_TypeInfo);
  EnterHomePanel_<>c_TypeInfo->static_fields->__9 = pEVar1;
  return;
}


// ==== EnterHomePanel.<>c$$<LoadHome>b__3_0 @ 180ac4900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EnterHomePanel_<>c__<LoadHome>b__3_0(EnterHomePanel___c_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c596c == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c74 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c596c = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_180ac49ab;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180ac49ab:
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
  FUN_180c1e7c0(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<EnterHomePanel_<>c_<<LoadHome>b__3_0>d>__
               );
  return;
}



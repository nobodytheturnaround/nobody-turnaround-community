// ==== FruitMachineUIPanel$$HidePanel @ 180781e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FruitMachineUIPanel__HidePanel(FruitMachineUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res18 [8];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4530 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24668 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2466c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4530 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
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
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pParam,(MethodInfo *)0x0);
        FruitMachineUIPanel__UpdateCameraFieldOfView(__this,0x28,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
          FrameWork_UIManager__UnloadPanel(__this_01,0x38,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FruitMachineUIPanel$$UpdateCameraFieldOfView @ 180781fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FruitMachineUIPanel__UpdateCameraFieldOfView
               (FruitMachineUIPanel_o *__this,int32_t endValue,MethodInfo *method)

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
  
  if (DAT_1826c451e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24690 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24694 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c451e = '\x01';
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


// ==== FruitMachineUIPanel$$ShowPanel @ 1807820d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FruitMachineUIPanel__ShowPanel
               (FruitMachineUIPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  System_Collections_Generic_Dictionary_int__string__o *pSVar5;
  PlayerConf_o *pPVar6;
  undefined8 *puVar7;
  int32_t number;
  int iVar8;
  undefined8 uVar9;
  System_Object_array *pSVar10;
  Il2CppObject *pIVar11;
  longlong lVar12;
  LanguageTools_o *__this_01;
  System_String_o *pSVar13;
  Il2CppObject *pIVar14;
  System_String_o *pSVar15;
  int32_t local_res10 [2];
  
  if (DAT_1826c4547 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24688 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2468c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4547 = '\x01';
  }
  local_res10[0] = 10;
  if (objs != (System_Object_array *)0x0) {
    if (objs->max_length != 0) {
      if ((int)objs->max_length == 0) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pIVar11 = objs->m_Items[0];
      pIVar14 = (Il2CppObject *)0x0;
      if ((pIVar11 != (Il2CppObject *)0x0) && (pIVar11->klass == (Il2CppClass *)string_TypeInfo)) {
        pIVar14 = pIVar11;
      }
      uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      System_Number__TryParseInt32(pIVar14,7,uVar9,local_res10,0);
    }
    number = local_res10[0];
    pSVar10 = (System_Object_array *)
              Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                        (Method_System_Array_Empty<object>__);
    FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,pSVar10,(MethodInfo *)0x0);
    FruitMachineUIPanel__ResetUI(__this,number,(MethodInfo *)0x0);
    (__this->fields).moveCnt = 0;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar1->fields).m_MessageManager;
      pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
      pIVar11 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res10);
      if (pSVar10 != (System_Object_array *)0x0) {
        if ((pIVar11 != (Il2CppObject *)0x0) &&
           (lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class), lVar12 == 0)
           ) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((int)pSVar10->max_length == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pSVar10->m_Items[0] = pIVar11;
        if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pSVar10,(MethodInfo *)0x0)
          ;
          FruitMachineUIPanel__UpdateCameraFieldOfView(__this,0x23,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar2 = (pFVar1->fields).m_PlayerManager,
               pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
              (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0))
             && ((pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0 &&
                 (pSVar5 = (pPVar4->fields).GameRecordDic,
                 pSVar5 != (System_Collections_Generic_Dictionary_int__string__o *)0x0)))) {
            iVar8 = (*(code *)**(undefined8 **)
                                (*(longlong *)
                                  (*(longlong *)
                                    (
                                    Method_System_Collections_Generic_Dictionary<int,_string>_ContainsKey__
                                    + 0x18) + 0xc0) + 0x88))(pSVar5,0x10);
            if (-1 < iVar8) {
              return;
            }
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
            if (pSVar10 != (System_Object_array *)0x0) {
              if ((STR__0___1___2706d98 != (Il2CppObject *)0x0) &&
                 (lVar12 = FUN_18011e180(STR__0___1___2706d98,
                                         (((pSVar10->obj).klass)->_1).element_class), lVar12 == 0))
              {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if ((int)pSVar10->max_length == 0) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              pSVar10->m_Items[0] = STR__0___1___2706d98;
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar2 = (pFVar1->fields).m_PlayerManager,
                  pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                 (pPVar6 = (pFVar2->fields).PlayerConf, pPVar6 != (PlayerConf_o *)0x0)) {
                local_res10[0] = FUN_18149a4a0(&(pPVar6->fields).NowTime,2);
                pIVar11 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
                if ((pIVar11 != (Il2CppObject *)0x0) &&
                   (lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class),
                   lVar12 == 0)) {
                  uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                if ((uint)pSVar10->max_length < 2) {
                  uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar9,0);
                }
                pSVar10->m_Items[1] = pIVar11;
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                    (pFVar2 = (pFVar1->fields).m_PlayerManager,
                    pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                   (pPVar6 = (pFVar2->fields).PlayerConf, pPVar6 != (PlayerConf_o *)0x0)) {
                  local_res10[0] = FUN_18149a4a0(&(pPVar6->fields).NowTime,3);
                  pIVar11 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
                  if ((pIVar11 != (Il2CppObject *)0x0) &&
                     (lVar12 = FUN_18011e180(pIVar11,(((pSVar10->obj).klass)->_1).element_class),
                     lVar12 == 0)) {
                    uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar9,0);
                  }
                  if ((uint)pSVar10->max_length < 3) {
                    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar9,0);
                  }
                  pSVar10->m_Items[2] = pIVar11;
                  if (__this_01 != (LanguageTools_o *)0x0) {
                    pSVar13 = LanguageTools__GetLanguage(__this_01,pSVar10,(MethodInfo *)0x0);
                    pSVar15 = STR__270fd88;
                    if (pSVar13 != (System_String_o *)0x0) {
                      pSVar15 = pSVar13;
                    }
                    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                         (pFVar2 = (pFVar1->fields).m_PlayerManager,
                         pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                        (pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                        pPVar3 != (PlayerDataSystem_o *)0x0)) &&
                       ((pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0 &&
                        (pSVar5 = (pPVar4->fields).GameRecordDic,
                        pSVar5 != (System_Collections_Generic_Dictionary_int__string__o *)0x0)))) {
                      puVar7 = *(undefined8 **)
                                (*(longlong *)
                                  (*(longlong *)
                                    (Method_System_Collections_Generic_Dictionary<int,_string>_Add__
                                    + 0x18) + 0xc0) + 0x90);
                      (*(code *)*puVar7)(pSVar5,0x10,pSVar15,
                                         CONCAT71((int7)((ulonglong)
                                                         *(longlong *)
                                                          (
                                                  Method_System_Collections_Generic_Dictionary<int,_string>_Add__
                                                  + 0x18) >> 8),2),puVar7);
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


// ==== FruitMachineUIPanel$$ResetUI @ 1807825d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FruitMachineUIPanel__ResetUI(FruitMachineUIPanel_o *__this,int32_t number,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  int iVar3;
  System_Collections_Generic_List_Button__o *pSVar4;
  code *pcVar5;
  longlong lVar6;
  FMUIButton_o *__this_00;
  FMGameManager_o *__this_01;
  undefined8 uVar7;
  int iVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar8 = 0;
  if (DAT_1826c452b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24680 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24684 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c452b = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_Button__o *)
           FUN_18011e230(System_Collections_Generic_List<Button>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<Button>__ctor__);
  (__this->fields).btns = pSVar4;
  do {
    pUVar1 = (__this->fields).BTNTrans;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) {
LAB_18078283e:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ca918 = pcVar5;
    }
    iVar3 = (*DAT_1826ca918)(pUVar1);
    if (iVar3 <= iVar8) {
      __this_01 = (FMGameManager_o *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (__this,Method_UnityEngine_Component_GetComponent<FMGameManager>__);
      (__this->fields).gameManager = __this_01;
      if (__this_01 != (FMGameManager_o *)0x0) {
        FMGameManager__Init(__this_01,__this,number * 10,(MethodInfo *)0x0);
        return;
      }
      goto LAB_18078283e;
    }
    pUVar1 = (__this->fields).BTNTrans;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_18078283e;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cac48 = pcVar5;
    }
    lVar6 = (*DAT_1826cac48)(pUVar1,iVar8);
    if (lVar6 == 0) goto LAB_18078283e;
    __this_00 = (FMUIButton_o *)UnityEngine_Component__GetComponent<Renderer>(lVar6);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Inequality(__this_00,0,0);
    if (cVar2 != '\0') {
      if (__this_00 == (FMUIButton_o *)0x0) goto LAB_18078283e;
      FMUIButton__Init(__this_00,(MethodInfo *)0x0);
    }
    if ((__this->fields).BTNTrans == (UnityEngine_Transform_o *)0x0) goto LAB_18078283e;
    lVar6 = UnityEngine_Transform__GetChild();
    if (lVar6 == 0) goto LAB_18078283e;
    iVar3 = UnityEngine_Transform__get_childCount(lVar6);
    if (0 < iVar3) {
      pUVar1 = (__this->fields).BTNTrans;
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_18078283e;
      lVar6 = UnityEngine_Transform__GetChild(pUVar1,iVar8,0);
      if (lVar6 == 0) goto LAB_18078283e;
      lVar6 = UnityEngine_Transform__GetChild(lVar6,0,0);
      if (lVar6 == 0) goto LAB_18078283e;
      UnityEngine_Component__GetComponent<Renderer>
                (lVar6,Method_UnityEngine_Component_GetComponent<Button>__);
      if ((__this->fields).btns == (System_Collections_Generic_List_Button__o *)0x0)
      goto LAB_18078283e;
      System_Collections_Generic_List<lossItemInfo>__Add();
    }
    iVar8 = iVar8 + 1;
  } while( true );
}


// ==== FruitMachineUIPanel$$OFFButtons @ 180782860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FruitMachineUIPanel__OFFButtons(FruitMachineUIPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Button__o *pSVar1;
  longlong lVar2;
  char cVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_40;
  longlong lStack_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  longlong local_18;
  
  if (DAT_1826c44e6 == '\0') {
    local_40 = (System_Collections_Generic_List_Button__o *)0x0;
    lStack_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24670 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24674 + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c44e6 = '\x01';
  }
  pSVar1 = (__this->fields).btns;
  if (pSVar1 == (System_Collections_Generic_List_Button__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_1c = (pSVar1->fields)._version;
  lStack_38 = (ulonglong)uStack_1c << 0x20;
  local_30 = 0;
  local_40._0_4_ = SUB84(pSVar1,0);
  local_40._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
  local_28 = (undefined4)local_40;
  uStack_24 = local_40._4_4_;
  uStack_20 = 0;
  local_18 = 0;
  local_40 = pSVar1;
  while( true ) {
    cVar3 = FUN_180c27ae0(&local_28,
                          Method_System_Collections_Generic_List_Enumerator<Button>_MoveNext__);
    lVar2 = local_18;
    if (cVar3 == '\0') {
      return;
    }
    if (local_18 == 0) break;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdea0 = pcVar4;
    }
    (*DAT_1826cdea0)(lVar2,0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FruitMachineUIPanel$$ONButtons @ 1807829b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FruitMachineUIPanel__ONButtons(FruitMachineUIPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Button__o *pSVar1;
  longlong lVar2;
  char cVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_40;
  longlong lStack_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  longlong local_18;
  
  if (DAT_1826c4537 == '\0') {
    local_40 = (System_Collections_Generic_List_Button__o *)0x0;
    lStack_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24678 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2467c + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4537 = '\x01';
  }
  pSVar1 = (__this->fields).btns;
  if (pSVar1 == (System_Collections_Generic_List_Button__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_1c = (pSVar1->fields)._version;
  lStack_38 = (ulonglong)uStack_1c << 0x20;
  local_30 = 0;
  local_40._0_4_ = SUB84(pSVar1,0);
  local_40._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
  local_28 = (undefined4)local_40;
  uStack_24 = local_40._4_4_;
  uStack_20 = 0;
  local_18 = 0;
  local_40 = pSVar1;
  while( true ) {
    cVar3 = FUN_180c27ae0(&local_28,
                          Method_System_Collections_Generic_List_Enumerator<Button>_MoveNext__);
    lVar2 = local_18;
    if (cVar3 == '\0') {
      return;
    }
    if (local_18 == 0) break;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdea0 = pcVar4;
    }
    (*DAT_1826cdea0)(lVar2,1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FruitMachineUIPanel$$ShowScore @ 180782b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FruitMachineUIPanel__ShowScore(FruitMachineUIPanel_o *__this,int32_t val,MethodInfo *method)

{
  FMNumberCom_o *__this_00;
  
  __this_00 = (__this->fields).Score;
  if (__this_00 == (FMNumberCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FMNumberCom__Show(__this_00,val,(MethodInfo *)0x0);
  return;
}


// ==== FruitMachineUIPanel$$ShowFruitScore @ 180782b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FruitMachineUIPanel__ShowFruitScore
               (FruitMachineUIPanel_o *__this,int32_t state,int32_t score,MethodInfo *method)

{
  FMNumberCom_array *pFVar1;
  undefined8 uVar2;
  
  pFVar1 = (__this->fields).fruitComs;
  if (pFVar1 != (FMNumberCom_array *)0x0) {
    if ((uint)pFVar1->max_length <= state - 1U) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    if (pFVar1->m_Items[(longlong)state + -1] != (FMNumberCom_o *)0x0) {
      FMNumberCom__Show(pFVar1->m_Items[(longlong)state + -1],score,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



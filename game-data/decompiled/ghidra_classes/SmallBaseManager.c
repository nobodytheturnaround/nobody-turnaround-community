// ==== SmallBaseManager.<>c__DisplayClass22_0.<<ProcessOverFun>b__1>d$$MoveNext @ 180012dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallBaseManager_<>c__DisplayClass22_0_<<ProcessOverFun>b__1>d__MoveNext
               (SmallBaseManager___c__DisplayClass22_0___ProcessOverFun_b__1_d_o *__this,
               MethodInfo *method)

{
  FUN_180484c30(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== SmallBaseManager.<CheckNightStoryFunction>d__23$$MoveNext @ 180012dd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallBaseManager_<CheckNightStoryFunction>d__23__MoveNext
               (SmallBaseManager__CheckNightStoryFunction_d__23_o *__this,MethodInfo *method)

{
  FUN_180485320(&(__this->fields)._npcCheckList_5__2);
  return;
}


// ==== SmallBaseManager.<CheckNightStoryFunction>d__23$$SetStateMachine @ 180012de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallBaseManager_<CheckNightStoryFunction>d__23__SetStateMachine
               (SmallBaseManager__CheckNightStoryFunction_d__23_o *__this,
               System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine,MethodInfo *method
               )

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c34a4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f468 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f46c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34a4 = '\x01';
  }
  return;
}


// ==== SmallBaseManager.<ProcessOverFun>d__22$$MoveNext @ 180012e50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallBaseManager_<ProcessOverFun>d__22__MoveNext
               (SmallBaseManager__ProcessOverFun_d__22_o *__this,MethodInfo *method)

{
  FUN_180485c70(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== SmallBaseManager$$Start @ 1804822f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallBaseManager__Start(SmallBaseManager_o *__this,MethodInfo *method)

{
  longlong lVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  (__this->fields).deposit = 0;
  if (DAT_1826c34c0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44420 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44424 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34c0 = '\x01';
  }
  lVar1 = FUN_18011e230(SmallBaseManager_<DelayStart>d__12_TypeInfo);
  *(undefined4 *)(lVar1 + 0x10) = 0;
  *(SmallBaseManager_o **)(lVar1 + 0x20) = __this;
  UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar1,0);
  return;
}


// ==== SmallBaseManager$$DelayStart @ 180482390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
SmallBaseManager__DelayStart(SmallBaseManager_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c34c0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44420 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44424 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34c0 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(SmallBaseManager_<DelayStart>d__12_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== SmallBaseManager$$ReleaseSmallGame @ 180482420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallBaseManager__ReleaseSmallGame(SmallBaseManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  FrameWork_UIManager_o *__this_00;
  ResTools_o *__this_01;
  FrameWork_DataManager_o *pFVar6;
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *pSVar7;
  FrameWork_PlayerManager_o *pFVar8;
  PlayerDataSystem_o *pPVar9;
  PlayerDataModel_o *pPVar10;
  PlayerConf_o *pPVar11;
  System_Collections_Generic_List_int__o *pSVar12;
  char cVar13;
  code *pcVar14;
  longlong lVar15;
  undefined8 uVar16;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o local_28;
  undefined8 local_18;
  
  if (DAT_1826c34b5 == '\0') {
    local_28.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_28.fields.m_Version = 0;
    local_28.fields._12_4_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44440 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44444 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34b5 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
     (pUVar3 = (pFVar2->fields).LightParent, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar14 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826ccce0 = pcVar14;
    }
    (*DAT_1826ccce0)(pUVar3,1);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar1->fields).m_CameraManager, pFVar4 != (FrameWork_CameraManager_o *)0x0)) &&
       (pUVar5 = (pFVar4->fields).MainCamera, pUVar5 != (UnityEngine_Camera_o *)0x0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar14 == (code *)0x0) {
          uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar16,0);
        }
        DAT_1826cda70 = pcVar14;
      }
      lVar15 = (*DAT_1826cda70)(pUVar5);
      if (lVar15 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar14 == (code *)0x0) {
            uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar16,0);
          }
          DAT_1826ccce0 = pcVar14;
        }
        (*DAT_1826ccce0)(lVar15,1);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
          FrameWork_UIManager__UnloadPanel
                    (__this_00,(__this->fields).CurUIPanelName,(MethodInfo *)0x0);
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
             (__this_01 = (pFVar1->fields).m_ResTools, __this_01 != (ResTools_o *)0x0)) {
            local_28.fields.m_InternalOp = (__this->fields).SmallGamehandler.fields.m_InternalOp;
            local_28.fields.m_Version = (__this->fields).SmallGamehandler.fields.m_Version;
            local_28.fields._12_4_ =
                 *(undefined4 *)&(__this->fields).SmallGamehandler.fields.field_0xc;
            ResTools__ReleaseHandler(__this_01,&local_28,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)
               ) {
              FrameWork_SceneManager__CheckTaskTrigger(pFVar2,(MethodInfo *)0x0);
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                 ((pFVar6 = (pFVar1->fields).m_DataManager, pFVar6 != (FrameWork_DataManager_o *)0x0
                  && (pSVar7 = (pFVar6->fields).workStartConfigDic,
                     pSVar7 != (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0)
                  ))) {
                lVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                   (pSVar7,(__this->fields).workID,
                                    Method_System_Collections_Generic_Dictionary<int,_WorkStartConfig>_get_Item__
                                   );
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                   (((pFVar8 = (pFVar1->fields).m_PlayerManager,
                     pFVar8 != (FrameWork_PlayerManager_o *)0x0 &&
                     (pPVar9 = (pFVar8->fields).GetPlayerDataSystem,
                     pPVar9 != (PlayerDataSystem_o *)0x0)) &&
                    (pPVar10 = (pPVar9->fields).model, pPVar10 != (PlayerDataModel_o *)0x0)))) {
                  if ((pPVar10->fields)._toolid == 0x138c) {
                    if (lVar15 == 0) goto LAB_1804827d9;
                    FrameWork_PlayerManager__ModifyPlayerAttribute
                              (pFVar8,0xe,*(int32_t *)(lVar15 + 0x30),(MethodInfo *)0x0);
                  }
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                      (pFVar8 = (pFVar1->fields).m_PlayerManager,
                      pFVar8 != (FrameWork_PlayerManager_o *)0x0)) &&
                     ((pPVar11 = (pFVar8->fields).PlayerConf, pPVar11 != (PlayerConf_o *)0x0 &&
                      (pSVar12 = (pPVar11->fields).unlabellist,
                      pSVar12 != (System_Collections_Generic_List_int__o *)0x0)))) {
                    cVar13 = FUN_180002540(pSVar12,0x7d5);
                    if (cVar13 == '\0') {
                      if (lVar15 == 0) goto LAB_1804827d9;
                    }
                    else {
                      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                          (pFVar8 = (pFVar1->fields).m_PlayerManager, lVar15 == 0)) ||
                         (pFVar8 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_1804827d9;
                      FrameWork_PlayerManager__ModifyPlayerAttribute
                                (pFVar8,0xe,-*(int *)(lVar15 + 0x30),(MethodInfo *)0x0);
                    }
                    if (*(int32_t *)(lVar15 + 0x54) != 0) {
                      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                         (pFVar8 = (pFVar1->fields).m_PlayerManager,
                         pFVar8 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_1804827d9;
                      FrameWork_PlayerManager__ModifyPlayerAttribute
                                (pFVar8,1,*(int32_t *)(lVar15 + 0x54),(MethodInfo *)0x0);
                    }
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
LAB_1804827d9:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallBaseManager$$ShowSmallWorkTool @ 180482810

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallBaseManager__ShowSmallWorkTool
               (UnityEngine_GameObject_o *tooltipsObj,int32_t workid,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  Il2CppClass *pIVar5;
  FrameWork_DataManager_o *pFVar6;
  ResTools_o *__this;
  intptr_t *piVar7;
  int iVar8;
  Il2CppObject *pIVar9;
  code *pcVar10;
  longlong lVar11;
  longlong *plVar12;
  UnityEngine_GameObject_o *pUVar13;
  ItemToolConfig_o *pIVar14;
  UnityEngine_Transform_o *pUVar15;
  UnityEngine_UI_Text_o *pUVar16;
  LanguageTools_o *pLVar17;
  System_Object_array *pSVar18;
  System_String_o *pSVar19;
  UnityEngine_UI_Image_o *pUVar20;
  BasicLableConfig_o *pBVar21;
  System_String_o *pSVar22;
  undefined8 uVar23;
  System_Action_Sprite__o *action;
  uint uVar24;
  UnityEngine_UI_Text_c *pUVar25;
  uint local_res8 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c349c == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44448 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4444c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c349c = '\x01';
  }
  pIVar9 = (Il2CppObject *)FUN_18011e230(SmallBaseManager_<>c__DisplayClass18_0_TypeInfo);
  if (pIVar9 != (Il2CppObject *)0x0) {
    pIVar9[1].klass = (Il2CppClass *)tooltipsObj;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
        (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0)) &&
       ((pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0 &&
        (iVar8 = (pPVar4->fields)._toolid, tooltipsObj != (UnityEngine_GameObject_o *)0x0)))) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar10 == (code *)0x0) {
          uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar23,0);
        }
        DAT_1826cbf40 = pcVar10;
      }
      lVar11 = (*DAT_1826cbf40)(tooltipsObj);
      if (lVar11 != 0) {
        lVar11 = UnityEngine_Transform__Find(lVar11,STR_Pic_ToolPic_271f5d8,0);
        if (DAT_1826c4cb8 == '\0') {
          local_48 = 0;
          uStack_40 = 0;
          local_38 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),
                        &local_48);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c4cb8 = '\x01';
        }
        if ((lVar11 != 0) &&
           (lVar11 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar11,Method_UnityEngine_Component_GetComponent<Image>__),
           lVar11 != 0)) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar10 == (code *)0x0) {
              uVar23 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar23,0);
            }
            DAT_1826cdea0 = pcVar10;
          }
          (*DAT_1826cdea0)(lVar11,0);
          pIVar5 = pIVar9[1].klass;
          if (pIVar5 != (Il2CppClass *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar10 == (code *)0x0) {
                uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar23,0);
              }
              DAT_1826cbf40 = pcVar10;
            }
            lVar11 = (*DAT_1826cbf40)(pIVar5);
            if (lVar11 != 0) {
              lVar11 = UnityEngine_Transform__Find(lVar11,STR_ToolTitle_271fda8,0);
              if (DAT_1826c4cea == '\0') {
                local_48 = 0;
                uStack_40 = 0;
                local_38 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                              &local_48);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c4cea = '\x01';
              }
              if ((lVar11 != 0) &&
                 (plVar12 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar11,Method_UnityEngine_Component_GetComponent<Text>__),
                 plVar12 != (longlong *)0x0)) {
                local_48 = CONCAT44(_UNK_1823674d4,_DAT_1823674d0);
                uStack_40 = CONCAT44(_UNK_1823674dc,_UNK_1823674d8);
                (**(code **)(*plVar12 + 0x2a0))(plVar12,&local_48);
                Extension__SetVisable
                          ((UnityEngine_GameObject_o *)pIVar9[1].klass,true,(MethodInfo *)0x0);
                pIVar5 = pIVar9[1].klass;
                if (iVar8 == -1) {
                  if (pIVar5 != (Il2CppClass *)0x0) {
                    if (DAT_1826cbf40 == (code *)0x0) {
                      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                      if (pcVar10 == (code *)0x0) {
                        uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar23,0);
                      }
                      DAT_1826cbf40 = pcVar10;
                    }
                    lVar11 = (*DAT_1826cbf40)(pIVar5);
                    if ((lVar11 != 0) && (lVar11 = UnityEngine_Transform__Find(lVar11), lVar11 != 0)
                       ) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar10 == (code *)0x0) {
                          uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar23,0);
                        }
                        DAT_1826cda70 = pcVar10;
                      }
                      pUVar13 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar11);
                      Extension__SetVisable(pUVar13,false,(MethodInfo *)0x0);
                      pIVar5 = pIVar9[1].klass;
                      if (pIVar5 != (Il2CppClass *)0x0) {
                        if (DAT_1826cbf40 == (code *)0x0) {
                          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()")
                          ;
                          if (pcVar10 == (code *)0x0) {
                            uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar23,0);
                          }
                          DAT_1826cbf40 = pcVar10;
                        }
                        lVar11 = (*DAT_1826cbf40)(pIVar5);
                        if ((lVar11 != 0) &&
                           (lVar11 = UnityEngine_Transform__Find(lVar11), lVar11 != 0)) {
                          if (DAT_1826cda70 == (code *)0x0) {
                            pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                            if (pcVar10 == (code *)0x0) {
                              uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar23,0);
                            }
                            DAT_1826cda70 = pcVar10;
                          }
                          pUVar13 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar11);
                          Extension__SetVisable(pUVar13,false,(MethodInfo *)0x0);
                          pIVar5 = pIVar9[1].klass;
                          if (pIVar5 != (Il2CppClass *)0x0) {
                            if (DAT_1826cbf40 == (code *)0x0) {
                              pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                              if (pcVar10 == (code *)0x0) {
                                uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar23,0);
                              }
                              DAT_1826cbf40 = pcVar10;
                            }
                            lVar11 = (*DAT_1826cbf40)(pIVar5);
                            if ((lVar11 != 0) &&
                               (lVar11 = UnityEngine_Transform__Find(lVar11,STR_Text__1__271fcc0),
                               lVar11 != 0)) {
                              if (DAT_1826cda70 == (code *)0x0) {
                                pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                if (pcVar10 == (code *)0x0) {
                                  uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar23,0);
                                }
                                DAT_1826cda70 = pcVar10;
                              }
                              pUVar13 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar11);
                              Extension__SetVisable(pUVar13,true,(MethodInfo *)0x0);
                              pIVar5 = pIVar9[1].klass;
                              if (pIVar5 != (Il2CppClass *)0x0) {
                                if (DAT_1826cbf40 == (code *)0x0) {
                                  pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                  if (pcVar10 == (code *)0x0) {
                                    uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar23,0);
                                  }
                                  DAT_1826cbf40 = pcVar10;
                                }
                                lVar11 = (*DAT_1826cbf40)(pIVar5);
                                if (lVar11 != 0) {
                                  lVar11 = UnityEngine_Transform__Find(lVar11,STR_Text__1__271fcc0);
                                  if (DAT_1826c4cea == '\0') {
                                    local_48 = 0;
                                    uStack_40 = 0;
                                    local_38 = 0;
                                    FUN_18011c660(*(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x23288 + DAT_1826bf490),
                                                  *(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x2328c + DAT_1826bf490));
                                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                    DAT_1826c4cea = '\x01';
                                  }
                                  if (lVar11 != 0) {
                                    plVar12 = (longlong *)
                                              UnityEngine_Component__GetComponent<Renderer>
                                                        (lVar11,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                    ;
                                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                      FUN_180125050();
                                    }
                                    pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                    pSVar18 = (System_Object_array *)
                                              FUN_18010dcc0(object___TypeInfo,1);
                                    if (pSVar18 != (System_Object_array *)0x0) {
                                      if ((STR__________271ffd8 != (Il2CppObject *)0x0) &&
                                         (lVar11 = FUN_18011e180(STR__________271ffd8,
                                                                 (((pSVar18->obj).klass)->_1).
                                                                 element_class), lVar11 == 0)) {
                                        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar23,0);
                                      }
                                      if ((int)pSVar18->max_length == 0) {
                                        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar23,0);
                                      }
                                      pSVar18->m_Items[0] = STR__________271ffd8;
                                      if ((pLVar17 != (LanguageTools_o *)0x0) &&
                                         (pSVar19 = LanguageTools__GetLanguage
                                                              (pLVar17,pSVar18,(MethodInfo *)0x0),
                                         plVar12 != (longlong *)0x0)) {
                                        (**(code **)(*plVar12 + 0x5e0))
                                                  (plVar12,pSVar19,*(undefined8 *)(*plVar12 + 0x5e8)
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
                else if (pIVar5 != (Il2CppClass *)0x0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar10 == (code *)0x0) {
                      uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar23,0);
                    }
                    DAT_1826cbf40 = pcVar10;
                  }
                  lVar11 = (*DAT_1826cbf40)(pIVar5);
                  if ((lVar11 != 0) &&
                     (lVar11 = UnityEngine_Transform__Find(lVar11,STR_Text_2712788), lVar11 != 0)) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar10 == (code *)0x0) {
                        uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar23,0);
                      }
                      DAT_1826cda70 = pcVar10;
                    }
                    pUVar13 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar11);
                    Extension__SetVisable(pUVar13,true,(MethodInfo *)0x0);
                    pIVar5 = pIVar9[1].klass;
                    if (pIVar5 != (Il2CppClass *)0x0) {
                      if (DAT_1826cbf40 == (code *)0x0) {
                        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                        if (pcVar10 == (code *)0x0) {
                          uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar23,0);
                        }
                        DAT_1826cbf40 = pcVar10;
                      }
                      lVar11 = (*DAT_1826cbf40)(pIVar5);
                      if ((lVar11 != 0) &&
                         (lVar11 = UnityEngine_Transform__Find(lVar11,STR_ToolTitle_271fda8),
                         lVar11 != 0)) {
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()")
                          ;
                          if (pcVar10 == (code *)0x0) {
                            uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar23,0);
                          }
                          DAT_1826cda70 = pcVar10;
                        }
                        pUVar13 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar11);
                        Extension__SetVisable(pUVar13,true,(MethodInfo *)0x0);
                        pIVar5 = pIVar9[1].klass;
                        if (pIVar5 != (Il2CppClass *)0x0) {
                          if (DAT_1826cbf40 == (code *)0x0) {
                            pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                            if (pcVar10 == (code *)0x0) {
                              uVar23 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar23,0);
                            }
                            DAT_1826cbf40 = pcVar10;
                          }
                          lVar11 = (*DAT_1826cbf40)(pIVar5);
                          if ((lVar11 != 0) &&
                             (lVar11 = UnityEngine_Transform__Find(lVar11), lVar11 != 0)) {
                            if (DAT_1826cda70 == (code *)0x0) {
                              pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                              if (pcVar10 == (code *)0x0) {
                                uVar23 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar23,0);
                              }
                              DAT_1826cda70 = pcVar10;
                            }
                            pUVar13 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar11);
                            Extension__SetVisable(pUVar13,false,(MethodInfo *)0x0);
                            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                            if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                                (pFVar6 = (pFVar1->fields).m_DataManager,
                                pFVar6 != (FrameWork_DataManager_o *)0x0)) &&
                               (pIVar14 = FrameWork_DataManager__GetToolConfig
                                                    (pFVar6,iVar8,(MethodInfo *)0x0),
                               pIVar14 != (ItemToolConfig_o *)0x0)) {
                              pSVar19 = (pIVar14->fields).relateWork;
                              lVar11 = FUN_18010dcc0(char___TypeInfo,1);
                              if (lVar11 != 0) {
                                if (*(int *)(lVar11 + 0x18) == 0) {
                                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar23,0);
                                }
                                *(undefined2 *)(lVar11 + 0x20) = 0x23;
                                if (pSVar19 != (System_String_o *)0x0) {
                                  lVar11 = System_String__SplitInternal
                                                     (pSVar19,lVar11,0x7fffffff,0,0);
                                  local_res8[0] = local_res8[0] & 0xffffff00;
                                  uVar24 = 0;
                                  if (lVar11 != 0) {
                                    for (; (int)uVar24 < (int)*(uint *)(lVar11 + 0x18);
                                        uVar24 = uVar24 + 1) {
                                      if (*(uint *)(lVar11 + 0x18) <= uVar24) {
                                        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                        FUN_18015bcd0(uVar23,0);
                                      }
                                      uVar23 = *(undefined8 *)
                                                (lVar11 + 0x20 + (longlong)(int)uVar24 * 8);
                                      System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                                      iVar8 = System_Number__ParseInt32(uVar23,7);
                                      if ((iVar8 == -1) || (iVar8 == workid)) {
                                        local_res8[0] = CONCAT31(local_res8[0]._1_3_,1);
                                        if ((pIVar9[1].klass == (Il2CppClass *)0x0) ||
                                           (lVar11 = UnityEngine_GameObject__get_transform
                                                               (pIVar9[1].klass,0), lVar11 == 0))
                                        goto LAB_18048394f;
                                        pUVar15 = (UnityEngine_Transform_o *)
                                                  UnityEngine_Transform__Find(lVar11);
                                        pUVar16 = Extension__Text(pUVar15,(MethodInfo *)0x0);
                                        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                          FUN_180125050();
                                        }
                                        pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                        pSVar18 = (System_Object_array *)
                                                  FUN_18010dcc0(object___TypeInfo,1);
                                        pSVar19 = (pIVar14->fields).itemName;
                                        if (pSVar18 == (System_Object_array *)0x0)
                                        goto LAB_18048394f;
                                        if ((pSVar19 != (System_String_o *)0x0) &&
                                           (lVar11 = FUN_18011e180(pSVar19,(((pSVar18->obj).klass)->
                                                                           _1).element_class),
                                           lVar11 == 0)) {
                                          uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar23,0);
                                        }
                                        if ((int)pSVar18->max_length == 0) {
                                          uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar23,0);
                                        }
                                        pSVar18->m_Items[0] = (Il2CppObject *)pSVar19;
                                        if ((pLVar17 == (LanguageTools_o *)0x0) ||
                                           (pSVar19 = LanguageTools__GetLanguage
                                                                (pLVar17,pSVar18,(MethodInfo *)0x0),
                                           pUVar16 == (UnityEngine_UI_Text_o *)0x0))
                                        goto LAB_18048394f;
                                        (*(pUVar16->klass->vtable)._75_set_text.methodPtr)
                                                  (pUVar16,pSVar19,
                                                   (pUVar16->klass->vtable)._75_set_text.method);
                                        if ((pIVar9[1].klass == (Il2CppClass *)0x0) ||
                                           (lVar11 = UnityEngine_GameObject__get_transform
                                                               (pIVar9[1].klass,0), lVar11 == 0))
                                        goto LAB_18048394f;
                                        pUVar15 = (UnityEngine_Transform_o *)
                                                  UnityEngine_Transform__Find
                                                            (lVar11,STR_Pic_ToolPic_271f5d8,0);
                                        pUVar20 = Extension__Image(pUVar15,(MethodInfo *)0x0);
                                        if (pUVar20 == (UnityEngine_UI_Image_o *)0x0)
                                        goto LAB_18048394f;
                                        local_48 = CONCAT44(_UNK_182367634,_DAT_182367630);
                                        uStack_40 = CONCAT44(_UNK_18236763c,_UNK_182367638);
                                        (*(pUVar20->klass->vtable)._23_set_color.methodPtr)
                                                  (pUVar20,&local_48);
                                        if ((pIVar9[1].klass == (Il2CppClass *)0x0) ||
                                           (lVar11 = UnityEngine_GameObject__get_transform
                                                               (pIVar9[1].klass,0), lVar11 == 0))
                                        goto LAB_18048394f;
                                        lVar11 = UnityEngine_Transform__Find(lVar11);
                                        if (lVar11 != 0) {
                                          pUVar13 = (UnityEngine_GameObject_o *)
                                                                                                        
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (lVar11);
                                          Extension__SetVisable(pUVar13,false,(MethodInfo *)0x0);
                                        }
                                        goto LAB_18048318a;
                                      }
                                    }
                                    if ((pIVar9[1].klass != (Il2CppClass *)0x0) &&
                                       (lVar11 = UnityEngine_GameObject__get_transform
                                                           (pIVar9[1].klass,0), lVar11 != 0)) {
                                      lVar11 = UnityEngine_Transform__Find
                                                         (lVar11,STR_Pic_Image_27200a8);
                                      if (lVar11 != 0) {
                                        pUVar13 = (UnityEngine_GameObject_o *)
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (lVar11,0);
                                        Extension__SetVisable(pUVar13,true,(MethodInfo *)0x0);
                                      }
                                      if ((pIVar9[1].klass != (Il2CppClass *)0x0) &&
                                         (lVar11 = UnityEngine_GameObject__get_transform
                                                             (pIVar9[1].klass,0), lVar11 != 0)) {
                                        pUVar15 = (UnityEngine_Transform_o *)
                                                  UnityEngine_Transform__Find
                                                            (lVar11,STR_Pic_ToolPic_271f5d8,0);
                                        pUVar20 = Extension__Image(pUVar15,(MethodInfo *)0x0);
                                        if (pUVar20 != (UnityEngine_UI_Image_o *)0x0) {
                                          local_48 = CONCAT44(_UNK_1823673c4,_DAT_1823673c0);
                                          uStack_40 = CONCAT44(_UNK_1823673cc,_UNK_1823673c8);
                                          (*(pUVar20->klass->vtable)._23_set_color.methodPtr)
                                                    (pUVar20,&local_48);
                                          if ((pIVar9[1].klass != (Il2CppClass *)0x0) &&
                                             (lVar11 = UnityEngine_GameObject__get_transform
                                                                 (pIVar9[1].klass,0), lVar11 != 0))
                                          {
                                            pUVar15 = (UnityEngine_Transform_o *)
                                                      UnityEngine_Transform__Find(lVar11);
                                            pUVar16 = Extension__Text(pUVar15,(MethodInfo *)0x0);
                                            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0)
                                               && ((LanguageTools_TypeInfo->_2).cctor_finished == 0)
                                               ) {
                                              FUN_180125050();
                                            }
                                            pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                            pSVar18 = (System_Object_array *)
                                                      FUN_18010dcc0(object___TypeInfo,1);
                                            pSVar19 = (pIVar14->fields).itemName;
                                            if (pSVar18 != (System_Object_array *)0x0) {
                                              if ((pSVar19 != (System_String_o *)0x0) &&
                                                 (lVar11 = FUN_18011e180(pSVar19,(((pSVar18->obj).
                                                                                  klass)->_1).
                                                                                 element_class),
                                                 lVar11 == 0)) {
                                                uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar23,0);
                                              }
                                              if ((int)pSVar18->max_length == 0) {
                                                uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar23,0);
                                              }
                                              pSVar18->m_Items[0] = (Il2CppObject *)pSVar19;
                                              if (pLVar17 != (LanguageTools_o *)0x0) {
                                                pSVar19 = LanguageTools__GetLanguage
                                                                    (pLVar17,pSVar18,
                                                                     (MethodInfo *)0x0);
                                                pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0)
                                                ;
                                                pSVar18 = (System_Object_array *)
                                                          FUN_18010dcc0(object___TypeInfo,1);
                                                if (pSVar18 != (System_Object_array *)0x0) {
                                                  if ((STR____271fd10 != (Il2CppObject *)0x0) &&
                                                     (lVar11 = FUN_18011e180(STR____271fd10,
                                                                             (((pSVar18->obj).klass)
                                                                             ->_1).element_class),
                                                     lVar11 == 0)) {
                                                    uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  if ((int)pSVar18->max_length == 0) {
                                                    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  pSVar18->m_Items[0] = STR____271fd10;
                                                  if (pLVar17 != (LanguageTools_o *)0x0) {
                                                    pSVar22 = LanguageTools__GetLanguage
                                                                        (pLVar17,pSVar18,
                                                                         (MethodInfo *)0x0);
                                                    uVar23 = System_String__Concat
                                                                       (pSVar19,
                                                  STR__color__FF401E___271fed0,pSVar22,
                                                  STR____color__26dae00,0);
                                                  if (pUVar16 != (UnityEngine_UI_Text_o *)0x0) {
                                                    (*(pUVar16->klass->vtable)._75_set_text.
                                                      methodPtr)(pUVar16,uVar23);
LAB_18048318a:
                                                    pFVar1 = FrameWork_GameManager_TypeInfo->
                                                             static_fields->Instance;
                                                    if ((pFVar1 != (FrameWork_GameManager_o *)0x0)
                                                       && (pFVar6 = (pFVar1->fields).m_DataManager,
                                                          pFVar6 != (FrameWork_DataManager_o *)0x0))
                                                    {
                                                      pBVar21 = 
                                                  FrameWork_DataManager__GetBasicLabelConfig
                                                            (pFVar6,(pIVar14->fields).itemSkill,
                                                             (MethodInfo *)0x0);
                                                  pIVar5 = pIVar9[1].klass;
                                                  if (pBVar21 == (BasicLableConfig_o *)0x0) {
                                                    if ((pIVar5 == (Il2CppClass *)0x0) ||
                                                       (lVar11 = 
                                                  UnityEngine_GameObject__get_transform(pIVar5,0),
                                                  lVar11 == 0)) goto LAB_18048394f;
                                                  pUVar15 = (UnityEngine_Transform_o *)
                                                            UnityEngine_Transform__Find
                                                                      (lVar11,STR_Text_2712788,0);
                                                  pUVar16 = Extension__Text(pUVar15,(MethodInfo *)
                                                                                    0x0);
                                                  if (pUVar16 == (UnityEngine_UI_Text_o *)0x0)
                                                  goto LAB_18048394f;
                                                  pUVar25 = pUVar16->klass;
                                                  pSVar19 = string_TypeInfo->static_fields->Empty;
                                                  }
                                                  else {
                                                    if ((pIVar5 == (Il2CppClass *)0x0) ||
                                                       (lVar11 = 
                                                  UnityEngine_GameObject__get_transform(pIVar5,0),
                                                  lVar11 == 0)) goto LAB_18048394f;
                                                  pUVar15 = (UnityEngine_Transform_o *)
                                                            UnityEngine_Transform__Find(lVar11);
                                                  pUVar16 = Extension__Text(pUVar15,(MethodInfo *)
                                                                                    0x0);
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar17 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar18 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  pSVar19 = (pBVar21->fields).LableInfo;
                                                  if (pSVar18 == (System_Object_array *)0x0)
                                                  goto LAB_18048394f;
                                                  if ((pSVar19 != (System_String_o *)0x0) &&
                                                     (lVar11 = FUN_18011e180(pSVar19,(((pSVar18->obj
                                                                                       ).klass)->_1)
                                                                                     .element_class)
                                                     , lVar11 == 0)) {
                                                    uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  if ((int)pSVar18->max_length == 0) {
                                                    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  pSVar18->m_Items[0] = (Il2CppObject *)pSVar19;
                                                  if ((pLVar17 == (LanguageTools_o *)0x0) ||
                                                     (pSVar19 = LanguageTools__GetLanguage
                                                                          (pLVar17,pSVar18,
                                                                           (MethodInfo *)0x0),
                                                     pUVar16 == (UnityEngine_UI_Text_o *)0x0))
                                                  goto LAB_18048394f;
                                                  (*(pUVar16->klass->vtable)._75_set_text.methodPtr)
                                                            (pUVar16,pSVar19);
                                                  pIVar5 = pIVar9[1].klass;
                                                  if ((char)local_res8[0] == '\0') {
                                                    if ((pIVar5 == (Il2CppClass *)0x0) ||
                                                       (lVar11 = 
                                                  UnityEngine_GameObject__get_transform(pIVar5,0),
                                                  lVar11 == 0)) goto LAB_18048394f;
                                                  pUVar15 = (UnityEngine_Transform_o *)
                                                            UnityEngine_Transform__Find(lVar11);
                                                  pUVar16 = Extension__Text(pUVar15,(MethodInfo *)
                                                                                    0x0);
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar17 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar18 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  pSVar19 = (pBVar21->fields).LableName;
                                                  if (pSVar18 == (System_Object_array *)0x0)
                                                  goto LAB_18048394f;
                                                  if ((pSVar19 != (System_String_o *)0x0) &&
                                                     (lVar11 = FUN_18011e180(pSVar19,(((pSVar18->obj
                                                                                       ).klass)->_1)
                                                                                     .element_class)
                                                     , lVar11 == 0)) {
                                                    uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  if ((int)pSVar18->max_length == 0) {
                                                    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  pSVar18->m_Items[0] = (Il2CppObject *)pSVar19;
                                                  if (pLVar17 == (LanguageTools_o *)0x0)
                                                  goto LAB_18048394f;
                                                  pSVar19 = LanguageTools__GetLanguage
                                                                      (pLVar17,pSVar18,
                                                                       (MethodInfo *)0x0);
                                                  pLVar17 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar18 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  if (pSVar18 == (System_Object_array *)0x0)
                                                  goto LAB_18048394f;
                                                  if ((STR____271fd10 != (Il2CppObject *)0x0) &&
                                                     (lVar11 = FUN_18011e180(STR____271fd10,
                                                                             (((pSVar18->obj).klass)
                                                                             ->_1).element_class),
                                                     lVar11 == 0)) {
                                                    uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  if ((int)pSVar18->max_length == 0) {
                                                    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  pSVar18->m_Items[0] = STR____271fd10;
                                                  if (pLVar17 == (LanguageTools_o *)0x0)
                                                  goto LAB_18048394f;
                                                  pSVar22 = LanguageTools__GetLanguage
                                                                      (pLVar17,pSVar18,
                                                                       (MethodInfo *)0x0);
                                                  pSVar19 = (System_String_o *)
                                                            System_String__Concat
                                                                      (pSVar19,
                                                  STR__color__FF401E___271fed0,pSVar22,
                                                  STR____color__26dae00,0);
                                                  }
                                                  else {
                                                    if ((pIVar5 == (Il2CppClass *)0x0) ||
                                                       (lVar11 = 
                                                  UnityEngine_GameObject__get_transform(pIVar5,0),
                                                  lVar11 == 0)) goto LAB_18048394f;
                                                  pUVar15 = (UnityEngine_Transform_o *)
                                                            UnityEngine_Transform__Find(lVar11);
                                                  pUVar16 = Extension__Text(pUVar15,(MethodInfo *)
                                                                                    0x0);
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar17 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar18 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  pSVar19 = (pBVar21->fields).LableName;
                                                  if (pSVar18 == (System_Object_array *)0x0)
                                                  goto LAB_18048394f;
                                                  if ((pSVar19 != (System_String_o *)0x0) &&
                                                     (lVar11 = FUN_18011e180(pSVar19,(((pSVar18->obj
                                                                                       ).klass)->_1)
                                                                                     .element_class)
                                                     , lVar11 == 0)) {
                                                    uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  if ((int)pSVar18->max_length == 0) {
                                                    uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar23,0);
                                                  }
                                                  pSVar18->m_Items[0] = (Il2CppObject *)pSVar19;
                                                  if (pLVar17 == (LanguageTools_o *)0x0)
                                                  goto LAB_18048394f;
                                                  pSVar19 = LanguageTools__GetLanguage
                                                                      (pLVar17,pSVar18,
                                                                       (MethodInfo *)0x0);
                                                  }
                                                  if (pUVar16 == (UnityEngine_UI_Text_o *)0x0)
                                                  goto LAB_18048394f;
                                                  pUVar25 = pUVar16->klass;
                                                  }
                                                  (*(pUVar25->vtable)._75_set_text.methodPtr)
                                                            (pUVar16,pSVar19,
                                                             (pUVar25->vtable)._75_set_text.method);
                                                  local_res8[0] = (pIVar14->fields).itemID;
                                                  uVar23 = FUN_18011de60(int_TypeInfo,local_res8);
                                                  pSVar19 = (System_String_o *)
                                                            System_String__Concat
                                                                      (STR_tool__26dc698,uVar23,0);
                                                  pFVar1 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                                                    __this = (pFVar1->fields).m_ResTools;
                                                    action = (System_Action_Sprite__o *)
                                                             FUN_18011e230(
                                                  System_Action<Sprite>_TypeInfo);
                                                  piVar7 = 
                                                  Method_SmallBaseManager_<>c__DisplayClass18_0_<ShowSmallWorkTool>b__0__
                                                  ;
                                                  (action->fields).super.super.method_ptr =
                                                       *
                                                  Method_SmallBaseManager_<>c__DisplayClass18_0_<ShowSmallWorkTool>b__0__
                                                  ;
                                                  (action->fields).super.super.method =
                                                       (intptr_t)piVar7;
                                                  (action->fields).super.super.m_target = pIVar9;
                                                  if (__this != (ResTools_o *)0x0) {
                                                    ResTools__LoadSprite
                                                              (__this,pSVar19,action,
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
LAB_18048394f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallBaseManager$$GetBaseMoney @ 180483be0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SmallBaseManager__GetBaseMoney(int32_t _workid,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_Dictionary_int__WorkStartConfig__o *pSVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerConf_o *pPVar7;
  System_Collections_Generic_List_int__o *pSVar8;
  AttitudeSystem_o *pAVar9;
  PlayerDataModel_o *pPVar10;
  BuffSystem_o *__this;
  char cVar11;
  int32_t iVar12;
  longlong lVar13;
  PlayerDeBuffInfo_o *pPVar14;
  bool bVar15;
  float fVar16;
  float fVar17;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3489 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44428 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4442c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3489 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 == (FrameWork_DataManager_o *)0x0)) ||
     (pSVar4 = (pFVar3->fields).workStartConfigDic,
     pSVar4 == (System_Collections_Generic_Dictionary_int__WorkStartConfig__o *)0x0))
  goto LAB_180483fab;
  lVar13 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                     (pSVar4,_workid);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar5 = (pFVar2->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0))
  goto LAB_180483fab;
  iVar12 = PlayerDataSystem__GetSmallGameProficiency(pPVar6,_workid,(MethodInfo *)0x0);
  if (lVar13 == 0) goto LAB_180483fab;
  fVar17 = ((float)(iVar12 + -1) * DAT_182365cc4 + DAT_182365f50) * (float)*(int *)(lVar13 + 0x70);
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar5 = (pFVar2->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
     ((pPVar7 = (pFVar5->fields).PlayerConf, pPVar7 == (PlayerConf_o *)0x0 ||
      (pSVar8 = (pPVar7->fields).unlabellist,
      pSVar8 == (System_Collections_Generic_List_int__o *)0x0)))) goto LAB_180483fab;
  cVar11 = FUN_180002540(pSVar8,0x3f3);
  if (cVar11 != '\0') {
    fVar17 = fVar17 + fVar17 * DAT_182365cd4;
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar5 = (pFVar2->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pAVar9 = (pFVar5->fields).GetattitudeSystem, pAVar9 == (AttitudeSystem_o *)0x0))
  goto LAB_180483fab;
  iVar1 = (pAVar9->fields)._attitudeType;
  if (iVar1 == 2) {
    fVar16 = (float)*(int *)(lVar13 + 0x70) * DAT_182366938;
LAB_180483dd5:
    fVar17 = fVar17 + fVar16;
  }
  else if (iVar1 == 3) {
    fVar16 = (float)*(int *)(lVar13 + 0x70) * DAT_182366940;
    goto LAB_180483dd5;
  }
  if (_workid == 0x10) {
    pPVar6 = (pFVar5->fields).GetPlayerDataSystem;
    if ((pPVar6 == (PlayerDataSystem_o *)0x0) ||
       (pPVar10 = (pPVar6->fields).model, pPVar10 == (PlayerDataModel_o *)0x0)) goto LAB_180483fab;
    if ((pPVar10->fields)._toolid != 0x138d) goto LAB_180483e8d;
    fVar16 = (float)*(int *)(lVar13 + 0x70) * DAT_182365cd4;
LAB_180483e89:
    fVar17 = fVar17 + fVar16;
  }
  else if (_workid == 0xf) {
    pPVar6 = (pFVar5->fields).GetPlayerDataSystem;
    if ((pPVar6 == (PlayerDataSystem_o *)0x0) ||
       (pPVar10 = (pPVar6->fields).model, pPVar10 == (PlayerDataModel_o *)0x0)) goto LAB_180483fab;
    bVar15 = (pPVar10->fields)._toolid == 0x1390;
LAB_180483e40:
    if (bVar15) {
      fVar16 = (float)*(int *)(lVar13 + 0x70) * DAT_182365d78;
      goto LAB_180483e89;
    }
  }
  else if ((_workid - 3U < 2) || (_workid == 2)) {
    pPVar6 = (pFVar5->fields).GetPlayerDataSystem;
    if ((pPVar6 == (PlayerDataSystem_o *)0x0) ||
       (pPVar10 = (pPVar6->fields).model, pPVar10 == (PlayerDataModel_o *)0x0)) goto LAB_180483fab;
    bVar15 = (pPVar10->fields)._toolid == 0x138f;
    goto LAB_180483e40;
  }
LAB_180483e8d:
  pPVar7 = (pFVar5->fields).PlayerConf;
  if ((pPVar7 != (PlayerConf_o *)0x0) &&
     (pSVar8 = (pPVar7->fields).unlabellist, pSVar8 != (System_Collections_Generic_List_int__o *)0x0
     )) {
    cVar11 = FUN_180002540(pSVar8,0xbb9);
    if (cVar11 != '\0') {
      fVar17 = fVar17 + fVar17 * DAT_182366920;
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar5 = (pFVar2->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
        (pPVar7 = (pFVar5->fields).PlayerConf, pPVar7 != (PlayerConf_o *)0x0)) &&
       (pSVar8 = (pPVar7->fields).unlabellist,
       pSVar8 != (System_Collections_Generic_List_int__o *)0x0)) {
      cVar11 = FUN_180002540(pSVar8,0x3fd);
      if (cVar11 != '\0') {
        fVar17 = fVar17 + (float)*(int *)(lVar13 + 0x70) * DAT_182365d18;
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar5 = (pFVar2->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0))
         && (__this = (pFVar5->fields).PlayerBuffSystem, __this != (BuffSystem_o *)0x0)) {
        pPVar14 = BuffSystem__isHoldDebuff(__this,0x29,(MethodInfo *)0x0);
        if (pPVar14 != (PlayerDeBuffInfo_o *)0x0) {
          fVar17 = fVar17 * DAT_182365ee8;
        }
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        fVar17 = Tools__FloatToN2(fVar17,(MethodInfo *)0x0);
        return fVar17;
      }
    }
  }
LAB_180483fab:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallBaseManager$$ProcessMoney @ 180483fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallBaseManager__ProcessMoney(SmallBaseManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  undefined8 *puVar5;
  PlayerConf_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  int iVar6;
  longlong lVar7;
  RandomWorkInfo_o *pRVar8;
  System_ValueTuple_EmotionState__int__o SVar9;
  GameMainPanel_o *__this_02;
  System_Collections_Generic_Dictionary_int__float__o *pSVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3470 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44430 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44434 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3470 = '\x01';
  }
  if ((__this->fields).overState != 0) {
    (__this->fields).basewages = 0.0;
    (__this->fields).extrawages = 0.0;
    return;
  }
  fVar12 = SmallBaseManager__GetBaseMoney((__this->fields).workID,(MethodInfo *)0x0);
  (__this->fields).basewages = fVar12;
  (__this->fields).wages = fVar12 + (__this->fields).extrawages;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
     ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
      (pSVar10 = (pPVar4->fields).recordManuaLastMoney,
      pSVar10 == (System_Collections_Generic_Dictionary_int__float__o *)0x0)))) goto LAB_180484415;
  iVar6 = (*(code *)**(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_Dictionary<int,_float>_ContainsKey__ +
                          0x18) + 0xc0) + 0x88))(pSVar10,(__this->fields).workID);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (iVar6 < 0) {
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0 ||
        ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
         (pSVar10 = (pPVar4->fields).recordManuaLastMoney,
         pSVar10 == (System_Collections_Generic_Dictionary_int__float__o *)0x0))))))
    goto LAB_180484415;
    uVar11 = 2;
    lVar7 = Method_System_Collections_Generic_Dictionary<int,_float>_Add__;
LAB_18048420d:
    puVar5 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar7 + 0x18) + 0xc0) + 0x90);
    (*(code *)*puVar5)(pSVar10,(__this->fields).workID,(__this->fields).extrawages,uVar11,puVar5);
  }
  else {
    fVar12 = (__this->fields).extrawages;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0 ||
        ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
         (pSVar10 = (pPVar4->fields).recordManuaLastMoney,
         pSVar10 == (System_Collections_Generic_Dictionary_int__float__o *)0x0))))))
    goto LAB_180484415;
    fVar13 = (float)FUN_180012400(pSVar10,(__this->fields).workID);
    if (fVar13 < fVar12) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
          || (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0))
         || ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
             (pSVar10 = (pPVar4->fields).recordManuaLastMoney,
             pSVar10 == (System_Collections_Generic_Dictionary_int__float__o *)0x0))))
      goto LAB_180484415;
      uVar11 = 1;
      lVar7 = Method_System_Collections_Generic_Dictionary<int,_float>_set_Item__;
      goto LAB_18048420d;
    }
  }
  fVar12 = (__this->fields).wages;
  if (fVar12 <= 0.0) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0)) &&
     (pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0)) {
    if ((pPVar4->fields).isintermediary == false) {
      if ((pPVar4->fields).isPhoneWork != false) {
        pRVar8 = PlayerDataSystem__GetRandomWorkInfo
                           (pPVar3,(__this->fields).workID,(MethodInfo *)0x0);
        if ((pRVar8 == (RandomWorkInfo_o *)0x0) || ((pRVar8->fields).isNight != false)) {
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
             ((pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0
              || ((pFVar2->fields).GetPlayerDataSystem == (PlayerDataSystem_o *)0x0))))
          goto LAB_180484415;
          SVar9 = EmotionSystem__GetEmotionState(DAT_182366964,(MethodInfo *)0x0);
          iVar6 = 0x32;
          if (SVar9.fields.Item1 != 0) {
            iVar6 = 0x14;
          }
          fVar12 = (float)iVar6 * (__this->fields).wages * DAT_182365c88;
        }
        else {
          fVar12 = (float)(pRVar8->fields).winMoney;
        }
        fVar12 = fVar12 + (__this->fields).jiangjin;
        (__this->fields).jiangjin = fVar12;
        fVar12 = (__this->fields).basewages + (__this->fields).extrawages + fVar12;
        (__this->fields).wages = fVar12;
      }
    }
    else {
      fVar12 = fVar12 - fVar12 * DAT_182365d18;
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       (__this_00 = (pFVar2->fields).PlayerConf, __this_00 != (PlayerConf_o *)0x0)) {
      PlayerConf__set_money(__this_00,fVar12 + (__this_00->fields)._money,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
        __this_02 = (GameMainPanel_o *)
                    FrameWork_UIManager__GetPanel<TransitionPanel>
                              (__this_01,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           ((pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0
            && (__this_02 != (GameMainPanel_o *)0x0)))) {
          GameMainPanel__InitMoney(__this_02,(pFVar2->fields).PlayerConf,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_180484415:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallBaseManager$$ProcessOverFun @ 180484420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallBaseManager__ProcessOverFun(SmallBaseManager_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 local_68;
  longlong *plStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  SmallBaseManager_o *pSStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c348e == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44438 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4443c + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c348e = '\x01';
  }
  local_68 = 0;
  plStack_60 = (longlong *)0x0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  pSStack_40 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1804844fb;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1804844fb:
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_68 = CONCAT44(local_68._4_4_,0xffffffff);
  local_88 = plVar2;
  plStack_60 = plVar2;
  FUN_181ca04e0(&local_88,&local_68,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SmallBaseManager_<ProcessOverFun>d__22>__
               );
  return;
}


// ==== SmallBaseManager$$CheckNightStoryFunction @ 180484560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ET_ETTask_bool__o * SmallBaseManager__CheckNightStoryFunction(MethodInfo *method)

{
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  ET_ETTask_bool__o *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  
  if (DAT_1826c344c == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44418 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4441c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c344c = '\x01';
  }
  local_2c = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_10 = 0;
  local_28 = (ET_ETTask_bool__o *)FUN_18000a670();
  local_30 = 0xffffffff;
  FUN_180485320(&local_30,0);
  return local_28;
}


// ==== SmallBaseManager.<>c__DisplayClass18_0$$<ShowSmallWorkTool>b__0 @ 180484600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallBaseManager_<>c__DisplayClass18_0__<ShowSmallWorkTool>b__0
               (SmallBaseManager___c__DisplayClass18_0_o *__this,UnityEngine_Sprite_o *p,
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
  
  if (DAT_1826c34ab == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51e64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34ab = '\x01';
  }
  pUVar1 = (__this->fields).tooltipsObj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).tooltipsObj;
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
    if (lVar4 != 0) {
      lVar4 = UnityEngine_Transform__Find(lVar4,STR_Pic_ToolPic_271f5d8,0);
      if (DAT_1826c4cb8 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cb8 = '\x01';
      }
      if ((lVar4 != 0) &&
         (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0))
      {
        UnityEngine_UI_Image__set_sprite(lVar4,p,0);
        pUVar1 = (__this->fields).tooltipsObj;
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
          if (lVar4 != 0) {
            lVar4 = UnityEngine_Transform__Find(lVar4,STR_Pic_ToolPic_271f5d8,0);
            if (DAT_1826c4cb8 == '\0') {
              local_28 = 0;
              local_20 = 0;
              local_18 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),
                            &local_28);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c4cb8 = '\x01';
            }
            if ((lVar4 != 0) &&
               (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                                  (lVar4,Method_UnityEngine_Component_GetComponent<Image>__),
               lVar4 != 0)) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar3 == (code *)0x0) {
                  uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826cdea0 = pcVar3;
              }
              (*DAT_1826cdea0)(lVar4,1);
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


// ==== SmallBaseManager.<>c__DisplayClass22_0$$<ProcessOverFun>b__0 @ 1804848f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallBaseManager_<>c__DisplayClass22_0__<ProcessOverFun>b__0
               (SmallBaseManager___c__DisplayClass22_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_String_o *pSVar2;
  intptr_t *piVar3;
  System_Object_array *objs;
  Il2CppObject *pIVar4;
  longlong lVar5;
  UnityEngine_Events_UnityAction_o *pUVar6;
  undefined8 uVar7;
  undefined4 local_res18 [4];
  
  if (DAT_1826c349a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51fb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51fbc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c349a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_180484ab0;
  __this_00 = (pFVar1->fields).m_UIManager;
  objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
  local_res18[0] = 1;
  pIVar4 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
  if (objs == (System_Object_array *)0x0) goto LAB_180484ab0;
  if (pIVar4 != (Il2CppObject *)0x0) {
    lVar5 = FUN_18011e180(pIVar4,(((objs->obj).klass)->_1).element_class);
    if (lVar5 == 0) {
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
  objs->m_Items[0] = pIVar4;
  pUVar6 = (__this->fields).__9__1;
  if (pUVar6 == (UnityEngine_Events_UnityAction_o *)0x0) {
    pUVar6 = (UnityEngine_Events_UnityAction_o *)
             FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar3 = Method_SmallBaseManager_<>c__DisplayClass22_0_<ProcessOverFun>b__1__;
    (pUVar6->fields).super.super.method_ptr =
         *Method_SmallBaseManager_<>c__DisplayClass22_0_<ProcessOverFun>b__1__;
    (pUVar6->fields).super.super.method = (intptr_t)piVar3;
    (pUVar6->fields).super.super.m_target = (Il2CppObject *)__this;
    (__this->fields).__9__1 = pUVar6;
    if (pUVar6 != (UnityEngine_Events_UnityAction_o *)0x0) goto LAB_180484a20;
  }
  else {
LAB_180484a20:
    lVar5 = FUN_18011e180(pUVar6,(((objs->obj).klass)->_1).element_class);
    if (lVar5 == 0) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
  }
  if ((uint)objs->max_length < 2) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  objs->m_Items[1] = (Il2CppObject *)pUVar6;
  pSVar2 = (__this->fields).overTips;
  if (pSVar2 != (System_String_o *)0x0) {
    lVar5 = FUN_18011e180(pSVar2,(((objs->obj).klass)->_1).element_class);
    if (lVar5 == 0) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
  }
  if ((uint)objs->max_length < 3) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  objs->m_Items[2] = (Il2CppObject *)pSVar2;
  if (__this_00 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowTopUI(__this_00,0x11,false,objs,(MethodInfo *)0x0);
    return;
  }
LAB_180484ab0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallBaseManager.<>c__DisplayClass22_0$$<ProcessOverFun>b__1 @ 180484b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallBaseManager_<>c__DisplayClass22_0__<ProcessOverFun>b__1
               (SmallBaseManager___c__DisplayClass22_0_o *__this,MethodInfo *method)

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
  SmallBaseManager___c__DisplayClass22_0_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c3499 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51fc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51fc4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3499 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_180484bcb;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180484bcb:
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
  FUN_181ca03f0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SmallBaseManager_<>c__DisplayClass22_0_<<ProcessOverFun>b__1>d>__
               );
  return;
}


// ==== SmallBaseManager.<DelayStart>d__12$$MoveNext @ 180485910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SmallBaseManager_<DelayStart>d__12__MoveNext
               (SmallBaseManager__DelayStart_d__12_o *__this,MethodInfo *method)

{
  int iVar1;
  SmallBaseManager_o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_SceneManager_o *pFVar4;
  FrameWork_PlayerManager_o *__this_00;
  FrameWork_CameraManager_o *pFVar5;
  UnityEngine_Camera_o *pUVar6;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_Light_o *pUVar8;
  UnityEngine_Light_o *pUVar9;
  FMColor_o *pFVar10;
  FMColor_o *pFVar11;
  char cVar12;
  code *pcVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  
  if (DAT_1826c34ca == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f600 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34ca = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pSVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 != 1) {
    return false;
  }
  (__this->fields).__1__state = -1;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar4 = (pFVar3->fields).m_SceneManager, pFVar4 != (FrameWork_SceneManager_o *)0x0)) {
    FrameWork_SceneManager__ExitStallTrigger(pFVar4,(MethodInfo *)0x0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar3->fields).m_PlayerManager, __this_00 != (FrameWork_PlayerManager_o *)0x0)
       ) {
      FrameWork_PlayerManager__SetDisAble(__this_00,false,(MethodInfo *)0x0);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar5 = (pFVar3->fields).m_CameraManager, pFVar5 != (FrameWork_CameraManager_o *)0x0))
         && (pUVar6 = (pFVar5->fields).MainCamera, pUVar6 != (UnityEngine_Camera_o *)0x0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar13 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cda70 = pcVar13;
        }
        lVar14 = (*DAT_1826cda70)(pUVar6);
        if (lVar14 != 0) {
          UnityEngine_GameObject__SetActive(lVar14,0,0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar4 = (pFVar3->fields).m_SceneManager, pFVar4 != (FrameWork_SceneManager_o *)0x0))
             && ((pUVar7 = (pFVar4->fields).LightParent, pUVar7 != (UnityEngine_GameObject_o *)0x0
                 && (UnityEngine_GameObject__SetActive(pUVar7,0,0),
                    pSVar2 != (SmallBaseManager_o *)0x0)))) {
            pUVar8 = (pSVar2->fields).mlight;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar12 = UnityEngine_Object__op_Inequality(pUVar8,0,0);
            if (cVar12 != '\0') {
              pUVar8 = (pSVar2->fields).mlight;
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar4 = (pFVar3->fields).m_SceneManager,
                   pFVar4 == (FrameWork_SceneManager_o *)0x0)) ||
                  (pUVar9 = (pFVar4->fields).DirectionalLight, pUVar9 == (UnityEngine_Light_o *)0x0)
                  ) || (uVar16 = UnityEngine_Light__get_intensity(pUVar9,0),
                       pUVar8 == (UnityEngine_Light_o *)0x0)) goto LAB_180485c10;
              UnityEngine_Light__set_intensity(pUVar8,uVar16,0);
            }
            pFVar10 = (pSVar2->fields).fM;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar12 = UnityEngine_Object__op_Inequality(pFVar10,0,0);
            if (cVar12 != '\0') {
              pFVar10 = (pSVar2->fields).fM;
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar5 = (pFVar3->fields).m_CameraManager,
                  pFVar5 == (FrameWork_CameraManager_o *)0x0)) ||
                 ((pFVar11 = (pFVar5->fields).FM, pFVar11 == (FMColor_o *)0x0 ||
                  (pFVar10 == (FMColor_o *)0x0)))) goto LAB_180485c10;
              (pFVar10->fields).LutMode = (pFVar11->fields).LutMode;
            }
            (*(pSVar2->klass->vtable)._5_AddGameUI.methodPtr)
                      (pSVar2,(pSVar2->klass->vtable)._5_AddGameUI.method);
            return false;
          }
        }
      }
    }
  }
LAB_180485c10:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SmallBaseManager.<DelayStart>d__12$$System.Collections.IEnumerator.Reset @ 180485c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallBaseManager_<DelayStart>d__12__System_Collections_IEnumerator_Reset
               (SmallBaseManager__DelayStart_d__12_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c3461 == '\0') {
    FUN_18011c880(0x9ec1);
    DAT_1826c3461 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_SmallBaseManager_<DelayStart>d__12_System_Collections_IEnumerator_Reset__);
}



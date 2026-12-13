// ==== TanBanPanel.<ShowPanel>d__4$$MoveNext -> FUN_1808029d0 @ 1808029d0

void FUN_1808029d0(undefined4 *param_1,ET_ETTask_AsyncOperationHandle_GameObject___o *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  FrameWork_BasePanel_o *__this;
  longlong *plVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerDataSystem_o *pPVar7;
  PlayerDataModel_o *pPVar8;
  FrameWork_DataManager_o *pFVar9;
  System_Collections_Generic_Dictionary_int__SweetWork__o *pSVar10;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar11;
  FrameWork_SceneManager_o *pFVar12;
  UnityEngine_GameObject_o *_target;
  ResTools_o *pRVar13;
  FrameWork_CameraManager_o *pFVar14;
  UnityEngine_Camera_o *pUVar15;
  FrameWork_MessageManager_o *pFVar16;
  PlayerMoveController_o *__this_00;
  System_Collections_Generic_List_int__o *pSVar17;
  FrameWork_UIManager_o *pFVar18;
  BuffSystem_o *__this_01;
  bool bVar19;
  char cVar20;
  uint uVar21;
  TimeAsyncUtil_o *pTVar22;
  ET_ETTask_AsyncOperationHandle_GameObject___o *pEVar23;
  undefined8 uVar24;
  npcBriefConfig_o *pnVar25;
  Il2CppObject *pIVar26;
  longlong lVar27;
  System_String_o *pSVar28;
  UnityEngine_Transform_o *parent;
  undefined8 *puVar29;
  System_Object_array *pSVar30;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  Il2CppObject *pIVar31;
  longlong *plVar32;
  float fVar33;
  ET_ETTask_AsyncOperationHandle_GameObject___o *local_res10;
  UnityEngine_Vector3_Fields local_88;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o local_78;
  undefined8 local_68;
  
  local_res10 = param_2;
  if (DAT_1826c4828 == '\0') {
    local_78.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_78.fields.m_Version = 0;
    local_78.fields._12_4_ = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x504d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x504d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4828 = '\x01';
  }
  __this = *(FrameWork_BasePanel_o **)(param_1 + 10);
  switch(*param_1) {
  case 0:
    pEVar23 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x18);
    if (pEVar23 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar23 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((((ET_ETTask_bool__c *)pEVar23->klass)->_2).typeHierarchyDepth < bVar1) ||
         ((((ET_ETTask_bool__c *)pEVar23->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar23);
      }
      *(undefined8 *)(param_1 + 0x18) = 0;
      *param_1 = 0xffffffff;
    }
    break;
  case 1:
    pEVar23 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x18);
    if (pEVar23 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar23 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((((ET_ETTask_bool__c *)pEVar23->klass)->_2).typeHierarchyDepth < bVar1) ||
         ((((ET_ETTask_bool__c *)pEVar23->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar23);
      }
      *(undefined8 *)(param_1 + 0x18) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_18080302f;
  case 2:
    pEVar23 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x18);
    if (pEVar23 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar23 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar23->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar23->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<GameObject>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar23);
      }
      *(undefined8 *)(param_1 + 0x18) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_180803197;
  case 3:
    pEVar23 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x18);
    if (pEVar23 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar23 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar23->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar23->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar23);
      }
    }
    *(undefined8 *)(param_1 + 0x18) = 0;
    *param_1 = 0xffffffff;
    fVar33 = DAT_182365db4;
    goto LAB_180803334;
  case 4:
    pEVar23 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x18);
    if (pEVar23 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar23 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar23->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar23->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar23);
      }
    }
    *(undefined8 *)(param_1 + 0x18) = 0;
    *param_1 = 0xffffffff;
    fVar33 = DAT_182365db4;
    goto LAB_180803830;
  case 5:
    pEVar23 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x18);
    if (pEVar23 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar23 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar23->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar23->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar23);
      }
      *(undefined8 *)(param_1 + 0x18) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_1808038fc;
  case 6:
    pEVar23 = *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x18);
    if (pEVar23 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
      pEVar23 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      *param_1 = 0xffffffff;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar23->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar23->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar23);
      }
      *(undefined8 *)(param_1 + 0x18) = 0;
      *param_1 = 0xffffffff;
    }
    goto LAB_180803b01;
  default:
    if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_BasePanel__ShowPanel
              (__this,*(System_Object_array **)(param_1 + 0xc),(MethodInfo *)0x0);
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pTVar22 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (pTVar22 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar23 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
              TimeAsyncUtil__WaitAsyncFrame(pTVar22,1,(CCancellationToken_o *)0x0,(MethodInfo *)0x0)
    ;
    if (pEVar23 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar23;
    if ((pEVar23->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x18) = pEVar23;
      FUN_180c173f0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_TanBanPanel_<ShowPanel>d__4>__
                   );
      return;
    }
  }
  if (pEVar23 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar23);
  param_1[0xe] = 0;
  lVar27 = *(longlong *)(param_1 + 0xc);
  if (lVar27 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(lVar27 + 0x18) == 0) {
    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  plVar4 = *(longlong **)(lVar27 + 0x20);
  plVar32 = (longlong *)0x0;
  if ((plVar4 != (longlong *)0x0) && ((System_String_c *)*plVar4 == string_TypeInfo)) {
    plVar32 = plVar4;
  }
  uVar24 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  cVar20 = System_Number__TryParseInt32(plVar32,7,uVar24,param_1 + 0xe,0);
  if ((cVar20 == '\0') || (param_1[0xe] == 0)) {
    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    Log__Error(STR___________________2716a78,(MethodInfo *)0x0);
    goto LAB_180804046;
  }
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar6 = (pFVar5->fields).m_PlayerManager;
  if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar7 = (pFVar6->fields).GetPlayerDataSystem;
  if (pPVar7 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar8 = (pPVar7->fields).model;
  if (pPVar8 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pPVar8->fields).alreadySweetWorkList == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar20 = FUN_180002540();
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (cVar20 != '\0') {
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar18 = (pFVar5->fields).m_UIManager;
    pSVar30 = (System_Object_array *)
              Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                        (Method_System_Array_Empty<object>__);
    if (pFVar18 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(pFVar18,7,false,pSVar30,(MethodInfo *)0x0);
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar18 = (pFVar5->fields).m_UIManager;
    pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR__________27179e8 != (Il2CppObject *)0x0) &&
       (lVar27 = FUN_18011e180(STR__________27179e8,(((pars->obj).klass)->_1).element_class),
       lVar27 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((int)pars->max_length == 0) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pars->m_Items[0] = STR__________27179e8;
    if (__this_02 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar28 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0);
    if (pSVar30 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar28 != (System_String_o *)0x0) &&
       (lVar27 = FUN_18011e180(pSVar28,(((pSVar30->obj).klass)->_1).element_class), lVar27 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((int)pSVar30->max_length == 0) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar30->m_Items[0] = (Il2CppObject *)pSVar28;
    if (pFVar18 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_UIManager__ShowPanel(pFVar18,0xc,true,pSVar30,(MethodInfo *)0x0);
    goto LAB_180804046;
  }
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar9 = (pFVar5->fields).m_DataManager;
  if (pFVar9 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pnVar25 = FrameWork_DataManager__GetNpcInfo(pFVar9,param_1[0xe],(MethodInfo *)0x0);
  *(npcBriefConfig_o **)(param_1 + 0x10) = pnVar25;
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar9 = (pFVar5->fields).m_DataManager;
  if (pnVar25 == (npcBriefConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (pFVar9 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826c087f == '\0') {
    local_78.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_78.fields.m_Version = 0;
    local_78.fields._12_4_ = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15cd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15cd4 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c087f = '\x01';
  }
  pSVar10 = (pFVar9->fields).SweetWorksDic;
  if (pSVar10 == (System_Collections_Generic_Dictionary_int__SweetWork__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar21 = (*(code *)**(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (
                           Method_System_Collections_Generic_Dictionary<int,_SweetWork>_TryGetValue__
                           + 0x18) + 0xc0) + 0x88))(pSVar10);
  if ((int)uVar21 < 0) {
    bVar19 = false;
    pIVar31 = (Il2CppObject *)0x0;
  }
  else {
    pSVar11 = (pSVar10->fields).entries;
    if (pSVar11 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)pSVar11->max_length <= uVar21) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    bVar19 = true;
    pIVar31 = pSVar11->m_Items[(int)uVar21].fields.value;
  }
  pIVar26 = (Il2CppObject *)0x0;
  if (bVar19) {
    pIVar26 = pIVar31;
  }
  *(Il2CppObject **)(param_1 + 0x12) = pIVar26;
  fVar33 = DAT_182365d78;
  if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar27 = DG_Tweening_DOTweenModuleUI__DOFade(__this[1].klass,DAT_182365f50,DAT_182365d78);
  if (lVar27 != 0) {
    if (*(char *)(lVar27 + 0xe8) == '\0') {
      if (lVar27 == 0) goto LAB_180802fd3;
    }
    else {
      *(undefined4 *)(lVar27 + 0xb4) = 1;
      *(undefined8 *)(lVar27 + 0xb8) = 0;
    }
    if ((*(char *)(lVar27 + 0xe8) != '\0') && (*(char *)(lVar27 + 0x100) == '\0')) {
      *(undefined1 *)(lVar27 + 0x9c) = 1;
    }
  }
LAB_180802fd3:
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pTVar22 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (pTVar22 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar23 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
            TimeAsyncUtil__WaitAsync(pTVar22,fVar33,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar23 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar23;
  if ((pEVar23->fields).state == 0) {
    *param_1 = 1;
    *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x18) = pEVar23;
    FUN_180c173f0(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_TanBanPanel_<ShowPanel>d__4>__
                 );
    return;
  }
LAB_18080302f:
  if (pEVar23 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar23);
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar12 = (pFVar5->fields).m_SceneManager;
  if (pFVar12 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  _target = (pFVar12->fields).currentScene;
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                CONCAT44(local_res10._4_4_,*(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0xcc));
  uVar24 = FUN_18011de60(int_TypeInfo,&local_res10);
  pSVar28 = (System_String_o *)System_String__Concat(STR_visit__2717570,uVar24);
  parent = UIFindHelper__FindDeepChild(_target,pSVar28,(MethodInfo *)0x0);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar20 = UnityEngine_Object__op_Equality(parent,0,0);
  if (cVar20 != '\0') {
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                  CONCAT44(local_res10._4_4_,*(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0xcc));
    uVar24 = FUN_18011de60(int_TypeInfo,&local_res10);
    pIVar31 = (Il2CppObject *)
              System_String__Concat(STR________________visit__2717590,uVar24,STR_______2717a10,0);
    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    Log__Error(pIVar31,(MethodInfo *)0x0);
    goto LAB_180804046;
  }
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pRVar13 = (pFVar5->fields).m_ResTools;
  if (*(longlong *)(param_1 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar28 = *(System_String_o **)(*(longlong *)(param_1 + 0x12) + 0x38);
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar29 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_78,0);
  if (pRVar13 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_88._0_8_ = *puVar29;
  local_88.z = *(float *)(puVar29 + 1);
  pEVar23 = ResTools__InstantiatePrefabTest
                      (pRVar13,pSVar28,parent,(UnityEngine_Vector3_o *)&local_88,(MethodInfo *)0x0);
  if (pEVar23 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar23;
  if ((pEVar23->fields).state == 0) {
    *param_1 = 2;
    *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x18) = pEVar23;
    FUN_180c173f0(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<GameObject>>,_TanBanPanel_<ShowPanel>d__4>__
                 );
    return;
  }
LAB_180803197:
  if (pEVar23 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult(&local_78);
  param_1[0x14] = local_78.fields.m_InternalOp._0_4_;
  param_1[0x15] = local_78.fields.m_InternalOp._4_4_;
  param_1[0x16] = local_78.fields.m_Version;
  param_1[0x17] = local_78.fields._12_4_;
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar12 = (pFVar5->fields).m_SceneManager;
  if (pFVar12 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_SceneManager__ExitStallTrigger(pFVar12,(MethodInfo *)0x0);
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar6 = (pFVar5->fields).m_PlayerManager;
  if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__SetDisAble(pFVar6,false,(MethodInfo *)0x0);
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar14 = (pFVar5->fields).m_CameraManager;
  if (pFVar14 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar15 = (pFVar14->fields).MainCamera;
  if (pUVar15 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar27 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar15,0);
  if (lVar27 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_GameObject__SetActive(lVar27,0);
  fVar33 = DAT_182365db4;
  if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar27 = DG_Tweening_DOTweenModuleUI__DOFade(__this[1].klass,0,DAT_182365db4);
  if (lVar27 != 0) {
    if (*(char *)(lVar27 + 0xe8) == '\0') {
      if (lVar27 == 0) goto LAB_1808032d3;
    }
    else {
      *(undefined4 *)(lVar27 + 0xb4) = 1;
      *(undefined8 *)(lVar27 + 0xb8) = 0;
    }
    if ((*(char *)(lVar27 + 0xe8) != '\0') && (*(char *)(lVar27 + 0x100) == '\0')) {
      *(undefined1 *)(lVar27 + 0x9c) = 1;
    }
  }
LAB_1808032d3:
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pTVar22 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (pTVar22 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar23 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
            TimeAsyncUtil__WaitAsync
                      (pTVar22,DAT_182366168,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar23 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar23;
  if ((pEVar23->fields).state == 0) {
    *param_1 = 3;
    *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x18) = pEVar23;
    FUN_180c173f0(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_TanBanPanel_<ShowPanel>d__4>__
                 );
    return;
  }
LAB_180803334:
  if (pEVar23 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar23);
  if (*(longlong *)(param_1 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(*(longlong *)(param_1 + 0x12) + 0x24) != 0) {
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar16 = (pFVar5->fields).m_MessageManager;
    pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)CONCAT44(local_res10._4_4_,9);
    pIVar31 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,&local_res10);
    if (pSVar30 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar31 != (Il2CppObject *)0x0) &&
       (lVar27 = FUN_18011e180(pIVar31,(((pSVar30->obj).klass)->_1).element_class), lVar27 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((int)pSVar30->max_length == 0) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar30->m_Items[0] = pIVar31;
    if (*(longlong *)(param_1 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar2 = *(int *)(*(longlong *)(param_1 + 0x12) + 0x24);
    uVar24 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar31 = (Il2CppObject *)System_Number__FormatSingle((float)iVar2,0,uVar24);
    if ((pIVar31 != (Il2CppObject *)0x0) &&
       (lVar27 = FUN_18011e180(pIVar31,(((pSVar30->obj).klass)->_1).element_class), lVar27 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((uint)pSVar30->max_length < 2) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar30->m_Items[1] = pIVar31;
    local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                  CONCAT44(local_res10._4_4_,param_1[0xe]);
    pIVar31 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
    if ((pIVar31 != (Il2CppObject *)0x0) &&
       (lVar27 = FUN_18011e180(pIVar31,(((pSVar30->obj).klass)->_1).element_class), lVar27 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((uint)pSVar30->max_length < 3) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar30->m_Items[2] = pIVar31;
    if (pFVar16 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_MessageManager__DelayDispatchMessage(pFVar16,0xbb9,pSVar30,(MethodInfo *)0x0);
  }
  if (*(longlong *)(param_1 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(*(longlong *)(param_1 + 0x12) + 0x28) != 0) {
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar16 = (pFVar5->fields).m_MessageManager;
    pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)CONCAT44(local_res10._4_4_,2);
    pIVar31 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,&local_res10);
    if (pSVar30 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar31 != (Il2CppObject *)0x0) &&
       (lVar27 = FUN_18011e180(pIVar31,(((pSVar30->obj).klass)->_1).element_class), lVar27 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((int)pSVar30->max_length == 0) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar30->m_Items[0] = pIVar31;
    if (*(longlong *)(param_1 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar3 = *(undefined4 *)(*(longlong *)(param_1 + 0x12) + 0x28);
    uVar24 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar31 = (Il2CppObject *)System_Number__FormatInt32(uVar3,0,uVar24);
    if ((pIVar31 != (Il2CppObject *)0x0) &&
       (lVar27 = FUN_18011e180(pIVar31,(((pSVar30->obj).klass)->_1).element_class), lVar27 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((uint)pSVar30->max_length < 2) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar30->m_Items[1] = pIVar31;
    if (pFVar16 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_MessageManager__DelayDispatchMessage(pFVar16,0xbb9,pSVar30,(MethodInfo *)0x0);
  }
  if (*(longlong *)(param_1 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(*(longlong *)(param_1 + 0x12) + 0x2c) != 0) {
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar16 = (pFVar5->fields).m_MessageManager;
    pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)CONCAT44(local_res10._4_4_,0xb);
    pIVar31 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,&local_res10);
    if (pSVar30 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar31 != (Il2CppObject *)0x0) &&
       (lVar27 = FUN_18011e180(pIVar31,(((pSVar30->obj).klass)->_1).element_class), lVar27 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((int)pSVar30->max_length == 0) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar30->m_Items[0] = pIVar31;
    if (*(longlong *)(param_1 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar3 = *(undefined4 *)(*(longlong *)(param_1 + 0x12) + 0x2c);
    uVar24 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar31 = (Il2CppObject *)System_Number__FormatInt32(uVar3,0,uVar24);
    if ((pIVar31 != (Il2CppObject *)0x0) &&
       (lVar27 = FUN_18011e180(pIVar31,(((pSVar30->obj).klass)->_1).element_class), lVar27 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((uint)pSVar30->max_length < 2) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar30->m_Items[1] = pIVar31;
    if (pFVar16 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_MessageManager__DelayDispatchMessage(pFVar16,0xbb9,pSVar30,(MethodInfo *)0x0);
  }
  if (*(longlong *)(param_1 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(*(longlong *)(param_1 + 0x12) + 0x30) != 0) {
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar16 = (pFVar5->fields).m_MessageManager;
    pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)CONCAT44(local_res10._4_4_,1);
    pIVar31 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,&local_res10);
    if (pSVar30 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar31 != (Il2CppObject *)0x0) &&
       (lVar27 = FUN_18011e180(pIVar31,(((pSVar30->obj).klass)->_1).element_class), lVar27 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((int)pSVar30->max_length == 0) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar30->m_Items[0] = pIVar31;
    if (*(longlong *)(param_1 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar3 = *(undefined4 *)(*(longlong *)(param_1 + 0x12) + 0x30);
    uVar24 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar31 = (Il2CppObject *)System_Number__FormatInt32(uVar3,0,uVar24);
    if ((pIVar31 != (Il2CppObject *)0x0) &&
       (lVar27 = FUN_18011e180(pIVar31,(((pSVar30->obj).klass)->_1).element_class), lVar27 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((uint)pSVar30->max_length < 2) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar30->m_Items[1] = pIVar31;
    if (pFVar16 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_MessageManager__DelayDispatchMessage(pFVar16,0xbb9,pSVar30,(MethodInfo *)0x0);
  }
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pTVar22 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (pTVar22 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar23 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
            TimeAsyncUtil__WaitAsync
                      (pTVar22,DAT_182366220,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar23 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar23;
  if ((pEVar23->fields).state == 0) {
    *param_1 = 4;
    *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x18) = pEVar23;
    FUN_180c173f0(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_TanBanPanel_<ShowPanel>d__4>__
                 );
    return;
  }
LAB_180803830:
  if (pEVar23 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar23);
  if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar27 = DG_Tweening_DOTweenModuleUI__DOFade(__this[1].klass,DAT_182365f50,fVar33);
  if (lVar27 != 0) {
    if (*(char *)(lVar27 + 0xe8) == '\0') {
      if (lVar27 == 0) goto LAB_1808038a0;
    }
    else {
      *(undefined4 *)(lVar27 + 0xb4) = 1;
      *(undefined8 *)(lVar27 + 0xb8) = 0;
    }
    if ((*(char *)(lVar27 + 0xe8) != '\0') && (*(char *)(lVar27 + 0x100) == '\0')) {
      *(undefined1 *)(lVar27 + 0x9c) = 1;
    }
  }
LAB_1808038a0:
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pTVar22 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (pTVar22 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar23 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
            TimeAsyncUtil__WaitAsync(pTVar22,fVar33,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar23 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar23;
  if ((pEVar23->fields).state == 0) {
    *param_1 = 5;
    *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x18) = pEVar23;
    FUN_180c173f0(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_TanBanPanel_<ShowPanel>d__4>__
                 );
    return;
  }
LAB_1808038fc:
  if (pEVar23 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar23);
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pRVar13 = (pFVar5->fields).m_ResTools;
  if (pRVar13 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_78.fields.m_InternalOp =
       *(UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o **)
        (param_1 + 0x14);
  local_78.fields._8_8_ = *(undefined8 *)(param_1 + 0x16);
  ResTools__ReleaseHandler(pRVar13,&local_78,(MethodInfo *)0x0);
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar6 = (pFVar5->fields).m_PlayerManager;
  if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_PlayerManager__SetDisAble(pFVar6,true,(MethodInfo *)0x0);
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar12 = (pFVar5->fields).m_SceneManager;
  if (pFVar12 == (FrameWork_SceneManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_SceneManager__CheckStallTrigger(pFVar12,(MethodInfo *)0x0);
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar6 = (pFVar5->fields).m_PlayerManager;
  if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00 = (pFVar6->fields).PlayerMove;
  if (__this_00 == (PlayerMoveController_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  PlayerMoveController__SetPlayState(__this_00,(pFVar6->fields)._curState,(MethodInfo *)0x0);
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar14 = (pFVar5->fields).m_CameraManager;
  if (pFVar14 == (FrameWork_CameraManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar15 = (pFVar14->fields).MainCamera;
  if (pUVar15 == (UnityEngine_Camera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar27 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar15,0);
  if (lVar27 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_GameObject__SetActive(lVar27,1);
  fVar33 = DAT_182365d18;
  if (__this == (FrameWork_BasePanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar27 = DG_Tweening_DOTweenModuleUI__DOFade(__this[1].klass,0,DAT_182365d18);
  if (lVar27 != 0) {
    if (*(char *)(lVar27 + 0xe8) == '\0') {
      if (lVar27 == 0) goto LAB_180803aa5;
    }
    else {
      *(undefined4 *)(lVar27 + 0xb4) = 1;
      *(undefined8 *)(lVar27 + 0xb8) = 0;
    }
    if ((*(char *)(lVar27 + 0xe8) != '\0') && (*(char *)(lVar27 + 0x100) == '\0')) {
      *(undefined1 *)(lVar27 + 0x9c) = 1;
    }
  }
LAB_180803aa5:
  if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pTVar22 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
  if (pTVar22 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pEVar23 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
            TimeAsyncUtil__WaitAsync(pTVar22,fVar33,(CCancellationToken_o *)0x0,(MethodInfo *)0x0);
  if (pEVar23 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pEVar23;
  if ((pEVar23->fields).state == 0) {
    *param_1 = 6;
    *(ET_ETTask_AsyncOperationHandle_GameObject___o **)(param_1 + 0x18) = pEVar23;
    FUN_180c173f0(param_1 + 2,&local_res10,param_1,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_TanBanPanel_<ShowPanel>d__4>__
                 );
    return;
  }
LAB_180803b01:
  if (pEVar23 == (ET_ETTask_AsyncOperationHandle_GameObject___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_1800028d0(pEVar23);
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar6 = (pFVar5->fields).m_PlayerManager;
  if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar7 = (pFVar6->fields).GetPlayerDataSystem;
  if (pPVar7 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pPVar8 = (pPVar7->fields).model;
  if (pPVar8 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar17 = (pPVar8->fields).alreadySweetWorkList;
  if (pSVar17 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_180003cf0(pSVar17,param_1[0xe]);
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar18 = (pFVar5->fields).m_UIManager;
  if (pFVar18 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(pFVar18,0xb4,(MethodInfo *)0x0);
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar16 = (pFVar5->fields).m_MessageManager;
  pSVar30 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
  if (*(longlong *)(param_1 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                CONCAT44(local_res10._4_4_,*(undefined4 *)(*(longlong *)(param_1 + 0x12) + 0x20));
  pIVar31 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if (pSVar30 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar31 != (Il2CppObject *)0x0) &&
     (lVar27 = FUN_18011e180(pIVar31,(((pSVar30->obj).klass)->_1).element_class), lVar27 == 0)) {
    uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  if ((int)pSVar30->max_length == 0) {
    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  pSVar30->m_Items[0] = pIVar31;
  local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                ((ulonglong)local_res10 & 0xffffffffffffff00);
  pIVar31 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,&local_res10);
  if ((pIVar31 != (Il2CppObject *)0x0) &&
     (lVar27 = FUN_18011e180(pIVar31,(((pSVar30->obj).klass)->_1).element_class), lVar27 == 0)) {
    uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  if ((uint)pSVar30->max_length < 2) {
    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  pSVar30->m_Items[1] = pIVar31;
  local_res10 = (ET_ETTask_AsyncOperationHandle_GameObject___o *)
                CONCAT44(local_res10._4_4_,DAT_182365f50);
  pIVar31 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,&local_res10);
  if ((pIVar31 != (Il2CppObject *)0x0) &&
     (lVar27 = FUN_18011e180(pIVar31,(((pSVar30->obj).klass)->_1).element_class), lVar27 == 0)) {
    uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  if ((uint)pSVar30->max_length < 3) {
    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar24,0);
  }
  pSVar30->m_Items[2] = pIVar31;
  if (pFVar16 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__DispatchMessageNoDelay(pFVar16,0xbba,pSVar30,(MethodInfo *)0x0);
  if (*(longlong *)(param_1 + 0x12) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar2 = *(int *)(*(longlong *)(param_1 + 0x12) + 0x34);
  if (iVar2 != 0) {
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar6 = (pFVar5->fields).m_PlayerManager;
    if (pFVar6 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_01 = (pFVar6->fields).PlayerBuffSystem;
    if (__this_01 == (BuffSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    BuffSystem__AddNewDebuff(__this_01,iVar2,true,(MethodInfo *)0x0);
  }
LAB_180804046:
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}



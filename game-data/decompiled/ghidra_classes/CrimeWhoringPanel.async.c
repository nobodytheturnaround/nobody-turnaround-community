// ==== CrimeWhoringPanel.<>c.<<ShowPanel>b__7_3>d$$MoveNext -> FUN_180617f00 @ 180617f00

void FUN_180617f00(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  PlayerDataSystem_o *pPVar2;
  PlayerDataModel_o *pPVar3;
  FrameWork_AudioManager_o *__this;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_TaskManager_o *pFVar5;
  System_Collections_Generic_List_string__o *pSVar6;
  undefined8 *puVar7;
  System_Collections_Generic_Dictionary_string__int__o *pSVar8;
  FrameWork_PlayerManager_o *pFVar9;
  NightEventSystem_o *pNVar10;
  longlong lVar11;
  char cVar12;
  int iVar13;
  ET_ETTask_bool__o *pEVar14;
  ET_ETTask_bool__o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c3e09 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x509c8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e09 = '\x01';
  }
  if (*param_1 == 0) {
    pEVar14 = *(ET_ETTask_bool__o **)(param_1 + 10);
    if (pEVar14 == (ET_ETTask_bool__o *)0x0) {
      pEVar14 = (ET_ETTask_bool__o *)0x0;
      param_1[10] = 0;
      param_1[0xb] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar14->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar14->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar14);
      }
      param_1[10] = 0;
      param_1[0xb] = 0;
      *param_1 = -1;
    }
  }
  else {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar9 = (pFVar4->fields).m_PlayerManager;
    if (pFVar9 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar2 = (pFVar9->fields).GetPlayerDataSystem;
    if (pPVar2 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar3 = (pPVar2->fields).model;
    if (pPVar3 == (PlayerDataModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (pPVar3->fields).evilValue = 0;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar9 = (pFVar4->fields).m_PlayerManager;
    if (pFVar9 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_PlayerManager__SetDisAble(pFVar9,false,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar4->fields).m_AudioManager;
    if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__set_EnvirSwitch(__this,false,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar9 = (pFVar4->fields).m_PlayerManager;
    if (pFVar9 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pNVar10 = (pFVar9->fields).nightSystem;
    if (pNVar10 == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar14 = NightEventSystem__isCheckChallengeOver(pNVar10,3,(MethodInfo *)0x0);
    if (pEVar14 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar14;
    if ((pEVar14->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 10) = pEVar14;
      FUN_18123eed0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_CrimeWhoringPanel_<>c_<<ShowPanel>b__7_3>d>__
                   );
      return;
    }
  }
  if (pEVar14 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar12 = FUN_1800028d0(pEVar14);
  if (cVar12 == '\0') {
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar4->fields).m_TaskManager;
    if (pFVar5 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar6 = (pFVar5->fields).completetasklist;
    if (pSVar6 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar12 = System_Collections_Generic_List<Node>__Contains
                       (pSVar6,STR_xiaoxiangzi_27276d8,
                        Method_System_Collections_Generic_List<string>_Contains__);
    lVar11 = Method_System_Collections_Generic_List<string>_Remove__;
    if (cVar12 != '\0') {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar5 = (pFVar4->fields).m_TaskManager;
      if (pFVar5 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar6 = (pFVar5->fields).completetasklist;
      if (pSVar6 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar7 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<string>_Remove__ + 0x18) +
                  0xc0) + 0x110);
      iVar13 = (*(code *)*puVar7)(pSVar6,STR_xiaoxiangzi_27276d8,puVar7);
      if (-1 < iVar13) {
        puVar7 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar11 + 0x18) + 0xc0) + 0x120);
        (*(code *)*puVar7)(pSVar6,iVar13,puVar7);
      }
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar5 = (pFVar4->fields).m_TaskManager;
    if (pFVar5 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar8 = (pFVar5->fields).CacheTaskDic;
    if (pSVar8 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar7 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<string,_int>_ContainsKey__ + 0x18) +
                0xc0) + 0x88);
    iVar13 = (*(code *)*puVar7)(pSVar8,STR_xiaoxiangzi_27276d8,puVar7);
    if (iVar13 < 0) {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar5 = (pFVar4->fields).m_TaskManager;
      if (pFVar5 == (FrameWork_TaskManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar8 = (pFVar5->fields).CacheTaskDic;
      if (pSVar8 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar7 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<string,_int>_Add__ + 0x18) + 0xc0)
                + 0x90);
      (*(code *)*puVar7)(pSVar8,STR_xiaoxiangzi_27276d8,8,2,puVar7);
    }
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar9 = (pFVar4->fields).m_PlayerManager;
    if (pFVar9 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pNVar10 = (pFVar9->fields).nightSystem;
    if (pNVar10 == (NightEventSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    NightEventSystem__ProcessNightFunction
              (pNVar10,0xfa2,3,false,(UnityEngine_Events_UnityAction_o *)0x0,
               (UnityEngine_Events_UnityAction_o *)0x0,(MethodInfo *)0x0);
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}



// ==== NPCNormal.<AgentResetPostion>d__46$$MoveNext @ 180014280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCNormal_<AgentResetPostion>d__46__MoveNext
               (NPCNormal__AgentResetPostion_d__46_o *__this,MethodInfo *method)

{
  FUN_1804ffbf0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== NPCNormal.<BeBornNav>d__41$$MoveNext @ 180014290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCNormal_<BeBornNav>d__41__MoveNext(NPCNormal__BeBornNav_d__41_o *__this,MethodInfo *method)

{
  FUN_180500750(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== NPCNormal.<StartNav>d__42$$MoveNext @ 1800142a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCNormal_<StartNav>d__42__MoveNext(NPCNormal__StartNav_d__42_o *__this,MethodInfo *method)

{
  FUN_180500f00(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== NPCNormal$$Awake @ 1804fcf00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCNormal__Awake(NPCNormal_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  intptr_t *piVar2;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c369b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34170 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34174 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c369b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar2 = Method_NPCNormal____________;
    (pCallback->fields).super.super.method_ptr = *Method_NPCNormal____________;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__AddHandler(__this_00,0x13aa,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCNormal$$Start @ 1804fcfe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCNormal__Start(NPCNormal_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  code *pcVar3;
  NPCConfigData_o *pNVar4;
  System_Object_array *pars;
  undefined8 uVar5;
  float fVar6;
  
  if (DAT_1826c36c5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x341d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x341d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36c5 = '\x01';
  }
  if (DAT_1826ce7a8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)");
    if (pcVar3 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826ce7a8 = pcVar3;
  }
  fVar6 = (float)(*DAT_1826ce7a8)(DAT_182365f50,DAT_18236609c);
  (__this->fields).stopCheckDistance = fVar6;
  pNVar4 = (NPCConfigData_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<NPCConfigData>__);
  (__this->fields).configdata = pNVar4;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).Conf = (pFVar2->fields).m_sceneConf;
  pars = (System_Object_array *)
         Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                   (Method_System_Array_Empty<object>__);
  NPCNormal___________(__this,pars,(MethodInfo *)0x0);
  return;
}


// ==== NPCNormal$$��������� @ 1804fd110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCNormal___________
               (NPCNormal_o *__this,System_Object_array *pars,MethodInfo *method)

{
  RainSkyController_o *__this_00;
  char cVar1;
  bool bVar2;
  undefined8 uVar3;
  UnityEngine_Animator_o *pUVar4;
  longlong lVar5;
  
  if (DAT_1826c3710 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34188 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3418c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3710 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(__this,0);
  if (cVar1 == '\0') {
    uVar3 = UnityEngine_Component__GetComponent<Renderer>(__this);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar1 = UnityEngine_Object__op_Equality(uVar3);
    if (cVar1 == '\0') {
      pUVar4 = (__this->fields).at;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar1 = UnityEngine_Object__op_Equality(pUVar4);
      if (cVar1 != '\0') {
        pUVar4 = (UnityEngine_Animator_o *)UnityEngine_Component__GetComponent<Renderer>(__this);
        (__this->fields).at = pUVar4;
      }
      if ((((RainSkyController_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RainSkyController_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(RainSkyController_TypeInfo);
      }
      __this_00 = RainSkyController_TypeInfo->static_fields->Inst;
      if (__this_00 == (RainSkyController_o *)0x0) {
LAB_1804fd313:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      bVar2 = RainSkyController__isRain(__this_00,(MethodInfo *)0x0);
      pUVar4 = (__this->fields).at;
      if (bVar2) {
        if (pUVar4 == (UnityEngine_Animator_o *)0x0) goto LAB_1804fd313;
        UnityEngine_Animator__SetBoolString(pUVar4,STR_rain_2711350,1,0);
        lVar5 = UnityEngine_Component__GetComponent<Renderer>
                          (__this,Method_UnityEngine_Component_GetComponent<NPCBodyTransform>__);
        if ((lVar5 != 0) &&
           (*(UnityEngine_GameObject_o **)(lVar5 + 0x18) != (UnityEngine_GameObject_o *)0x0)) {
          Extension__SetVisable(*(UnityEngine_GameObject_o **)(lVar5 + 0x18),true,(MethodInfo *)0x0)
          ;
          return;
        }
      }
      else {
        if (pUVar4 == (UnityEngine_Animator_o *)0x0) goto LAB_1804fd313;
        UnityEngine_Animator__SetBoolString(pUVar4,STR_rain_2711350,0,0);
        lVar5 = UnityEngine_Component__GetComponent<Renderer>(__this);
        if ((lVar5 != 0) &&
           (*(UnityEngine_GameObject_o **)(lVar5 + 0x18) != (UnityEngine_GameObject_o *)0x0)) {
          Extension__SetVisable
                    (*(UnityEngine_GameObject_o **)(lVar5 + 0x18),false,(MethodInfo *)0x0);
        }
      }
    }
  }
  return;
}


// ==== NPCNormal$$OnEnable @ 1804fd320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCNormal__OnEnable(NPCNormal_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  System_Collections_Generic_List_NPCNormal__o *pSVar3;
  char cVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3689 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x341b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x341b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3689 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar4 == '\0') {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 == (FrameWork_SceneManager_o *)0x0)) ||
       (pSVar3 = (pFVar2->fields).playerlist,
       pSVar3 == (System_Collections_Generic_List_NPCNormal__o *)0x0)) {
LAB_1804fd443:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar4 = System_Collections_Generic_List<Node>__Contains
                      (pSVar3,__this,Method_System_Collections_Generic_List<NPCNormal>_Contains__);
    if (cVar4 == '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 == (FrameWork_SceneManager_o *)0x0)) ||
         (pSVar3 = (pFVar2->fields).playerlist,
         pSVar3 == (System_Collections_Generic_List_NPCNormal__o *)0x0)) goto LAB_1804fd443;
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar3,__this,Method_System_Collections_Generic_List<NPCNormal>_Add__);
    }
  }
  return;
}


// ==== NPCNormal$$OnDisable @ 1804fd450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCNormal__OnDisable(NPCNormal_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  System_Collections_Generic_List_NPCNormal__o *pSVar3;
  undefined8 *puVar4;
  longlong lVar5;
  char cVar6;
  int iVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36e9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x341a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x341ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36e9 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar6 == '\0') {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 == (FrameWork_SceneManager_o *)0x0)) ||
       (pSVar3 = (pFVar2->fields).playerlist,
       pSVar3 == (System_Collections_Generic_List_NPCNormal__o *)0x0)) {
LAB_1804fd5c3:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar6 = System_Collections_Generic_List<Node>__Contains
                      (pSVar3,__this,Method_System_Collections_Generic_List<NPCNormal>_Contains__);
    lVar5 = Method_System_Collections_Generic_List<NPCNormal>_Remove__;
    if (cVar6 != '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 == (FrameWork_SceneManager_o *)0x0)) ||
         (pSVar3 = (pFVar2->fields).playerlist,
         pSVar3 == (System_Collections_Generic_List_NPCNormal__o *)0x0)) goto LAB_1804fd5c3;
      puVar4 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<NPCNormal>_Remove__ + 0x18)
                  + 0xc0) + 0x110);
      iVar7 = (*(code *)*puVar4)(pSVar3,__this,puVar4);
      if (-1 < iVar7) {
        puVar4 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar5 + 0x18) + 0xc0) + 0x120);
        (*(code *)*puVar4)(pSVar3,iVar7,puVar4);
      }
    }
  }
  return;
}


// ==== NPCNormal$$OnDestroy @ 1804fd5d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCNormal__OnDestroy(NPCNormal_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  System_Collections_Generic_List_NPCNormal__o *pSVar3;
  undefined8 *puVar4;
  FrameWork_MessageManager_o *__this_00;
  longlong lVar5;
  intptr_t *piVar6;
  char cVar7;
  int iVar8;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c366a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x341a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x341a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c366a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar7 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar7 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
     (pSVar3 = (pFVar2->fields).playerlist,
     pSVar3 != (System_Collections_Generic_List_NPCNormal__o *)0x0)) {
    cVar7 = System_Collections_Generic_List<Node>__Contains
                      (pSVar3,__this,Method_System_Collections_Generic_List<NPCNormal>_Contains__);
    lVar5 = Method_System_Collections_Generic_List<NPCNormal>_Remove__;
    if (cVar7 != '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 == (FrameWork_SceneManager_o *)0x0)) ||
         (pSVar3 = (pFVar2->fields).playerlist,
         pSVar3 == (System_Collections_Generic_List_NPCNormal__o *)0x0)) goto LAB_1804fd7a3;
      puVar4 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<NPCNormal>_Remove__ + 0x18)
                  + 0xc0) + 0x110);
      iVar8 = (*(code *)*puVar4)(pSVar3,__this,puVar4);
      if (-1 < iVar8) {
        puVar4 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar5 + 0x18) + 0xc0) + 0x120);
        (*(code *)*puVar4)(pSVar3,iVar8,puVar4);
      }
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar1->fields).m_MessageManager;
      pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
      piVar6 = Method_NPCNormal____________;
      (pCallback->fields).super.super.method_ptr = *Method_NPCNormal____________;
      (pCallback->fields).super.super.method = (intptr_t)piVar6;
      (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__RemoveHandler(__this_00,0x13aa,pCallback,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1804fd7a3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCNormal$$InitComponent @ 1804fd7b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCNormal__InitComponent(NPCNormal_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_AI_NavMeshObstacle_o *pUVar4;
  UnityEngine_Animator_o *pUVar5;
  UnityEngine_AI_NavMeshAgent_o *pUVar6;
  longlong lVar7;
  NPCConfigData_o *pNVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3708 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34190 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34194 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3708 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  pUVar3 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
  (__this->fields).mtransform = pUVar3;
  (__this->fields).findcomplete = (System_Action_o *)0x0;
  (__this->fields).isAttractstall = false;
  pUVar4 = (UnityEngine_AI_NavMeshObstacle_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<NavMeshObstacle>__);
  (__this->fields).mobstacle = pUVar4;
  pUVar5 = (UnityEngine_Animator_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
  (__this->fields).at = pUVar5;
  pUVar6 = (UnityEngine_AI_NavMeshAgent_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<NavMeshAgent>__);
  (__this->fields).agent = pUVar6;
  pUVar4 = (__this->fields).mobstacle;
  if (pUVar4 != (UnityEngine_AI_NavMeshObstacle_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdea0 = pcVar2;
    }
    (*DAT_1826cdea0)(pUVar4,0);
    pUVar6 = (__this->fields).agent;
    if (pUVar6 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cdea0 = pcVar2;
      }
      (*DAT_1826cdea0)(pUVar6,0);
      pUVar6 = (__this->fields).agent;
      if (pUVar6 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar2 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cdea0 = pcVar2;
        }
        (*DAT_1826cdea0)(pUVar6,1);
        pUVar6 = (__this->fields).agent;
        if (pUVar6 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
          if (DAT_1826d3800 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0(
                                          "UnityEngine.AI.NavMeshAgent::set_autoBraking(System.Boolean)"
                                          );
            if (pcVar2 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_autoBraking(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826d3800 = pcVar2;
          }
          (*DAT_1826d3800)(pUVar6,1);
          pUVar6 = (__this->fields).agent;
          if (pUVar6 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
            if (DAT_1826d3780 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0(
                                            "UnityEngine.AI.NavMeshAgent::set_autoRepath(System.Boolean)"
                                            );
              if (pcVar2 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_autoRepath(System.Boolean)")
                ;
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826d3780 = pcVar2;
            }
            (*DAT_1826d3780)(pUVar6,1);
            pUVar6 = (__this->fields).agent;
            if (pUVar6 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
              lVar7 = UnityEngine_AI_NavMeshAgent__get_path(pUVar6,0);
              if (lVar7 != 0) {
                if (DAT_1826d39f8 == (code *)0x0) {
                  pcVar2 = (code *)FUN_180117fa0(
                                                "UnityEngine.AI.NavMeshPath::ClearCornersInternal()"
                                                );
                  if (pcVar2 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.AI.NavMeshPath::ClearCornersInternal()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826d39f8 = pcVar2;
                }
                (*DAT_1826d39f8)(lVar7);
                *(undefined8 *)(lVar7 + 0x18) = 0;
                pNVar8 = (__this->fields).configdata;
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                cVar1 = UnityEngine_Object__op_Equality(pNVar8,0,0);
                if (cVar1 != '\0') {
                  pNVar8 = (NPCConfigData_o *)
                           UnityEngine_Component__GetComponent<Renderer>
                                     (__this,
                                      Method_UnityEngine_Component_GetComponent<NPCConfigData>__);
                  (__this->fields).configdata = pNVar8;
                }
                pNVar8 = (__this->fields).configdata;
                if (pNVar8 != (NPCConfigData_o *)0x0) {
                  (pNVar8->fields).isIdle = false;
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


// ==== NPCNormal$$SetDestion @ 1804fdb30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCNormal__SetDestion
               (NPCNormal_o *__this,UnityEngine_Vector3_o *_endpos,System_Action_o *oncomplete,
               MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  UnityEngine_AI_NavMeshAgent_o *pUVar3;
  NPCConfigData_o *pNVar4;
  UnityEngine_Animator_o *animator;
  UnityEngine_AI_NavMeshObstacle_o *pUVar5;
  char cVar6;
  byte bVar7;
  float fVar8;
  int iVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  System_String_o *name;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined4 local_20;
  
  if (DAT_1826c3641 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x341b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x341bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3641 = '\x01';
  }
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  pUVar3 = (__this->fields).agent;
  if (pUVar3 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    if (DAT_1826d36f0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.AI.NavMeshAgent::set_stoppingDistance(System.Single)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_stoppingDistance(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826d36f0 = pcVar10;
    }
    (*DAT_1826d36f0)(pUVar3,DAT_182365e84);
    local_68._0_4_ = (_endpos->fields).x;
    local_68._4_4_ = (_endpos->fields).y;
    local_60 = (_endpos->fields).z;
    if (DAT_1826d3820 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar13 = FUN_180116240(
                              "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826d3820 = pcVar10;
    }
    cVar6 = (*DAT_1826d3820)(&local_68,&local_40,DAT_1823666b0);
    if (cVar6 != '\0') {
      uVar1 = (undefined4)local_40;
      uVar2 = (undefined4)((ulonglong)local_40 >> 0x20);
      fVar8 = (float)uStack_38;
    }
    else {
      uVar1 = (_endpos->fields).x;
      uVar2 = (_endpos->fields).y;
      fVar8 = (_endpos->fields).z;
    }
    (__this->fields).endPos.fields.x = (float)uVar1;
    (__this->fields).endPos.fields.y = (float)uVar2;
    (__this->fields).endPos.fields.z = fVar8;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar10 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cdc30 = pcVar10;
    }
    lVar11 = (*DAT_1826cdc30)(__this);
    if (lVar11 != 0) {
      local_68 = 0;
      local_60 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar10 == (code *)0x0) {
          uVar13 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cade8 = pcVar10;
      }
      (*DAT_1826cade8)(lVar11,&local_68);
      (__this->fields).startPos.fields.x = (float)(undefined4)local_68;
      (__this->fields).startPos.fields.y = (float)local_68._4_4_;
      (__this->fields).startPos.fields.z = local_60;
      pUVar3 = (__this->fields).agent;
      if (pUVar3 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
        if (DAT_1826d3790 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::get_isOnNavMesh()");
          if (pcVar10 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.AI.NavMeshAgent::get_isOnNavMesh()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826d3790 = pcVar10;
        }
        bVar7 = (*DAT_1826d3790)(pUVar3);
        if ((cVar6 != '\0' & bVar7) == 0) {
          (__this->fields).isUpdate = false;
          pNVar4 = (__this->fields).configdata;
          if (pNVar4 != (NPCConfigData_o *)0x0) {
            (pNVar4->fields).isIdle = true;
            if (DAT_1826cef00 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0(
                                             "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                             );
              if (pcVar10 == (code *)0x0) {
                uVar13 = FUN_180116240(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cef00 = pcVar10;
            }
            iVar9 = (*DAT_1826cef00)(0,2);
            animator = (__this->fields).at;
            if (iVar9 == 0) {
              if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              name = STR_Rest_2711630;
            }
            else {
              if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              name = STR_Rest_0_270f8b0;
            }
            Tools__ForceCrossFade(animator,name,DAT_182365d78,0,DAT_182366b58,(MethodInfo *)0x0);
            pUVar3 = (__this->fields).agent;
            if (pUVar3 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                               );
                if (pcVar10 == (code *)0x0) {
                  uVar13 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826cdea0 = pcVar10;
              }
              (*DAT_1826cdea0)(pUVar3,0);
              pUVar5 = (__this->fields).mobstacle;
              if (pUVar5 != (UnityEngine_AI_NavMeshObstacle_o *)0x0) {
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                 );
                  if (pcVar10 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cdea0 = pcVar10;
                }
                (*DAT_1826cdea0)(pUVar5,1);
                pUVar5 = (__this->fields).mobstacle;
                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                puVar12 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_58,0);
                if (pUVar5 != (UnityEngine_AI_NavMeshObstacle_o *)0x0) {
                  local_68 = *puVar12;
                  local_60 = *(float *)(puVar12 + 1);
                  if (DAT_1826d3870 == (code *)0x0) {
                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.AI.NavMeshObstacle::set_velocity_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar10 == (code *)0x0) {
                      uVar13 = FUN_180116240(
                                            "UnityEngine.AI.NavMeshObstacle::set_velocity_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826d3870 = pcVar10;
                  }
                  (*DAT_1826d3870)(pUVar5,&local_68);
                  (__this->fields).isAttractstall = true;
                  pNVar4 = (__this->fields).configdata;
                  if (pNVar4 != (NPCConfigData_o *)0x0) {
                    NPCConfigData__set_curstate(pNVar4,1,(MethodInfo *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
        else {
          pUVar3 = (__this->fields).agent;
          if (pUVar3 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
            if (DAT_1826d39a0 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::ResetPath()");
              if (pcVar10 == (code *)0x0) {
                uVar13 = FUN_180116240("UnityEngine.AI.NavMeshAgent::ResetPath()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826d39a0 = pcVar10;
            }
            (*DAT_1826d39a0)(pUVar3);
            pUVar3 = (__this->fields).agent;
            if (pUVar3 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                               );
                if (pcVar10 == (code *)0x0) {
                  uVar13 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826cdea0 = pcVar10;
              }
              (*DAT_1826cdea0)(pUVar3,0);
              pUVar3 = (__this->fields).agent;
              if (pUVar3 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                 );
                  if (pcVar10 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cdea0 = pcVar10;
                }
                (*DAT_1826cdea0)(pUVar3,1);
                pUVar3 = (__this->fields).agent;
                if (pUVar3 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                  local_68._0_4_ = (__this->fields).endPos.fields.x;
                  local_68._4_4_ = (__this->fields).endPos.fields.y;
                  local_60 = (__this->fields).endPos.fields.z;
                  if (DAT_1826d3630 == (code *)0x0) {
                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.AI.NavMeshAgent::SetDestination_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar10 == (code *)0x0) {
                      uVar13 = FUN_180116240(
                                            "UnityEngine.AI.NavMeshAgent::SetDestination_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826d3630 = pcVar10;
                  }
                  (*DAT_1826d3630)(pUVar3,&local_68);
                  (__this->fields).findcomplete = oncomplete;
                  (__this->fields).isAttractstall = true;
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


// ==== NPCNormal$$BeBornNav @ 1804fe170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCNormal__BeBornNav(NPCNormal_o *__this,bool _isGroup,MethodInfo *method)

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
  NPCNormal_o *local_20;
  undefined1 local_18;
  undefined8 local_17;
  undefined4 local_f;
  undefined2 local_b;
  undefined1 local_9;
  
  if (DAT_1826c36fa == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34178 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3417c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36fa = '\x01';
  }
  local_44 = 0;
  local_17 = 0;
  local_f = 0;
  local_b = 0;
  local_9 = 0;
  local_20 = __this;
  local_18 = _isGroup;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1804fe247;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1804fe247:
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
  FUN_180c23e00(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<NPCNormal_<BeBornNav>d__41>__
               );
  return;
}


// ==== NPCNormal$$StartNav @ 1804fe2b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCNormal__StartNav(NPCNormal_o *__this,Node_o *start,Node_o *end,uint8_t avoidpriority,
                        bool _isGroup,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  longlong *plStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  NPCNormal_o *pNStack_60;
  Node_o *local_58;
  Node_o *pNStack_50;
  ulonglong local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c370a == '\0') {
    local_a8 = (longlong *)0x0;
    uStack_a0 = 0;
    uStack_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x341c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x341cc + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c370a = '\x01';
  }
  local_88 = 0;
  plStack_80 = (longlong *)0x0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  local_48 = (ulonglong)CONCAT11(avoidpriority,_isGroup);
  pNStack_60 = __this;
  local_58 = start;
  pNStack_50 = end;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1804fe3b0;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1804fe3b0:
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_90 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  local_88 = CONCAT44(local_88._4_4_,0xffffffff);
  local_a8 = plVar2;
  plStack_80 = plVar2;
  FUN_180c23ef0(&local_a8,&local_88,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<NPCNormal_<StartNav>d__42>__
               );
  return;
}


// ==== NPCNormal$$IsMoving @ 1804fe410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NPCNormal__IsMoving(NPCNormal_o *__this,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  char cVar2;
  undefined1 uVar3;
  code *pcVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  float fVar8;
  float fVar9;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c36a0 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34198 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3419c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36a0 = '\x01';
  }
  pUVar1 = (__this->fields).agent;
  if (pUVar1 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_1804fe6a7;
  if (DAT_1826cde70 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cde70 = pcVar4;
  }
  cVar2 = (*DAT_1826cde70)(pUVar1);
  if (cVar2 == '\0') {
    return false;
  }
  pUVar1 = (__this->fields).agent;
  if (pUVar1 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_1804fe6a7;
  if (DAT_1826d3778 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::get_pathPending()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.AI.NavMeshAgent::get_pathPending()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826d3778 = pcVar4;
  }
  cVar2 = (*DAT_1826d3778)(pUVar1);
  if (cVar2 == '\0') {
    pUVar1 = (__this->fields).agent;
    if (pUVar1 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_1804fe6a7;
    if (DAT_1826d3910 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::get_remainingDistance()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.AI.NavMeshAgent::get_remainingDistance()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d3910 = pcVar4;
    }
    fVar8 = (float)(*DAT_1826d3910)(pUVar1);
    pUVar1 = (__this->fields).agent;
    if (pUVar1 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_1804fe6a7;
    if (DAT_1826d3698 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::get_stoppingDistance()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.AI.NavMeshAgent::get_stoppingDistance()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d3698 = pcVar4;
    }
    fVar9 = (float)(*DAT_1826d3698)(pUVar1);
    if (fVar9 < fVar8) goto LAB_1804fe633;
    pUVar1 = (__this->fields).agent;
    if (pUVar1 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_1804fe6a7;
    local_58 = 0;
    local_50 = 0;
    if (DAT_1826d3a08 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.AI.NavMeshAgent::get_velocity_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.AI.NavMeshAgent::get_velocity_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d3a08 = pcVar4;
    }
    (*DAT_1826d3a08)(pUVar1,&local_58);
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    puVar5 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_38,0);
    local_48 = *puVar5;
    local_40 = *(undefined4 *)(puVar5 + 1);
    local_38 = local_58;
    local_30 = CONCAT44(local_30._4_4_,local_50);
    uVar3 = UnityEngine_Vector3__op_Inequality(&local_38,&local_48,0);
  }
  else {
LAB_1804fe633:
    uVar3 = 1;
  }
  pUVar1 = (__this->fields).agent;
  if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
    if (DAT_1826cde70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cde70 = pcVar4;
    }
    cVar2 = (*DAT_1826cde70)(pUVar1);
    uVar7 = 0;
    if (cVar2 != '\0') {
      uVar7 = uVar3;
    }
    return (bool)uVar7;
  }
LAB_1804fe6a7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCNormal$$CheckGroupNPC @ 1804fe720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCNormal__CheckGroupNPC(NPCNormal_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Animator_o *pUVar3;
  char cVar4;
  longlong lVar5;
  code *pcVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  ulonglong local_30;
  undefined8 local_28;
  
  if (DAT_1826c364c == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34180 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34184 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c364c = '\x01';
  }
  pUVar2 = (__this->fields).GroupNPC;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pUVar2,0,0);
  if (cVar4 != '\0') {
    return;
  }
  iVar1 = (__this->fields).resetPathNum;
  pUVar2 = (__this->fields).GroupNPC;
  if ((pUVar2 != (UnityEngine_GameObject_o *)0x0) &&
     (lVar5 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar2,Method_UnityEngine_GameObject_GetComponent<NPCNormal>__), lVar5 != 0
     )) {
    if (iVar1 < *(int *)(lVar5 + 0xa0)) {
      return;
    }
    pUVar2 = (__this->fields).GroupNPC;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cbf40 = pcVar6;
      }
      lVar5 = (*DAT_1826cbf40)(pUVar2);
      if (lVar5 != 0) {
        local_48 = 0;
        local_40 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cade8 = pcVar6;
        }
        (*DAT_1826cade8)(lVar5,&local_48);
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cdc30 = pcVar6;
        }
        lVar5 = (*DAT_1826cdc30)(__this);
        if (lVar5 != 0) {
          local_38 = 0;
          local_30 = local_30 & 0xffffffff00000000;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar6 == (code *)0x0) {
              uVar8 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cade8 = pcVar6;
          }
          (*DAT_1826cade8)(lVar5,&local_38);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_58 = CONCAT44(local_48._4_4_ - local_38._4_4_,(float)local_48 - (float)local_38);
          local_50 = local_40 - (float)local_30;
          puVar7 = (undefined8 *)FUN_181c169d0(&local_38,&local_58);
          uVar8 = *puVar7;
          fVar9 = *(float *)(puVar7 + 1);
          local_48._0_4_ = (__this->fields).endPos.fields.x;
          local_48._4_4_ = (__this->fields).endPos.fields.y;
          local_40 = (__this->fields).endPos.fields.z;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cdc30 = pcVar6;
          }
          lVar5 = (*DAT_1826cdc30)(__this);
          if (lVar5 != 0) {
            local_38 = 0;
            local_30 = local_30 & 0xffffffff00000000;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar6 == (code *)0x0) {
                uVar8 = FUN_180116240(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cade8 = pcVar6;
            }
            (*DAT_1826cade8)(lVar5,&local_38);
            local_58 = CONCAT44(local_48._4_4_ - local_38._4_4_,(float)local_48 - (float)local_38);
            local_50 = local_40 - (float)local_30;
            puVar7 = (undefined8 *)FUN_181c169d0(&local_48,&local_58);
            local_38 = *puVar7;
            local_30 = CONCAT44(local_30._4_4_,*(undefined4 *)(puVar7 + 1));
            local_48 = uVar8;
            local_40 = fVar9;
            fVar9 = (float)UnityEngine_Vector3__Angle(&local_48,&local_38,0);
            if (DAT_1823666ec < fVar9) {
              lVar5 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
              if (lVar5 == 0) goto LAB_1804fec0a;
              local_48 = 0;
              local_40 = 0.0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar6 == (code *)0x0) {
                  uVar8 = FUN_180116240(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cade8 = pcVar6;
              }
              (*DAT_1826cade8)(lVar5,&local_48);
              pUVar2 = (__this->fields).GroupNPC;
              if ((pUVar2 == (UnityEngine_GameObject_o *)0x0) ||
                 (lVar5 = UnityEngine_GameObject__get_transform(pUVar2,0), lVar5 == 0))
              goto LAB_1804fec0a;
              local_38 = 0;
              local_30 = local_30 & 0xffffffff00000000;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar6 == (code *)0x0) {
                  uVar8 = FUN_180116240(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cade8 = pcVar6;
              }
              (*DAT_1826cade8)(lVar5,&local_38);
              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              local_58 = local_38;
              local_50 = (float)local_30;
              local_38 = local_48;
              local_30 = CONCAT44(local_30._4_4_,local_40);
              fVar9 = (float)UnityEngine_Vector3__Distance(&local_38,&local_58,0);
              if (fVar9 < DAT_182366168) {
                if (DAT_182365edc <= fVar9) {
                  return;
                }
                pUVar3 = (__this->fields).at;
                if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
                  UnityEngine_Animator__set_speed(pUVar3,DAT_182365f50,0);
                  pUVar3 = (__this->fields).at;
                  if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
                    UnityEngine_Animator__get_speed(pUVar3,0);
                    return;
                  }
                }
                goto LAB_1804fec0a;
              }
              pUVar3 = (__this->fields).at;
              if (pUVar3 == (UnityEngine_Animator_o *)0x0) goto LAB_1804fec0a;
              fVar10 = (float)UnityEngine_Animator__get_speed(pUVar3,0);
              fVar9 = DAT_182365eb0;
            }
            else {
              pUVar3 = (__this->fields).at;
              if (pUVar3 == (UnityEngine_Animator_o *)0x0) goto LAB_1804fec0a;
              fVar10 = (float)UnityEngine_Animator__get_speed(pUVar3,0);
              fVar9 = DAT_182365f50;
            }
            if (fVar10 != fVar9) {
              pUVar3 = (__this->fields).at;
              if (pUVar3 == (UnityEngine_Animator_o *)0x0) goto LAB_1804fec0a;
              UnityEngine_Animator__set_speed(pUVar3,fVar9,0);
            }
            return;
          }
        }
      }
    }
  }
LAB_1804fec0a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCNormal$$SetNPCState @ 1804fecc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCNormal__SetNPCState(NPCNormal_o *__this,int32_t state,MethodInfo *method)

{
  UnityEngine_AI_NavMeshAgent_o *pUVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  UnityEngine_Animator_o *pUVar5;
  Il2CppMethodPointer local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c368d == '\0') {
    local_28 = (Il2CppMethodPointer)0x0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x341c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x341c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c368d = '\x01';
  }
  if (state == 0) {
    pUVar1 = (__this->fields).agent;
    if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
      if (DAT_1826d3670 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::set_isStopped(System.Boolean)")
        ;
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.AI.NavMeshAgent::set_isStopped(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d3670 = pcVar3;
      }
      (*DAT_1826d3670)(pUVar1,0);
      pUVar5 = (__this->fields).at;
      if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
        uVar4 = 1;
        goto LAB_1804fed9a;
      }
    }
  }
  else {
    if (state != 1) {
      return;
    }
    pUVar1 = (__this->fields).agent;
    if (pUVar1 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
      if (DAT_1826d3790 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::get_isOnNavMesh()");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.AI.NavMeshAgent::get_isOnNavMesh()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d3790 = pcVar3;
      }
      cVar2 = (*DAT_1826d3790)(pUVar1);
      if (cVar2 != '\0') {
        pUVar1 = (__this->fields).agent;
        if (pUVar1 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_1804fee0d;
        UnityEngine_AI_NavMeshAgent__set_isStopped(pUVar1,1,0);
      }
      pUVar5 = (__this->fields).at;
      if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
        uVar4 = 0;
LAB_1804fed9a:
        UnityEngine_Animator__SetBoolString(pUVar5,STR_walk_2736828,uVar4,0);
        return;
      }
    }
  }
LAB_1804fee0d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCNormal$$AgentResetPostion @ 1804fee30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCNormal__AgentResetPostion(NPCNormal_o *__this,MethodInfo *method)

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
  NPCNormal_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c36f9 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34168 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3416c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36f9 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_1804feeeb;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1804feeeb:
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
  FUN_180c23d10(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<NPCNormal_<AgentResetPostion>d__46>__
               );
  return;
}


// ==== NPCNormal$$UpdateData @ 1804fef50

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCNormal__UpdateData(NPCNormal_o *__this,MethodInfo *method)

{
  float *pfVar1;
  undefined8 uVar2;
  UnityEngine_GameObject_o *pUVar3;
  NPCConfigData_o *pNVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_AI_NavMeshAgent_o *pUVar6;
  SceneConf_o *pSVar7;
  UnityEngine_Animator_o *pUVar8;
  UnityEngine_AI_NavMeshObstacle_o *pUVar9;
  FrameWork_TimerCallback_o *__this_00;
  char cVar10;
  int iVar11;
  code *pcVar12;
  longlong lVar13;
  undefined8 uVar14;
  float fVar15;
  undefined8 local_a8;
  float local_a0;
  undefined8 local_98;
  float local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined4 local_20;
  
  if (DAT_1826c36fb == '\0') {
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x341d8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36fb = '\x01';
  }
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  pUVar3 = (__this->fields).PlayerPrefab;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar10 = UnityEngine_Object__op_Equality(pUVar3);
  if (cVar10 == '\0') {
    pNVar4 = (__this->fields).configdata;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar10 = UnityEngine_Object__op_Inequality(pNVar4);
    if (cVar10 != '\0') {
      pNVar4 = (__this->fields).configdata;
      if (pNVar4 == (NPCConfigData_o *)0x0) goto LAB_1804ff951;
      NPCConfigData__UpdateData(pNVar4,(MethodInfo *)0x0);
    }
    pNVar4 = (__this->fields).configdata;
    if (pNVar4 != (NPCConfigData_o *)0x0) {
      if (((pNVar4->fields)._curstate == 1) || ((__this->fields).isUpdate == false)) {
        return;
      }
      if ((__this->fields).isAttractstall == false) {
        if ((__this->fields).isTempSearch != false) {
          return;
        }
        iVar11 = UnityEngine_Time__get_frameCount(0);
        if (iVar11 % (__this->fields).interval != 0) {
          return;
        }
        if ((__this->fields).agent != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
          cVar10 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh();
          if (cVar10 == '\0') {
            pUVar5 = (__this->fields).mtransform;
            if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_1804ff951;
            local_98 = 0;
            local_90 = 0.0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar14 = FUN_180116240(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826cade8 = pcVar12;
            }
            (*DAT_1826cade8)(pUVar5,&local_98);
            local_a8 = local_98;
            local_a0 = local_90;
            if (DAT_1826d3820 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar14 = FUN_180116240(
                                      "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826d3820 = pcVar12;
            }
            cVar10 = (*DAT_1826d3820)(&local_a8,&local_68,DAT_182366690,1);
            if (cVar10 != '\0') {
              pUVar6 = (__this->fields).agent;
              if (pUVar6 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_1804ff951;
              local_a8 = local_68;
              local_a0 = (float)uStack_60;
              if (DAT_1826d3a00 == (code *)0x0) {
                pcVar12 = (code *)FUN_180117fa0(
                                               "UnityEngine.AI.NavMeshAgent::Warp_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar12 == (code *)0x0) {
                  uVar14 = FUN_180116240(
                                        "UnityEngine.AI.NavMeshAgent::Warp_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar14,0);
                }
                DAT_1826d3a00 = pcVar12;
              }
              cVar10 = (*DAT_1826d3a00)(pUVar6);
              if (cVar10 != '\0') {
                pUVar5 = (__this->fields).mtransform;
                if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_1804ff951;
                local_a8 = local_68;
                local_a0 = (float)uStack_60;
                if (DAT_1826cb220 == (code *)0x0) {
                  pcVar12 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                 );
                  if (pcVar12 == (code *)0x0) {
                    uVar14 = FUN_180116240(
                                          "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar14,0);
                  }
                  DAT_1826cb220 = pcVar12;
                }
                (*DAT_1826cb220)(pUVar5);
              }
            }
          }
          if ((__this->fields).isGroup != false) {
            if ((__this->fields).agent == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_1804ff951;
            fVar15 = (float)UnityEngine_AI_NavMeshAgent__get_remainingDistance();
            if (DAT_1823663e8 <= fVar15) {
              NPCNormal__CheckGroupNPC(__this,(MethodInfo *)0x0);
            }
          }
          pUVar6 = (__this->fields).agent;
          if (pUVar6 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
            if (DAT_1826d3950 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::get_pathStatus()");
              if (pcVar12 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.AI.NavMeshAgent::get_pathStatus()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826d3950 = pcVar12;
            }
            iVar11 = (*DAT_1826d3950)(pUVar6);
            if (iVar11 != 0) {
LAB_1804ff391:
              NPCNormal__AgentResetPostion(__this,(MethodInfo *)0x0);
              return;
            }
            pUVar5 = (__this->fields).mtransform;
            if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
              local_98 = 0;
              local_90 = 0.0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar12 = (code *)FUN_180117fa0(
                                               "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar12 == (code *)0x0) {
                  uVar14 = FUN_180116240(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar14,0);
                }
                DAT_1826cade8 = pcVar12;
              }
              (*DAT_1826cade8)(pUVar5,&local_98);
              uVar2._0_4_ = (__this->fields).endPos.fields.x;
              uVar2._4_4_ = (__this->fields).endPos.fields.y;
              fVar15 = (__this->fields).endPos.fields.z;
              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              local_88 = local_98;
              local_80 = CONCAT44(local_80._4_4_,local_90);
              local_a8 = uVar2;
              local_a0 = fVar15;
              fVar15 = (float)UnityEngine_Vector3__Distance(&local_88,&local_a8,0);
              if ((__this->fields).stopCheckDistance < fVar15) {
                if ((__this->fields).agent != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                  cVar10 = UnityEngine_AI_NavMeshAgent__get_pathPending();
                  if (cVar10 != '\0') {
                    return;
                  }
                  pUVar6 = (__this->fields).agent;
                  if (pUVar6 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                    if (DAT_1826d3a28 == (code *)0x0) {
                      pcVar12 = (code *)FUN_180117fa0("UnityEngine.AI.NavMeshAgent::get_hasPath()");
                      if (pcVar12 == (code *)0x0) {
                        uVar14 = FUN_180116240("UnityEngine.AI.NavMeshAgent::get_hasPath()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar14,0);
                      }
                      DAT_1826d3a28 = pcVar12;
                    }
                    cVar10 = (*DAT_1826d3a28)(pUVar6);
                    if (cVar10 != '\0') {
                      return;
                    }
                    goto LAB_1804ff391;
                  }
                }
              }
              else {
                pUVar5 = (__this->fields).mtransform;
                if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                  local_a8 = 0;
                  local_a0 = 0.0;
                  if (DAT_1826cade8 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar12 == (code *)0x0) {
                      uVar14 = FUN_180116240(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar14,0);
                    }
                    DAT_1826cade8 = pcVar12;
                  }
                  (*DAT_1826cade8)(pUVar5,&local_a8);
                  pUVar3 = (__this->fields).PlayerPrefab;
                  if ((pUVar3 != (UnityEngine_GameObject_o *)0x0) &&
                     (lVar13 = UnityEngine_GameObject__get_transform(pUVar3,0), lVar13 != 0)) {
                    local_98 = 0;
                    local_90 = 0.0;
                    if (DAT_1826cade8 == (code *)0x0) {
                      pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar12 == (code *)0x0) {
                        uVar14 = FUN_180116240(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar14,0);
                      }
                      DAT_1826cade8 = pcVar12;
                    }
                    (*DAT_1826cade8)(lVar13,&local_98);
                    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    local_88 = local_98;
                    local_80 = CONCAT44(local_80._4_4_,local_90);
                    local_98 = local_a8;
                    local_90 = local_a0;
                    fVar15 = (float)UnityEngine_Vector3__Distance(&local_98,&local_88,0);
                    pSVar7 = (__this->fields).Conf;
                    if (pSVar7 != (SceneConf_o *)0x0) {
                      pfVar1 = &(pSVar7->fields).NPCDestroyDistance;
                      if (fVar15 < *pfVar1 || fVar15 == *pfVar1) goto LAB_1804ff391;
                      lVar13 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                         ();
                      if (lVar13 != 0) {
                        UnityEngine_GameObject__SetActive(lVar13,0,0);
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
      else {
        pUVar6 = (__this->fields).agent;
        if (pUVar6 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
          cVar10 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh(pUVar6,0);
          if (cVar10 == '\0') {
            lVar13 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
            if (lVar13 == 0) goto LAB_1804ff951;
            local_a8 = 0;
            local_a0 = 0.0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar14 = FUN_180116240(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826cade8 = pcVar12;
            }
            (*DAT_1826cade8)(lVar13,&local_a8);
            local_88 = local_a8;
            local_80 = CONCAT44(local_80._4_4_,local_a0);
            if (DAT_1826d3820 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0(
                                             "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                                             );
              if (pcVar12 == (code *)0x0) {
                uVar14 = FUN_180116240(
                                      "UnityEngine.AI.NavMesh::SamplePosition_Injected(UnityEngine.Vector3&,UnityEngine.AI.NavMeshHit&,System.Single,System.Int32)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826d3820 = pcVar12;
            }
            cVar10 = (*DAT_1826d3820)(&local_88,&local_40);
            if (cVar10 != '\0') {
              pUVar6 = (__this->fields).agent;
              if (pUVar6 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto LAB_1804ff951;
              local_88 = local_40;
              local_80 = CONCAT44(local_80._4_4_,(undefined4)uStack_38);
              if (DAT_1826d3a00 == (code *)0x0) {
                pcVar12 = (code *)FUN_180117fa0(
                                               "UnityEngine.AI.NavMeshAgent::Warp_Injected(UnityEngine.Vector3&)"
                                               );
                if (pcVar12 == (code *)0x0) {
                  uVar14 = FUN_180116240(
                                        "UnityEngine.AI.NavMeshAgent::Warp_Injected(UnityEngine.Vector3&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar14,0);
                }
                DAT_1826d3a00 = pcVar12;
              }
              cVar10 = (*DAT_1826d3a00)(pUVar6,&local_88);
              if (cVar10 != '\0') {
                pUVar5 = (__this->fields).mtransform;
                if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_1804ff951;
                local_88 = local_40;
                local_80 = CONCAT44(local_80._4_4_,(undefined4)uStack_38);
                if (DAT_1826cb220 == (code *)0x0) {
                  pcVar12 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                 );
                  if (pcVar12 == (code *)0x0) {
                    uVar14 = FUN_180116240(
                                          "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar14,0);
                  }
                  DAT_1826cb220 = pcVar12;
                }
                (*DAT_1826cb220)(pUVar5,&local_88);
              }
            }
          }
          pUVar6 = (__this->fields).agent;
          if (pUVar6 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
            cVar10 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh(pUVar6,0);
            if (cVar10 == '\0') {
              pNVar4 = (__this->fields).configdata;
              if (pNVar4 != (NPCConfigData_o *)0x0) {
                NPCConfigData__set_curstate(pNVar4,1,(MethodInfo *)0x0);
                pNVar4 = (__this->fields).configdata;
                if (pNVar4 != (NPCConfigData_o *)0x0) {
                  (pNVar4->fields).isIdle = true;
                  pUVar8 = (__this->fields).at;
                  if (pUVar8 != (UnityEngine_Animator_o *)0x0) {
                    UnityEngine_Animator__SetBoolString(pUVar8,STR_walk_2736828,0);
                    pUVar8 = (__this->fields).at;
                    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    Tools__ForceCrossFade
                              (pUVar8,STR_idle01_2711618,0.0,0,DAT_182366b58,(MethodInfo *)0x0);
                    pUVar6 = (__this->fields).agent;
                    if (pUVar6 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                      UnityEngine_Behaviour__set_enabled(pUVar6,0,0);
                      pUVar9 = (__this->fields).mobstacle;
                      if (pUVar9 != (UnityEngine_AI_NavMeshObstacle_o *)0x0) {
                        UnityEngine_Behaviour__set_enabled(pUVar9,1,0);
                        return;
                      }
                    }
                  }
                }
              }
            }
            else {
              lVar13 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
              if (lVar13 != 0) {
                local_a8 = 0;
                local_a0 = 0.0;
                if (DAT_1826cade8 == (code *)0x0) {
                  pcVar12 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                 );
                  if (pcVar12 == (code *)0x0) {
                    uVar14 = FUN_180116240(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar14,0);
                  }
                  DAT_1826cade8 = pcVar12;
                }
                (*DAT_1826cade8)(lVar13,&local_a8);
                uVar14._0_4_ = (__this->fields).endPos.fields.x;
                uVar14._4_4_ = (__this->fields).endPos.fields.y;
                fVar15 = (__this->fields).endPos.fields.z;
                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                local_80 = CONCAT44(local_80._4_4_,fVar15);
                local_98 = local_a8;
                local_90 = local_a0;
                local_88 = uVar14;
                fVar15 = (float)UnityEngine_Vector3__Distance(&local_98,&local_88);
                if (DAT_182365eb0 < fVar15) {
                  return;
                }
                pNVar4 = (__this->fields).configdata;
                if (pNVar4 != (NPCConfigData_o *)0x0) {
                  NPCConfigData__set_curstate(pNVar4,1,(MethodInfo *)0x0);
                  pNVar4 = (__this->fields).configdata;
                  if (pNVar4 != (NPCConfigData_o *)0x0) {
                    (pNVar4->fields).isIdle = true;
                    pUVar8 = (__this->fields).at;
                    if (pUVar8 != (UnityEngine_Animator_o *)0x0) {
                      UnityEngine_Animator__SetBoolString(pUVar8,STR_walk_2736828,0);
                      pUVar8 = (__this->fields).at;
                      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      Tools__ForceCrossFade
                                (pUVar8,STR_idle01_2711618,0.0,0,DAT_182366b58,(MethodInfo *)0x0);
                      pUVar6 = (__this->fields).agent;
                      if (pUVar6 != (UnityEngine_AI_NavMeshAgent_o *)0x0) {
                        UnityEngine_Behaviour__set_enabled(pUVar6,0,0);
                        pUVar9 = (__this->fields).mobstacle;
                        if (pUVar9 != (UnityEngine_AI_NavMeshObstacle_o *)0x0) {
                          UnityEngine_Behaviour__set_enabled(pUVar9,1,0);
                          __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).findcomplete;
                          if (__this_00 == (FrameWork_TimerCallback_o *)0x0) {
                            return;
                          }
                          FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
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
  else {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar12 == (code *)0x0) {
        uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826cda70 = pcVar12;
    }
    lVar13 = (*DAT_1826cda70)(__this);
    if (lVar13 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar12 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826ccce0 = pcVar12;
      }
      (*DAT_1826ccce0)(lVar13,0);
      return;
    }
  }
LAB_1804ff951:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NPCNormal$$.ctor @ 1804ffab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCNormal___ctor(NPCNormal_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  System_Collections_Generic_List_GameObject__o *pSVar2;
  undefined8 *puVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3702 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x341e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x341e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3702 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).colliderlist = pSVar2;
  pSVar2 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).checkTempTarget = pSVar2;
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar3 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar1 = *puVar3;
  (__this->fields).agentForward.fields.x = (float)(int)uVar1;
  (__this->fields).agentForward.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__this->fields).agentForward.fields.z = *(float *)(puVar3 + 1);
  (__this->fields).interval = 0x14;
  (__this->fields).resetPathNum = 1;
  puVar3 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
  uVar1 = *puVar3;
  (__this->fields).lastpos.fields.x = (float)(int)uVar1;
  (__this->fields).lastpos.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__this->fields).lastpos.fields.z = *(float *)(puVar3 + 1);
  (__this->fields).stopCheckDistance = 0.4;
  UnityEngine_Component___ctor(__this,0);
  return;
}



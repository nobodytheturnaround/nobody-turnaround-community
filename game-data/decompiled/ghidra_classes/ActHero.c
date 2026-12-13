// ==== LOLMini.ActHero$$.ctor @ 180973180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_ActHero___ctor
               (LOLMini_ActHero_o *__this,UnityEngine_GameObject_o *go,int32_t level,
               LOLMini_Attr_o *attr,LOLMini_HeroData_o *hd,int32_t p,MethodInfo *method)

{
  LOLMini_GamePlay_o *pLVar1;
  LOLMini_SmallDota2DGamePanel_o *pLVar2;
  LOLMini_FSMSystem_o *pLVar3;
  LOLMini_FSMState_o *__this_00;
  LOLMini_FSMState_o *__this_01;
  LOLMini_StateMoveWithSoldier_o *pLVar4;
  LOLMini_FSMState_o *__this_02;
  LOLMini_FSMState_o *__this_03;
  LOLMini_FSMState_o *__this_04;
  LOLMini_FSMState_o *__this_05;
  code *pcVar5;
  UnityEngine_Transform_o *parent;
  UnityEngine_GameObject_o *pUVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong *plVar11;
  int32_t iVar12;
  undefined1 local_b8 [8];
  ulonglong uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float fStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  LOLMini_SmallDota2DGamePanel_o *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  if (DAT_1826c4f80 == '\0') {
    local_b8 = (undefined1  [8])0x0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x498 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x49c + DAT_1826bf490),
                  local_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f80 = '\x01';
  }
  if ((((LOLMini_Actor_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_Actor_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  LOLMini_Actor___ctor((LOLMini_Actor_o *)__this,go,attr,(MethodInfo *)0x0);
  (__this->fields).super.position = p;
  pLVar3 = (LOLMini_FSMSystem_o *)FUN_18011e230(LOLMini_FSMSystem_TypeInfo);
  LOLMini_FSMSystem___ctor(pLVar3,(LOLMini_Actor_o *)__this,(MethodInfo *)0x0);
  (__this->fields).super.fsmSystem = pLVar3;
  (__this->fields).super.aiLevel = level;
  __this_00 = (LOLMini_FSMState_o *)FUN_18011e230(LOLMini_StateHeroInit_TypeInfo);
  LOLMini_FSMState___ctor(__this_00,pLVar3,(MethodInfo *)0x0);
  (__this_00->fields).stateID = 0xb;
  pLVar3 = (__this->fields).super.fsmSystem;
  __this_01 = (LOLMini_FSMState_o *)FUN_18011e230(LOLMini_StateAttackEnemy_TypeInfo);
  LOLMini_FSMState___ctor(__this_01,pLVar3,(MethodInfo *)0x0);
  (__this_01->fields).stateID = 3;
  pLVar3 = (__this->fields).super.fsmSystem;
  pLVar4 = (LOLMini_StateMoveWithSoldier_o *)FUN_18011e230(LOLMini_StateMoveWithSoldier_TypeInfo);
  LOLMini_FSMState___ctor((LOLMini_FSMState_o *)pLVar4,pLVar3,(MethodInfo *)0x0);
  (pLVar4->fields).super.stateID = 2;
  (__this->fields).moveWithSoldier = pLVar4;
  pLVar3 = (__this->fields).super.fsmSystem;
  __this_02 = (LOLMini_FSMState_o *)FUN_18011e230(LOLMini_StateAwayTower_TypeInfo);
  LOLMini_FSMState___ctor(__this_02,pLVar3,(MethodInfo *)0x0);
  (__this_02->fields).stateID = 5;
  pLVar3 = (__this->fields).super.fsmSystem;
  __this_03 = (LOLMini_FSMState_o *)FUN_18011e230(LOLMini_StateReturnBack_TypeInfo);
  LOLMini_FSMState___ctor(__this_03,pLVar3,(MethodInfo *)0x0);
  (__this_03->fields).stateID = 8;
  pLVar3 = (__this->fields).super.fsmSystem;
  __this_04 = (LOLMini_FSMState_o *)FUN_18011e230(LOLMini_StateKillActor_TypeInfo);
  LOLMini_FSMState___ctor(__this_04,pLVar3,(MethodInfo *)0x0);
  (__this_04->fields).stateID = 9;
  pLVar3 = (__this->fields).super.fsmSystem;
  __this_05 = (LOLMini_FSMState_o *)FUN_18011e230(LOLMini_StateKillActorNoStop_TypeInfo);
  LOLMini_FSMState___ctor(__this_05,pLVar3,(MethodInfo *)0x0);
  (__this_05->fields).stateID = 10;
  pLVar3 = (__this->fields).super.fsmSystem;
  if (pLVar3 == (LOLMini_FSMSystem_o *)0x0) {
LAB_18097387c:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  LOLMini_FSMSystem__AddState(pLVar3,__this_00,(MethodInfo *)0x0);
  pLVar3 = (__this->fields).super.fsmSystem;
  if (pLVar3 == (LOLMini_FSMSystem_o *)0x0) goto LAB_18097387c;
  LOLMini_FSMSystem__AddState(pLVar3,__this_03,(MethodInfo *)0x0);
  pLVar3 = (__this->fields).super.fsmSystem;
  if (pLVar3 == (LOLMini_FSMSystem_o *)0x0) goto LAB_18097387c;
  LOLMini_FSMSystem__AddState(pLVar3,__this_01,(MethodInfo *)0x0);
  pLVar3 = (__this->fields).super.fsmSystem;
  if (pLVar3 == (LOLMini_FSMSystem_o *)0x0) goto LAB_18097387c;
  LOLMini_FSMSystem__AddState
            (pLVar3,(LOLMini_FSMState_o *)(__this->fields).moveWithSoldier,(MethodInfo *)0x0);
  pLVar3 = (__this->fields).super.fsmSystem;
  if (pLVar3 == (LOLMini_FSMSystem_o *)0x0) goto LAB_18097387c;
  LOLMini_FSMSystem__AddState(pLVar3,__this_02,(MethodInfo *)0x0);
  pLVar3 = (__this->fields).super.fsmSystem;
  if (pLVar3 == (LOLMini_FSMSystem_o *)0x0) goto LAB_18097387c;
  LOLMini_FSMSystem__AddState(pLVar3,__this_04,(MethodInfo *)0x0);
  pLVar3 = (__this->fields).super.fsmSystem;
  if (pLVar3 == (LOLMini_FSMSystem_o *)0x0) goto LAB_18097387c;
  LOLMini_FSMSystem__AddState(pLVar3,__this_05,(MethodInfo *)0x0);
  LOLMini_FSMState__AddTransition(__this_00,3,2,(MethodInfo *)0x0);
  pLVar4 = (__this->fields).moveWithSoldier;
  if (pLVar4 == (LOLMini_StateMoveWithSoldier_o *)0x0) goto LAB_18097387c;
  LOLMini_FSMState__AddTransition((LOLMini_FSMState_o *)pLVar4,1,3,(MethodInfo *)0x0);
  LOLMini_FSMState__AddTransition(__this_01,3,2,(MethodInfo *)0x0);
  LOLMini_FSMState__AddTransition(__this_01,4,5,(MethodInfo *)0x0);
  LOLMini_FSMState__AddTransition(__this_01,5,8,(MethodInfo *)0x0);
  LOLMini_FSMState__AddTransition(__this_03,3,2,(MethodInfo *)0x0);
  pLVar4 = (__this->fields).moveWithSoldier;
  if (pLVar4 == (LOLMini_StateMoveWithSoldier_o *)0x0) goto LAB_18097387c;
  LOLMini_FSMState__AddTransition((LOLMini_FSMState_o *)pLVar4,7,9,(MethodInfo *)0x0);
  pLVar4 = (__this->fields).moveWithSoldier;
  if (pLVar4 == (LOLMini_StateMoveWithSoldier_o *)0x0) goto LAB_18097387c;
  LOLMini_FSMState__AddTransition((LOLMini_FSMState_o *)pLVar4,8,10,(MethodInfo *)0x0);
  pLVar4 = (__this->fields).moveWithSoldier;
  if (pLVar4 == (LOLMini_StateMoveWithSoldier_o *)0x0) goto LAB_18097387c;
  LOLMini_FSMState__AddTransition((LOLMini_FSMState_o *)pLVar4,5,8,(MethodInfo *)0x0);
  LOLMini_FSMState__AddTransition(__this_04,3,2,(MethodInfo *)0x0);
  LOLMini_FSMState__AddTransition(__this_04,1,3,(MethodInfo *)0x0);
  LOLMini_FSMState__AddTransition(__this_05,3,2,(MethodInfo *)0x0);
  LOLMini_FSMState__AddTransition(__this_05,1,3,(MethodInfo *)0x0);
  LOLMini_FSMState__AddTransition(__this_01,8,9,(MethodInfo *)0x0);
  (__this->fields).heroData = hd;
  if (level == 0x4b) {
    (__this->fields).super.atkAdd = 3;
  }
  else {
    iVar12 = 7;
    if (level != 100) {
      iVar12 = 0;
    }
    (__this->fields).super.atkAdd = iVar12;
  }
  if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(LOLMini_GamePlay_TypeInfo);
  }
  pLVar1 = LOLMini_GamePlay_TypeInfo->static_fields->Instance;
  if ((pLVar1 == (LOLMini_GamePlay_o *)0x0) ||
     (pUVar6 = (pLVar1->fields).touxiang, go == (UnityEngine_GameObject_o *)0x0))
  goto LAB_18097387c;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar5 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cbf40 = pcVar5;
  }
  parent = (UnityEngine_Transform_o *)(*DAT_1826cbf40)(go);
  local_b8 = (undefined1  [8])((ulonglong)DAT_182366a10 << 0x20);
  uStack_b0 = uStack_b0 & 0xffffffff00000000;
  pUVar6 = LOLMini_Utils__Instantiate
                     (pUVar6,parent,(UnityEngine_Vector3_o *)local_b8,(MethodInfo *)0x0);
  pLVar2 = LOLMini_SmallDota2DGamePanel_TypeInfo->static_fields->Instance;
  if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_18097387c;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar5 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cbf40 = pcVar5;
  }
  lVar7 = (*DAT_1826cbf40)(pUVar6);
  if (lVar7 == 0) goto LAB_18097387c;
  if (DAT_1826cac48 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
    if (pcVar5 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cac48 = pcVar5;
  }
  lVar7 = (*DAT_1826cac48)(lVar7,0);
  if (lVar7 == 0) goto LAB_18097387c;
  uVar8 = UnityEngine_Component__GetComponent<Renderer>
                    (lVar7,Method_UnityEngine_Component_GetComponent<Image>__);
  uVar10 = STR_D2_27207b0;
  if (hd == (LOLMini_HeroData_o *)0x0) goto LAB_18097387c;
  iVar12 = (hd->fields).id;
  uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar10 = System_Number__FormatInt32(iVar12,uVar10,uVar9,0);
  uVar10 = System_String__Concat(STR_moba_tx_27200c8,uVar10,0);
  if (pLVar2 == (LOLMini_SmallDota2DGamePanel_o *)0x0) goto LAB_18097387c;
  if (DAT_1826c7893 == '\0') {
    local_b8 = (undefined1  [8])0x0;
    uStack_b0 = 0;
    uStack_a8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x444b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x444bc + DAT_1826bf490),local_b8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c7893 = '\x01';
  }
  local_94 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  local_58 = 0;
  local_70 = pLVar2;
  local_68 = uVar10;
  local_60 = uVar8;
  lVar7 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar7 == 0) goto LAB_18097387c;
  if ((*(longlong *)(lVar7 + 0x40) == 0) ||
     (plVar11 = *(longlong **)(*(longlong *)(lVar7 + 0x40) + 0x18), plVar11 == (longlong *)0x0)) {
    plVar11 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar11 == (longlong *)0x0) goto LAB_18097380f;
  }
  (**(code **)(*plVar11 + 400))(plVar11,*(undefined8 *)(*plVar11 + 0x198));
LAB_18097380f:
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  local_b8._0_4_ = SUB84(plVar11,0);
  local_b8._4_4_ = SUB84((ulonglong)plVar11 >> 0x20,0);
  local_90 = (float)local_b8._0_4_;
  fStack_8c = (float)local_b8._4_4_;
  uStack_88 = 0;
  uStack_84 = 0;
  local_80 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  local_98 = 0xffffffff;
  local_b8 = (undefined1  [8])plVar11;
  FUN_180c22960(local_b8,&local_98,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SmallDota2DGamePanel_<LoadSprite>d__12>__
               );
  return;
}


// ==== LOLMini.ActHero$$Init @ 1809738b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LOLMini_ActHero__Init(LOLMini_ActHero_o *__this,int32_t t,LOLMini_Camp_o *c,MethodInfo *method)

{
  LOLMini_GamePlay_o *pLVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  UnityEngine_Transform_o *parent;
  UnityEngine_GameObject_o *pUVar4;
  undefined8 uVar5;
  undefined1 local_28 [8];
  ulonglong local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f9c == '\0') {
    local_28 = (undefined1  [8])0x0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x490 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x494 + DAT_1826bf490),
                  local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f9c = '\x01';
  }
  (__this->fields).super.team = t;
  (__this->fields).super.camp = c;
  if (t == 1) {
    if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(LOLMini_GamePlay_TypeInfo);
    }
    pLVar1 = LOLMini_GamePlay_TypeInfo->static_fields->Instance;
    if (pLVar1 == (LOLMini_GamePlay_o *)0x0) goto LAB_180973a77;
    pUVar4 = (pLVar1->fields).huichengRed;
  }
  else {
    if ((((LOLMini_GamePlay_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LOLMini_GamePlay_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(LOLMini_GamePlay_TypeInfo);
    }
    pLVar1 = LOLMini_GamePlay_TypeInfo->static_fields->Instance;
    if (pLVar1 == (LOLMini_GamePlay_o *)0x0) goto LAB_180973a77;
    pUVar4 = (pLVar1->fields).huichengBlue;
  }
  pUVar2 = (__this->fields).super.gameObject;
  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    parent = (UnityEngine_Transform_o *)(*DAT_1826cbf40)(pUVar2);
    local_28 = (undefined1  [8])((ulonglong)DAT_182366a10 << 0x20);
    local_20 = local_20 & 0xffffffff00000000;
    pUVar4 = LOLMini_Utils__Instantiate
                       (pUVar4,parent,(UnityEngine_Vector3_o *)local_28,(MethodInfo *)0x0);
    (__this->fields).returnEf = pUVar4;
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x000180973a5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar4,0);
      return;
    }
  }
LAB_180973a77:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LOLMini.ActHero$$GetLine @ 180973aa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LOLMini_SolderLine_o * LOLMini_ActHero__GetLine(LOLMini_ActHero_o *__this,MethodInfo *method)

{
  int iVar1;
  LOLMini_Camp_o *pLVar2;
  
  iVar1 = (__this->fields).super.position;
  if (iVar1 == 0) {
    pLVar2 = (__this->fields).super.camp;
    if (pLVar2 != (LOLMini_Camp_o *)0x0) {
      return (pLVar2->fields).top;
    }
  }
  else if (iVar1 == 1) {
    pLVar2 = (__this->fields).super.camp;
    if (pLVar2 != (LOLMini_Camp_o *)0x0) {
      return (pLVar2->fields).mid;
    }
  }
  else {
    if (iVar1 != 2) {
      return (LOLMini_SolderLine_o *)0x0;
    }
    pLVar2 = (__this->fields).super.camp;
    if (pLVar2 != (LOLMini_Camp_o *)0x0) {
      return (pLVar2->fields).down;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



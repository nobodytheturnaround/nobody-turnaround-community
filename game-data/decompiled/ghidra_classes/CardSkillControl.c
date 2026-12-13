// ==== CardSkillControl.<AIRoundStart>d__9$$MoveNext @ 180013910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillControl_<AIRoundStart>d__9__MoveNext
               (CardSkillControl__AIRoundStart_d__9_o *__this,MethodInfo *method)

{
  FUN_1804b1c50(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== CardSkillControl.<ActionOperation>d__12$$MoveNext @ 180013920

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillControl_<ActionOperation>d__12__MoveNext
               (CardSkillControl__ActionOperation_d__12_o *__this,MethodInfo *method)

{
  FUN_1804b21e0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== CardSkillControl.AIoperation$$.ctor @ 180013970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillControl_AIoperation___ctor
               (CardSkillControl_AIoperation_o *__this,int32_t _r,bool _a,int32_t _id,
               MethodInfo *method)

{
  *(int32_t *)&__this[1].fields.isAtt = _r;
  *(bool *)&__this[1].fields.cardID = _a;
  __this[2].fields.rank = _id;
  return;
}


// ==== CardSkillControl.AIoperation$$ToString @ 180013980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
CardSkillControl_AIoperation__ToString(CardSkillControl_AIoperation_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  int32_t local_res8 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826c3571 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 200 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xcc + DAT_1826bf490),
                  &local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3571 = '\x01';
  }
  uVar5 = STR____271a9a0;
  if ((char)__this[1].fields.cardID != '\0') {
    uVar5 = STR____271abc0;
  }
  local_res8[0] = *(int32_t *)&__this[1].fields.isAtt;
  uVar2 = FUN_18011de60(int_TypeInfo,local_res8);
  local_res8[0] = __this[2].fields.rank;
  uVar3 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar1 = STR__0__rank__1__cardID__2__271bb78;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  FUN_181695030(&local_48,uVar5,uVar2,uVar3);
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  local_18 = (undefined4)local_38;
  uStack_14 = local_38._4_4_;
  uStack_10 = (undefined4)uStack_30;
  uStack_c = uStack_30._4_4_;
  pSVar4 = (System_String_o *)System_String__FormatHelper(0,uVar1,&local_28,0);
  return pSVar4;
}


// ==== CardSkillControl$$Init @ 1804a7910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillControl__Init
               (CardSkillControl_o *__this,CardSkillGameManager_o *g,CardSkillPlayer_o *ai,
               CardSkillPlayer_o *pl,MethodInfo *method)

{
  CardSkillPlayer_o *pCVar1;
  System_Collections_Generic_List_CardSkillControl_AIoperation__o *pSVar2;
  
  if (DAT_1826c350c == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf640 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c350c = '\x01';
  }
  (__this->fields).nextPoint = 0;
  (__this->fields).gameManager = g;
  (__this->fields).AI = ai;
  (__this->fields).player = pl;
  pSVar2 = (System_Collections_Generic_List_CardSkillControl_AIoperation__o *)
           FUN_18011e230(System_Collections_Generic_List<CardSkillControl_AIoperation>_TypeInfo);
  FUN_180013430(pSVar2);
  (__this->fields).operations = pSVar2;
  pCVar1 = (__this->fields).AI;
  if (pCVar1 != (CardSkillPlayer_o *)0x0) {
    CardSkillPlayer__set_curRoundPoint(pCVar1,0,(MethodInfo *)0x0);
    pCVar1 = (__this->fields).AI;
    if (pCVar1 != (CardSkillPlayer_o *)0x0) {
      (pCVar1->fields).maxRoundPoint = 0;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$AILeader @ 1804a7a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SmallGame_CSCard_o *
CardSkillControl__AILeader
          (CardSkillControl_o *__this,SmallGame_CSCard_array *leader,MethodInfo *method)

{
  il2cpp_array_size_t iVar1;
  uint uVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  if (leader == (SmallGame_CSCard_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = leader->max_length;
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cef00 = pcVar3;
  }
  uVar2 = (*DAT_1826cef00)(0,(int)iVar1);
  if ((uint)leader->max_length <= uVar2) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  return leader->m_Items[(int)uVar2];
}


// ==== CardSkillControl$$AIRoundStart @ 1804a7a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillControl__AIRoundStart(CardSkillControl_o *__this,MethodInfo *method)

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
  CardSkillControl_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c3578 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf590 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf594 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3578 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_1804a7b4b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1804a7b4b:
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
  FUN_180c1c8d0(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<CardSkillControl_<AIRoundStart>d__9>__
               );
  return;
}


// ==== CardSkillControl$$AddOperations @ 1804a7bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillControl__AddOperations
               (CardSkillControl_o *__this,CardSkillControl_AIoperation_o *_operation,
               MethodInfo *method)

{
  int32_t *piVar1;
  CardSkillControl_AIoperation_o *pCVar2;
  int iVar3;
  uint uVar4;
  System_Collections_Generic_List_CardSkillControl_AIoperation__o *pSVar5;
  CardSkillControl_AIoperation_array *pCVar6;
  undefined8 *puVar7;
  bool bVar8;
  undefined3 uVar9;
  undefined8 uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3534 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf5a0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf5a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3534 = '\x01';
  }
  pSVar5 = (__this->fields).operations;
  if ((pSVar5 != (System_Collections_Generic_List_CardSkillControl_AIoperation__o *)0x0) &&
     (pCVar6 = (pSVar5->fields)._items, pCVar6 != (CardSkillControl_AIoperation_array *)0x0)) {
    iVar3 = (pSVar5->fields)._size;
    if (iVar3 == (int)pCVar6->max_length) {
      puVar7 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_List<CardSkillControl_AIoperation>_Add__ +
                    0x18) + 0xc0) + 0x60);
      (*(code *)*puVar7)(pSVar5,iVar3 + 1,puVar7);
    }
    pCVar6 = (pSVar5->fields)._items;
    uVar4 = (pSVar5->fields)._size;
    (pSVar5->fields)._size = uVar4 + 1;
    if (pCVar6 != (CardSkillControl_AIoperation_array *)0x0) {
      if ((uint)pCVar6->max_length <= uVar4) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      bVar8 = (_operation->fields).isAtt;
      uVar9 = *(undefined3 *)&(_operation->fields).field_0x5;
      pCVar2 = pCVar6->m_Items + (int)uVar4;
      (pCVar2->fields).rank = (_operation->fields).rank;
      (pCVar2->fields).isAtt = bVar8;
      *(undefined3 *)&(pCVar2->fields).field_0x5 = uVar9;
      pCVar6->m_Items[(int)uVar4].fields.cardID = (_operation->fields).cardID;
      piVar1 = &(pSVar5->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$DelOldOperations @ 1804a7cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillControl__DelOldOperations(CardSkillControl_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_CardSkillControl_AIoperation__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3532 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf600 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf604 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3532 = '\x01';
  }
  pSVar3 = (__this->fields).operations;
  if (pSVar3 == (System_Collections_Generic_List_CardSkillControl_AIoperation__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar2 = (pSVar3->fields)._size;
  if (0 < iVar2) {
    System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
    (pSVar3->fields)._size = 0;
  }
  piVar1 = &(pSVar3->fields)._version;
  *piVar1 = *piVar1 + 1;
  return;
}


// ==== CardSkillControl$$ActionOperation @ 1804a7d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillControl__ActionOperation
               (CardSkillControl_o *__this,CardSkillControl_AIoperation_array *_operations,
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
  CardSkillControl_o *local_30;
  CardSkillControl_AIoperation_array *local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c34ee == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf598 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf59c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34ee = '\x01';
  }
  local_54 = 0;
  local_20 = 0;
  local_18 = 0;
  local_30 = __this;
  local_28 = _operations;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1804a7e22;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1804a7e22:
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
  FUN_180c1c9c0(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<CardSkillControl_<ActionOperation>d__12>__
               );
  return;
}


// ==== CardSkillControl$$GetDelayTime @ 1804a7e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float CardSkillControl__GetDelayTime
                (CardSkillControl_o *__this,CardSkillControl_AIoperation_array *_operations,
                MethodInfo *method)

{
  int32_t *piVar1;
  CardSkillControl_AIoperation_o *pCVar2;
  int32_t iVar3;
  int iVar4;
  uint uVar5;
  CardSkillControl_AIoperation_array *pCVar6;
  CardSkillPlayer_o *pCVar7;
  int32_t iVar8;
  bool bVar9;
  undefined3 uVar10;
  System_Collections_Generic_List_CardSkillControl_AIoperation__o *pSVar11;
  undefined8 uVar12;
  uint uVar13;
  
  uVar13 = 0;
  if (DAT_1826c356e == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf638 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf63c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c356e = '\x01';
  }
  pSVar11 = (System_Collections_Generic_List_CardSkillControl_AIoperation__o *)
            FUN_18011e230(System_Collections_Generic_List<CardSkillControl_AIoperation>_TypeInfo);
  FUN_180013430(pSVar11);
  (__this->fields).operations = pSVar11;
  if (_operations == (CardSkillControl_AIoperation_array *)0x0) {
LAB_1804a803a:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  do {
    uVar5 = (uint)_operations->max_length;
    if ((int)uVar5 <= (int)uVar13) {
      uVar13 = uVar5;
      break;
    }
    pSVar11 = (__this->fields).operations;
    if (uVar5 <= uVar13) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if (pSVar11 == (System_Collections_Generic_List_CardSkillControl_AIoperation__o *)0x0)
    goto LAB_1804a803a;
    pCVar2 = _operations->m_Items + (int)uVar13;
    iVar8 = (pCVar2->fields).rank;
    bVar9 = (pCVar2->fields).isAtt;
    uVar10 = *(undefined3 *)&(pCVar2->fields).field_0x5;
    iVar3 = _operations->m_Items[(int)uVar13].fields.cardID;
    pCVar6 = (pSVar11->fields)._items;
    if (pCVar6 == (CardSkillControl_AIoperation_array *)0x0) goto LAB_1804a803a;
    iVar4 = (pSVar11->fields)._size;
    if (iVar4 == (int)pCVar6->max_length) {
      (*(code *)**(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<CardSkillControl_AIoperation>_Add__ +
                      0x18) + 0xc0) + 0x60))(pSVar11,iVar4 + 1);
    }
    pCVar6 = (pSVar11->fields)._items;
    uVar5 = (pSVar11->fields)._size;
    (pSVar11->fields)._size = uVar5 + 1;
    if (pCVar6 == (CardSkillControl_AIoperation_array *)0x0) goto LAB_1804a803a;
    if ((uint)pCVar6->max_length <= uVar5) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pCVar2 = pCVar6->m_Items + (int)uVar5;
    (pCVar2->fields).rank = iVar8;
    (pCVar2->fields).isAtt = bVar9;
    *(undefined3 *)&(pCVar2->fields).field_0x5 = uVar10;
    pCVar6->m_Items[(int)uVar5].fields.cardID = iVar3;
    piVar1 = &(pSVar11->fields)._version;
    *piVar1 = *piVar1 + 1;
    pCVar7 = (__this->fields).AI;
    if (pCVar7 == (CardSkillPlayer_o *)0x0) goto LAB_1804a803a;
    CardSkillPlayer__set_curRoundPoint(pCVar7,(pCVar7->fields).point + -1,(MethodInfo *)0x0);
    pCVar7 = (__this->fields).AI;
    if (pCVar7 == (CardSkillPlayer_o *)0x0) goto LAB_1804a803a;
    uVar13 = uVar13 + 1;
  } while ((pCVar7->fields).point != 0);
  return (float)(int)uVar13 + (float)(int)uVar13;
}


// ==== CardSkillControl$$OnOperation @ 1804a8050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillControl__OnOperation
               (CardSkillControl_o *__this,CardSkillControl_AIoperation_o *nowO,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  CardSkillPlayer_o *pCVar3;
  System_Collections_Generic_List_CSCard__o *pSVar4;
  longlong lVar5;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar6;
  CardSkillGameManager_o *pCVar7;
  CardSkillCard_o *pCVar8;
  longlong lVar9;
  uint uVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c34d4 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf688 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf68c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34d4 = '\x01';
  }
  local_38._0_4_ = (nowO->fields).rank;
  local_38._4_1_ = (nowO->fields).isAtt;
  local_38._5_3_ = *(undefined3 *)&(nowO->fields).field_0x5;
  local_30 = CONCAT44(local_30._4_4_,(nowO->fields).cardID);
  if (local_38._4_1_ == '\0') {
    pCVar3 = (__this->fields).AI;
    iVar1 = (nowO->fields).cardID;
    if (pCVar3 != (CardSkillPlayer_o *)0x0) {
      if (DAT_1826d583b == '\0') {
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf978 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf97c + DAT_1826bf490),&local_38
                     );
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d583b = '\x01';
      }
      uVar10 = 0;
      pSVar4 = (pCVar3->fields).handCards;
      if (pSVar4 != (System_Collections_Generic_List_CSCard__o *)0x0) {
        uVar2 = (pSVar4->fields)._size;
        lVar9 = 0x20;
        do {
          if ((int)uVar2 <= (int)uVar10) {
            return;
          }
          if (uVar2 <= uVar10) {
LAB_1804a8324:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar5 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar9 + -0x20);
          if (lVar5 == 0) break;
          if (*(int *)(lVar5 + 0x14) == iVar1) {
            if (uVar10 == 0xffffffff) {
              return;
            }
            pCVar3 = (__this->fields).AI;
            if (pCVar3 != (CardSkillPlayer_o *)0x0) {
              if (DAT_1826d5886 == '\0') {
                local_38 = 0;
                local_30 = 0;
                local_28 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9a8 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf9ac + DAT_1826bf490),
                              &local_38);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826d5886 = '\x01';
              }
              pSVar6 = (pCVar3->fields).cards;
              if (pSVar6 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) {
                pCVar8 = (CardSkillCard_o *)
                         System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                   (pSVar6,(nowO->fields).rank);
                pSVar4 = (pCVar3->fields).handCards;
                if (pSVar4 != (System_Collections_Generic_List_CSCard__o *)0x0) {
                  if ((uint)(pSVar4->fields)._size <= uVar10) goto LAB_1804a8324;
                  if (pCVar8 != (CardSkillCard_o *)0x0) {
                    CardSkillCard__SetCard
                              (pCVar8,((pSVar4->fields)._items)->m_Items[(int)uVar10],
                               (MethodInfo *)0x0);
                    pSVar4 = (pCVar3->fields).handCards;
                    if (pSVar4 != (System_Collections_Generic_List_CSCard__o *)0x0) {
                      System_Collections_Generic_List<SerieData>__RemoveAt
                                (pSVar4,uVar10,
                                 Method_System_Collections_Generic_List<CSCard>_RemoveAt__);
                      pCVar7 = (__this->fields).gameManager;
                      pCVar3 = (__this->fields).AI;
                      if (((pCVar3 != (CardSkillPlayer_o *)0x0) &&
                          (pSVar6 = (pCVar3->fields).cards,
                          pSVar6 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)
                                    0x0)) &&
                         (pCVar8 = (CardSkillCard_o *)
                                   System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                             (pSVar6,6), pCVar7 != (CardSkillGameManager_o *)0x0)) {
                        CardSkillGameManager__BuffOn(pCVar7,pCVar8,(MethodInfo *)0x0);
                        pCVar7 = (__this->fields).gameManager;
                        if (pCVar7 != (CardSkillGameManager_o *)0x0) {
                          CardSkillGameManager__ShowLeaderUI(pCVar7,false,(MethodInfo *)0x0);
                          return;
                        }
                      }
                    }
                  }
                }
              }
            }
            break;
          }
          uVar10 = uVar10 + 1;
          lVar9 = lVar9 + 8;
        } while( true );
      }
    }
  }
  else {
    pCVar7 = (__this->fields).gameManager;
    pCVar3 = (__this->fields).AI;
    if (((pCVar3 != (CardSkillPlayer_o *)0x0) &&
        (pSVar6 = (pCVar3->fields).cards,
        pSVar6 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0)) &&
       (pCVar8 = (CardSkillCard_o *)
                 System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (pSVar6,(nowO->fields).rank), pCVar7 != (CardSkillGameManager_o *)0x0)) {
      CardSkillGameManager__Attack(pCVar7,pCVar8,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$AIFirst @ 1804a8340

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SmallGame_HandCard_array *
CardSkillControl__AIFirst
          (CardSkillControl_o *__this,SmallGame_CSCard_array *cards,MethodInfo *method)

{
  undefined4 uVar1;
  int iVar2;
  CardSkillGameManager_o *pCVar3;
  SmallGame_CSCard_o *pSVar4;
  undefined8 *puVar5;
  SmallGame_CSCard_array *pSVar6;
  CardSkillControl_AIoperation_array *pCVar7;
  Il2CppClass *pIVar8;
  SmallGame_HandCard_c *pSVar9;
  void *pvVar10;
  bool bVar11;
  char cVar12;
  System_Collections_Generic_List_CardSkillControl_AIoperation__o *pSVar13;
  SmallGame_HandCard_array *pSVar14;
  longlong lVar15;
  longlong lVar16;
  System_Collections_Generic_List_CSCard__o *handcards;
  System_Int32_array *rankArr;
  SmallGame_HandCard_o *pSVar17;
  longlong lVar18;
  SmallGame_HandCard_o *pSVar19;
  undefined8 uVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  longlong lVar24;
  ulonglong uVar25;
  int32_t iVar26;
  uint uVar27;
  int local_res20;
  longlong local_70;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if (DAT_1826c357e == '\0') {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf580 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf584 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c357e = '\x01';
  }
  pSVar13 = (System_Collections_Generic_List_CardSkillControl_AIoperation__o *)
            FUN_18011e230(System_Collections_Generic_List<CardSkillControl_AIoperation>_TypeInfo);
  FUN_180013430(pSVar13);
  (__this->fields).operations = pSVar13;
  pCVar3 = (__this->fields).gameManager;
  if (pCVar3 == (CardSkillGameManager_o *)0x0) {
LAB_1804a8f09:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar14 = (SmallGame_HandCard_array *)
            FUN_18010dcc0(SmallGame_HandCard___TypeInfo,(pCVar3->fields).beginUpCardNum);
  pCVar3 = (__this->fields).gameManager;
  if (pCVar3 == (CardSkillGameManager_o *)0x0) goto LAB_1804a8f09;
  iVar26 = (pCVar3->fields).beginUpCardNum;
  lVar15 = FUN_18011e230(System_Collections_Generic_List<CSCard>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (lVar15,Method_System_Collections_Generic_List<CSCard>__ctor__);
  uVar21 = 0;
  if (cards == (SmallGame_CSCard_array *)0x0) goto LAB_1804a8f09;
  for (; uVar27 = (uint)cards->max_length, (int)uVar21 < (int)uVar27; uVar21 = uVar21 + 1) {
    if (uVar27 <= uVar21) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    pSVar4 = cards->m_Items[(int)uVar21];
    if ((lVar15 == 0) || (*(longlong *)(lVar15 + 0x10) == 0)) goto LAB_1804a8f09;
    if (*(int *)(lVar15 + 0x18) == *(int *)(*(longlong *)(lVar15 + 0x10) + 0x18)) {
      puVar5 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<CSCard>_Add__ + 0x18) + 0xc0
                  ) + 0x60);
      (*(code *)*puVar5)(lVar15,*(int *)(lVar15 + 0x18) + 1,puVar5);
    }
    lVar16 = *(longlong *)(lVar15 + 0x10);
    uVar27 = *(uint *)(lVar15 + 0x18);
    *(uint *)(lVar15 + 0x18) = uVar27 + 1;
    if (lVar16 == 0) goto LAB_1804a8f09;
    if (*(uint *)(lVar16 + 0x18) <= uVar27) {
      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar20,0);
    }
    *(SmallGame_CSCard_o **)(lVar16 + 0x20 + (longlong)(int)uVar27 * 8) = pSVar4;
    *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
  }
  lVar16 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar16);
  iVar22 = 1;
  do {
    if (iVar22 != 6) {
      if (lVar16 == 0) goto LAB_1804a8f09;
      FUN_180003cf0(lVar16,iVar22);
    }
    iVar22 = iVar22 + 1;
  } while (iVar22 < 10);
  handcards = (System_Collections_Generic_List_CSCard__o *)
              FUN_18011e230(System_Collections_Generic_List<CSCard>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor();
  uVar21 = 0;
  if (lVar15 == 0) goto LAB_1804a8f09;
  lVar24 = 0x20;
  for (; (int)uVar21 < (int)*(uint *)(lVar15 + 0x18); uVar21 = uVar21 + 1) {
    if (*(uint *)(lVar15 + 0x18) <= uVar21) goto LAB_1804a8ef1;
    lVar18 = *(longlong *)(lVar24 + *(longlong *)(lVar15 + 0x10));
    if (lVar18 == 0) goto LAB_1804a8f09;
    if ((*(int *)(lVar18 + 0x30) == 3) || (*(int *)(lVar18 + 0x30) - 6U < 3)) {
      if (handcards == (System_Collections_Generic_List_CSCard__o *)0x0) goto LAB_1804a8f09;
      System_Collections_Generic_List<lossItemInfo>__Add
                (handcards,lVar18,Method_System_Collections_Generic_List<CSCard>_Add__);
    }
    lVar24 = lVar24 + 8;
  }
  if (handcards == (System_Collections_Generic_List_CSCard__o *)0x0) goto LAB_1804a8f09;
  local_res20 = iVar26;
  if (0 < (handcards->fields)._size) {
    CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
    if (lVar16 != 0) {
LAB_1804a85c1:
      rankArr = (System_Int32_array *)FUN_180013510(lVar16);
      bVar11 = CardSkillControl__OffenseUpCard(__this,handcards,rankArr,(MethodInfo *)0x0);
      if (!bVar11) goto LAB_1804a87d0;
      uVar27 = (handcards->fields)._size;
      uVar21 = uVar27 - 1;
      if ((int)uVar21 < 0) goto LAB_1804a87b8;
      pSVar13 = (__this->fields).operations;
      lVar24 = (longlong)(int)uVar21 * 8 + 0x20;
      if (pSVar13 == (System_Collections_Generic_List_CardSkillControl_AIoperation__o *)0x0)
      goto LAB_1804a8f09;
      do {
        uVar25 = (ulonglong)uVar21;
        if (((pSVar13->fields)._size == 0) || (uVar27 <= uVar21)) goto LAB_1804a8ef1;
        pSVar6 = (handcards->fields)._items;
        lVar18 = *(longlong *)((longlong)pSVar6->m_Items + lVar24 + -0x20);
        if (lVar18 == 0) goto LAB_1804a8f09;
        if (((pSVar13->fields)._items)->m_Items[0].fields.cardID == *(int *)(lVar18 + 0x14)) {
          uVar27 = 0;
          lVar24 = 0x20;
          goto LAB_1804a8663;
        }
        lVar24 = lVar24 + -8;
        uVar21 = uVar21 - 1;
      } while (-1 < (int)uVar21);
      goto LAB_1804a87b8;
    }
    goto LAB_1804a8f09;
  }
LAB_1804a87d0:
  uVar21 = *(uint *)(lVar15 + 0x18);
  uVar27 = uVar21 - 1;
  if (-1 < (int)uVar27) {
    local_70 = (longlong)(int)uVar27 * 8 + 0x20;
    do {
      if (uVar21 <= uVar27) goto LAB_1804a8ef1;
      pSVar4 = *(SmallGame_CSCard_o **)(local_70 + *(longlong *)(lVar15 + 0x10));
      if (pSVar4 == (SmallGame_CSCard_o *)0x0) goto LAB_1804a8f09;
      iVar22 = (pSVar4->fields).cardType;
      if ((iVar22 == 4) || (iVar22 == 5)) {
        lVar24 = 0x20;
        uVar21 = 0;
        if (lVar16 == 0) goto LAB_1804a8f09;
        while( true ) {
          if ((int)*(uint *)(lVar16 + 0x18) <= (int)uVar21) break;
          if (*(uint *)(lVar16 + 0x18) <= uVar21) goto LAB_1804a8ef1;
          iVar22 = *(int *)(lVar24 + *(longlong *)(lVar16 + 0x10));
          if (iVar22 - 2U < 4) {
            pCVar3 = (__this->fields).gameManager;
            if (pCVar3 == (CardSkillGameManager_o *)0x0) goto LAB_1804a8f09;
            iVar2 = (pCVar3->fields).beginUpCardNum;
            pSVar17 = (SmallGame_HandCard_o *)FUN_18011e230(SmallGame_HandCard_TypeInfo);
            (pSVar17->fields).rank = iVar22;
            (pSVar17->fields).card = pSVar4;
            if (pSVar14 == (SmallGame_HandCard_array *)0x0) goto LAB_1804a8f09;
            lVar24 = FUN_18011e180(pSVar17,(((pSVar14->obj).klass)->_1).element_class);
            if (lVar24 == 0) {
              uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            uVar23 = iVar2 - local_res20;
            if ((uint)pSVar14->max_length <= uVar23) {
              uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar20,0);
            }
            pSVar14->m_Items[(int)uVar23] = pSVar17;
            FUN_18000a780(lVar16,uVar21);
            System_Collections_Generic_List<SerieData>__RemoveAt
                      (lVar15,uVar27,Method_System_Collections_Generic_List<CSCard>_RemoveAt__);
            iVar26 = local_res20 + -1;
            local_res20 = iVar26;
            break;
          }
          lVar24 = lVar24 + 4;
          uVar21 = uVar21 + 1;
        }
        if (iVar26 < 1) {
          return pSVar14;
        }
        uVar21 = *(uint *)(lVar15 + 0x18);
      }
      local_70 = local_70 + -8;
      uVar27 = uVar27 - 1;
    } while (-1 < (int)uVar27);
  }
  uVar27 = uVar21 - 1;
  if (-1 < (int)uVar27) {
    lVar24 = (longlong)(int)uVar27 * 8 + 0x20;
    do {
      if (uVar21 <= uVar27) goto LAB_1804a8ef1;
      pSVar4 = *(SmallGame_CSCard_o **)(lVar24 + *(longlong *)(lVar15 + 0x10));
      if (pSVar4 == (SmallGame_CSCard_o *)0x0) goto LAB_1804a8f09;
      if ((pSVar4->fields).cardType == 1) {
        if (lVar16 == 0) goto LAB_1804a8f09;
        if (0 < *(int *)(lVar16 + 0x18)) {
          pCVar3 = (__this->fields).gameManager;
          if (pCVar3 == (CardSkillGameManager_o *)0x0) goto LAB_1804a8f09;
          iVar22 = (pCVar3->fields).beginUpCardNum;
          if (*(int *)(lVar16 + 0x18) == 0) goto LAB_1804a8ef1;
          iVar26 = *(int32_t *)(*(longlong *)(lVar16 + 0x10) + 0x20);
          pSVar17 = (SmallGame_HandCard_o *)FUN_18011e230(SmallGame_HandCard_TypeInfo);
          (pSVar17->fields).rank = iVar26;
          (pSVar17->fields).card = pSVar4;
          if (pSVar14 == (SmallGame_HandCard_array *)0x0) goto LAB_1804a8f09;
          lVar18 = FUN_18011e180(pSVar17,(((pSVar14->obj).klass)->_1).element_class);
          if (lVar18 == 0) {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          uVar21 = iVar22 - local_res20;
          if ((uint)pSVar14->max_length <= uVar21) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          pSVar14->m_Items[(int)uVar21] = pSVar17;
          FUN_18000a780(lVar16,0);
          System_Collections_Generic_List<SerieData>__RemoveAt
                    (lVar15,uVar27,Method_System_Collections_Generic_List<CSCard>_RemoveAt__);
          iVar26 = local_res20 + -1;
          uVar21 = *(uint *)(lVar15 + 0x18);
          local_res20 = iVar26;
        }
      }
      lVar24 = lVar24 + -8;
      uVar27 = uVar27 - 1;
    } while (-1 < (int)uVar27);
  }
  if (iVar26 < 1) {
    return pSVar14;
  }
  if (uVar21 == 0) goto LAB_1804a8ef1;
  lVar24 = *(longlong *)(*(longlong *)(lVar15 + 0x10) + 0x20);
  if (lVar24 == 0) goto LAB_1804a8f09;
  if (*(int *)(lVar24 + 0x30) == 2) {
    if (lVar16 == 0) goto LAB_1804a8f09;
    cVar12 = FUN_180002540(lVar16,5);
    if (cVar12 == '\0') {
      cVar12 = FUN_180002540(lVar16,7);
      if (cVar12 == '\0') goto LAB_1804a8dc1;
      pCVar3 = (__this->fields).gameManager;
      if (pCVar3 == (CardSkillGameManager_o *)0x0) goto LAB_1804a8f09;
      iVar22 = (pCVar3->fields).beginUpCardNum;
      if (*(int *)(lVar15 + 0x18) == 0) goto LAB_1804a8ef1;
      pSVar4 = *(SmallGame_CSCard_o **)(*(longlong *)(lVar15 + 0x10) + 0x20);
      pSVar17 = (SmallGame_HandCard_o *)FUN_18011e230(SmallGame_HandCard_TypeInfo);
      (pSVar17->fields).rank = 7;
      (pSVar17->fields).card = pSVar4;
      if (pSVar14 == (SmallGame_HandCard_array *)0x0) goto LAB_1804a8f09;
      pIVar8 = (((pSVar14->obj).klass)->_1).element_class;
      pSVar9 = pSVar17->klass;
      cVar12 = FUN_180110520(pIVar8,pSVar9);
      pSVar19 = pSVar17;
      if (cVar12 == '\0') {
        if (((pSVar9->_2).bitflags2 & 8) == 0) goto LAB_1804a8f9f;
        if (((((((pIVar8->_2).flags & 0x20) == 0) &&
              (cVar12 = *(char *)((longlong)&(pIVar8->_1).byval_arg.bits + 2), cVar12 != '\x13')) &&
             (cVar12 != '\x1e')) ||
            (((pvVar10 = (pIVar8->_1).interopData, pvVar10 == (void *)0x0 ||
              (*(longlong *)((longlong)pvVar10 + 0x28) == 0)) ||
             (lVar24 = FUN_180137c50(pSVar17), lVar24 == 0)))) &&
           (pSVar19 = (SmallGame_HandCard_o *)0x0, pIVar8 == DAT_1826be1d8)) {
          pSVar19 = pSVar17;
        }
      }
      if (pSVar19 == (SmallGame_HandCard_o *)0x0) {
LAB_1804a8f9f:
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      uVar21 = iVar22 - local_res20;
      if ((uint)pSVar14->max_length <= uVar21) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar14->m_Items[(int)uVar21] = pSVar17;
      lVar24 = Method_System_Collections_Generic_List<int>_Remove__;
      puVar5 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<int>_Remove__ + 0x18) + 0xc0
                  ) + 0x110);
      iVar22 = (*(code *)*puVar5)(lVar16,7,puVar5);
      if (-1 < iVar22) {
        puVar5 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar24 + 0x18) + 0xc0) + 0x120);
        (*(code *)*puVar5)(lVar16,iVar22,puVar5);
      }
      if (*(int *)(lVar15 + 0x18) == 0) goto LAB_1804a8ef1;
      iVar22 = *(int *)(lVar15 + 0x18) + -1;
      *(int *)(lVar15 + 0x18) = iVar22;
      if (0 < iVar22) {
        System_Array__Copy(*(undefined8 *)(lVar15 + 0x10),1,*(undefined8 *)(lVar15 + 0x10),0,iVar22,
                           0);
      }
      lVar24 = *(longlong *)(lVar15 + 0x10);
      if (lVar24 == 0) goto LAB_1804a8f09;
      uVar21 = *(uint *)(lVar15 + 0x18);
      if (*(uint *)(lVar24 + 0x18) <= uVar21) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
    }
    else {
      pCVar3 = (__this->fields).gameManager;
      if (pCVar3 == (CardSkillGameManager_o *)0x0) goto LAB_1804a8f09;
      iVar22 = (pCVar3->fields).beginUpCardNum;
      if (*(int *)(lVar15 + 0x18) == 0) {
LAB_1804a8ef1:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pSVar4 = *(SmallGame_CSCard_o **)(*(longlong *)(lVar15 + 0x10) + 0x20);
      pSVar17 = (SmallGame_HandCard_o *)FUN_18011e230(SmallGame_HandCard_TypeInfo);
      (pSVar17->fields).rank = 5;
      (pSVar17->fields).card = pSVar4;
      if (pSVar14 == (SmallGame_HandCard_array *)0x0) goto LAB_1804a8f09;
      pIVar8 = (((pSVar14->obj).klass)->_1).element_class;
      pSVar9 = pSVar17->klass;
      cVar12 = FUN_180110520(pIVar8,pSVar9);
      pSVar19 = pSVar17;
      if (cVar12 == '\0') {
        if (((pSVar9->_2).bitflags2 & 8) == 0) goto LAB_1804a8fcf;
        if (((((((pIVar8->_2).flags & 0x20) == 0) &&
              (cVar12 = *(char *)((longlong)&(pIVar8->_1).byval_arg.bits + 2), cVar12 != '\x13')) &&
             (cVar12 != '\x1e')) ||
            (((pvVar10 = (pIVar8->_1).interopData, pvVar10 == (void *)0x0 ||
              (*(longlong *)((longlong)pvVar10 + 0x28) == 0)) ||
             (lVar24 = FUN_180137c50(pSVar17), lVar24 == 0)))) &&
           (pSVar19 = (SmallGame_HandCard_o *)0x0, pIVar8 == DAT_1826be1d8)) {
          pSVar19 = pSVar17;
        }
      }
      if (pSVar19 == (SmallGame_HandCard_o *)0x0) {
LAB_1804a8fcf:
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      uVar21 = iVar22 - local_res20;
      if ((uint)pSVar14->max_length <= uVar21) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar14->m_Items[(int)uVar21] = pSVar17;
      lVar24 = Method_System_Collections_Generic_List<int>_Remove__;
      puVar5 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<int>_Remove__ + 0x18) + 0xc0
                  ) + 0x110);
      iVar22 = (*(code *)*puVar5)(lVar16,5,puVar5);
      if (-1 < iVar22) {
        puVar5 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar24 + 0x18) + 0xc0) + 0x120);
        (*(code *)*puVar5)(lVar16,iVar22,puVar5);
      }
      if (*(int *)(lVar15 + 0x18) == 0) goto LAB_1804a8ef1;
      iVar22 = *(int *)(lVar15 + 0x18) + -1;
      *(int *)(lVar15 + 0x18) = iVar22;
      if (0 < iVar22) {
        System_Array__Copy(*(undefined8 *)(lVar15 + 0x10),1,*(undefined8 *)(lVar15 + 0x10),0,iVar22,
                           0);
      }
      lVar24 = *(longlong *)(lVar15 + 0x10);
      if (lVar24 == 0) goto LAB_1804a8f09;
      uVar21 = *(uint *)(lVar15 + 0x18);
      if (*(uint *)(lVar24 + 0x18) <= uVar21) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
    }
    *(undefined8 *)(lVar24 + 0x20 + (longlong)(int)uVar21 * 8) = 0;
    *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
    local_res20 = local_res20 + -1;
    if (local_res20 < 1) {
      return pSVar14;
    }
  }
LAB_1804a8dc1:
  uVar21 = *(uint *)(lVar15 + 0x18);
  uVar27 = uVar21 - 1;
  if (-1 < (int)uVar27) {
    lVar24 = (longlong)(int)uVar27 * 8 + 0x20;
    do {
      if (uVar21 <= uVar27) goto LAB_1804a8ef1;
      pSVar4 = *(SmallGame_CSCard_o **)(lVar24 + *(longlong *)(lVar15 + 0x10));
      if (pSVar4 == (SmallGame_CSCard_o *)0x0) goto LAB_1804a8f09;
      if ((pSVar4->fields).cardType == 2) {
        if (lVar16 == 0) goto LAB_1804a8f09;
        if (0 < *(int *)(lVar16 + 0x18)) {
          pCVar3 = (__this->fields).gameManager;
          if (pCVar3 == (CardSkillGameManager_o *)0x0) goto LAB_1804a8f09;
          iVar22 = (pCVar3->fields).beginUpCardNum;
          if (*(int *)(lVar16 + 0x18) == 0) goto LAB_1804a8ef1;
          iVar26 = *(int32_t *)(*(longlong *)(lVar16 + 0x10) + 0x20);
          pSVar17 = (SmallGame_HandCard_o *)FUN_18011e230(SmallGame_HandCard_TypeInfo);
          (pSVar17->fields).rank = iVar26;
          (pSVar17->fields).card = pSVar4;
          if (pSVar14 == (SmallGame_HandCard_array *)0x0) goto LAB_1804a8f09;
          lVar18 = FUN_18011e180(pSVar17,(((pSVar14->obj).klass)->_1).element_class);
          if (lVar18 == 0) {
            uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          uVar21 = iVar22 - local_res20;
          if ((uint)pSVar14->max_length <= uVar21) {
            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar20,0);
          }
          pSVar14->m_Items[(int)uVar21] = pSVar17;
          FUN_18000a780(lVar16,0);
          System_Collections_Generic_List<SerieData>__RemoveAt
                    (lVar15,uVar27,Method_System_Collections_Generic_List<CSCard>_RemoveAt__);
          local_res20 = local_res20 + -1;
          uVar21 = *(uint *)(lVar15 + 0x18);
        }
      }
      lVar24 = lVar24 + -8;
      uVar27 = uVar27 - 1;
    } while (-1 < (int)uVar27);
  }
  return pSVar14;
LAB_1804a8663:
  if ((int)*(uint *)(lVar15 + 0x18) <= (int)uVar27) goto LAB_1804a86ac;
  if (*(uint *)(lVar15 + 0x18) <= uVar27) goto LAB_1804a8ef1;
  lVar18 = *(longlong *)(lVar24 + *(longlong *)(lVar15 + 0x10));
  if ((lVar18 == 0) || (pSVar4 = pSVar6->m_Items[uVar25], pSVar4 == (SmallGame_CSCard_o *)0x0))
  goto LAB_1804a8f09;
  if (*(int *)(lVar18 + 0x14) == (pSVar4->fields).cardID) {
    System_Collections_Generic_List<SerieData>__RemoveAt
              (lVar15,uVar27,Method_System_Collections_Generic_List<CSCard>_RemoveAt__);
    goto LAB_1804a86ac;
  }
  uVar27 = uVar27 + 1;
  lVar24 = lVar24 + 8;
  goto LAB_1804a8663;
LAB_1804a86ac:
  pCVar3 = (__this->fields).gameManager;
  if (pCVar3 == (CardSkillGameManager_o *)0x0) goto LAB_1804a8f09;
  iVar22 = (pCVar3->fields).beginUpCardNum;
  pSVar13 = (__this->fields).operations;
  if (pSVar13 == (System_Collections_Generic_List_CardSkillControl_AIoperation__o *)0x0)
  goto LAB_1804a8f09;
  if (((pSVar13->fields)._size == 0) ||
     (uVar1 = ((pSVar13->fields)._items)->m_Items[0].fields.rank,
     (uint)(handcards->fields)._size <= uVar21)) goto LAB_1804a8ef1;
  pSVar4 = ((handcards->fields)._items)->m_Items[uVar25];
  pSVar17 = (SmallGame_HandCard_o *)FUN_18011e230(SmallGame_HandCard_TypeInfo);
  (pSVar17->fields).rank = uVar1;
  (pSVar17->fields).card = pSVar4;
  if (pSVar14 == (SmallGame_HandCard_array *)0x0) goto LAB_1804a8f09;
  lVar24 = FUN_18011e180(pSVar17,(((pSVar14->obj).klass)->_1).element_class);
  if (lVar24 == 0) {
    uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar20,0);
  }
  uVar21 = iVar22 - local_res20;
  if ((uint)pSVar14->max_length <= uVar21) {
    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar20,0);
  }
  pSVar14->m_Items[(int)uVar21] = pSVar17;
  System_Collections_Generic_List<SerieData>__RemoveAt
            (handcards,uVar25,Method_System_Collections_Generic_List<CSCard>_RemoveAt__);
  pSVar13 = (__this->fields).operations;
  if (pSVar13 == (System_Collections_Generic_List_CardSkillControl_AIoperation__o *)0x0)
  goto LAB_1804a8f09;
  if ((pSVar13->fields)._size == 0) goto LAB_1804a8ef1;
  pCVar7 = (pSVar13->fields)._items;
  uVar25._0_4_ = pCVar7->m_Items[0].fields.rank;
  uVar25._4_1_ = pCVar7->m_Items[0].fields.isAtt;
  uVar25._5_3_ = *(undefined3 *)&pCVar7->m_Items[0].fields.field_0x5;
  FUN_180002a40(lVar16,uVar25 & 0xffffffff);
  iVar26 = local_res20 + -1;
  uVar27 = (handcards->fields)._size;
  local_res20 = iVar26;
LAB_1804a87b8:
  if ((iVar26 < 1) || ((int)uVar27 < 1)) goto LAB_1804a87d0;
  CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
  goto LAB_1804a85c1;
}


// ==== CardSkillControl$$AIHandCard @ 1804a9000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillControl__AIHandCard(CardSkillControl_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_CSCard__o *pSVar1;
  longlong lVar2;
  undefined8 uVar3;
  CardSkillPlayer_o *pCVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826c351f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf588 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf58c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c351f = '\x01';
  }
  pCVar4 = (__this->fields).AI;
  if (pCVar4 != (CardSkillPlayer_o *)0x0) {
    lVar6 = 0x20;
    uVar3 = STR__270fd88;
    while (pSVar1 = (pCVar4->fields).handCards,
          pSVar1 != (System_Collections_Generic_List_CSCard__o *)0x0) {
      if ((pSVar1->fields)._size <= (int)uVar5) {
        return;
      }
      if ((pCVar4 == (CardSkillPlayer_o *)0x0) ||
         (pSVar1 = (pCVar4->fields).handCards,
         pSVar1 == (System_Collections_Generic_List_CSCard__o *)0x0)) break;
      if ((uint)(pSVar1->fields)._size <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar6 + -0x20);
      if (lVar2 == 0) break;
      uVar3 = System_String__Concat(uVar3,*(undefined8 *)(lVar2 + 0x28),STR___2705e58,0);
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
      pCVar4 = (__this->fields).AI;
      if (pCVar4 == (CardSkillPlayer_o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$OnRound @ 1804a9100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillControl__OnRound(CardSkillControl_o *__this,int32_t round,MethodInfo *method)

{
  System_Collections_Generic_List_CSCard__o *pSVar1;
  longlong lVar2;
  bool bVar3;
  System_Collections_Generic_List_CardSkillControl_CardState__o *pSVar4;
  System_Collections_Generic_List_CardSkillControl_CardState__o *pSVar5;
  undefined8 uVar6;
  CardSkillControl_CardState_array *pCVar7;
  CardSkillControl_CardState_array *pCVar8;
  CardSkillPlayer_o *pCVar9;
  uint uVar10;
  longlong lVar11;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  pSVar4 = CardSkillControl__GetCardState(__this,(__this->fields).AI,(MethodInfo *)0x0);
  pSVar5 = CardSkillControl__GetCardState(__this,(__this->fields).player,(MethodInfo *)0x0);
  if (DAT_1826c351f == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf588 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf58c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c351f = '\x01';
  }
  uVar10 = 0;
  pCVar9 = (__this->fields).AI;
  if (pCVar9 != (CardSkillPlayer_o *)0x0) {
    lVar11 = 0x20;
    uVar6 = STR__270fd88;
    while (pSVar1 = (pCVar9->fields).handCards,
          pSVar1 != (System_Collections_Generic_List_CSCard__o *)0x0) {
      if ((pSVar1->fields)._size <= (int)uVar10) {
        pCVar7 = CardSkillControl__CopyCardStateData(__this,pSVar4,(MethodInfo *)0x0);
        bVar3 = CardSkillControl__KillLeader(__this,round,pCVar7,true,(MethodInfo *)0x0);
        if (!bVar3) {
          pCVar7 = CardSkillControl__CopyCardStateData(__this,pSVar5,(MethodInfo *)0x0);
          pSVar5 = CardSkillControl__GetAllCardState(__this,(__this->fields).AI,(MethodInfo *)0x0);
          pCVar8 = CardSkillControl__CopyCardStateData(__this,pSVar5,(MethodInfo *)0x0);
          bVar3 = CardSkillControl__DefendLeader(__this,round,pCVar7,pCVar8,(MethodInfo *)0x0);
          if (!bVar3) {
            pSVar5 = CardSkillControl__GetAllCardState
                               (__this,(__this->fields).player,(MethodInfo *)0x0);
            pCVar7 = CardSkillControl__CopyCardStateData(__this,pSVar5,(MethodInfo *)0x0);
            pCVar8 = CardSkillControl__CopyCardStateData(__this,pSVar4,(MethodInfo *)0x0);
            bVar3 = CardSkillControl__KillCard(__this,round,pCVar7,pCVar8,(MethodInfo *)0x0);
            if (!bVar3) {
              pCVar7 = CardSkillControl__CopyCardStateData(__this,pSVar4,(MethodInfo *)0x0);
              CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
              bVar3 = CardSkillControl__UpStarHitLeader(__this,round,pCVar7,(MethodInfo *)0x0);
              if (!bVar3) {
                CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
                bVar3 = CardSkillControl__CardHitLeader(__this,round,pCVar7,(MethodInfo *)0x0);
                if (!bVar3) {
                  CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
                  pCVar7 = CardSkillControl__CopyCardStateData(__this,pSVar4,(MethodInfo *)0x0);
                  bVar3 = CardSkillControl__ThreeStarCard(__this,round,pCVar7,(MethodInfo *)0x0);
                  if (!bVar3) {
                    pCVar7 = CardSkillControl__CopyCardStateData(__this,pSVar4,(MethodInfo *)0x0);
                    bVar3 = CardSkillControl__TwoStarTwoCard(__this,round,pCVar7,(MethodInfo *)0x0);
                    if (!bVar3) {
                      pCVar7 = CardSkillControl__CopyCardStateData(__this,pSVar4,(MethodInfo *)0x0);
                      bVar3 = CardSkillControl__FiftyPercentDamage
                                        (__this,round,pCVar7,(MethodInfo *)0x0);
                      if (!bVar3) {
                        pCVar9 = (__this->fields).AI;
                        pCVar7 = CardSkillControl__CopyCardStateData
                                           (__this,pSVar4,(MethodInfo *)0x0);
                        bVar3 = CardSkillControl__UpStarCard
                                          (__this,round,pCVar9,pCVar7,(MethodInfo *)0x0);
                        if (!bVar3) {
                          pCVar7 = CardSkillControl__CopyCardStateData
                                             (__this,pSVar4,(MethodInfo *)0x0);
                          bVar3 = CardSkillControl__ThreeStarCardAttack
                                            (__this,round,pCVar7,(MethodInfo *)0x0);
                          if ((!bVar3) &&
                             (bVar3 = CardSkillControl__AttMoreThanHPCardAttack
                                                (__this,round,pCVar7,(MethodInfo *)0x0), !bVar3)) {
                            CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
                            pSVar4 = CardSkillControl__GetAllCardState
                                               (__this,(__this->fields).AI,(MethodInfo *)0x0);
                            pCVar9 = (__this->fields).AI;
                            pCVar7 = CardSkillControl__CopyCardStateData
                                               (__this,pSVar4,(MethodInfo *)0x0);
                            if (0 < round) {
                              CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
                              bVar3 = CardSkillControl__DefensivelyUpCard
                                                (__this,round,pCVar9,pCVar7,(MethodInfo *)0x0);
                              if (bVar3) {
                                return;
                              }
                              CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
                              bVar3 = CardSkillControl__OffenseUpCard
                                                (__this,round,pCVar9,(MethodInfo *)0x0);
                              if (bVar3) {
                                return;
                              }
                              CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
                              bVar3 = CardSkillControl__NormalUpCard
                                                (__this,round,pCVar9,(MethodInfo *)0x0);
                              if (bVar3) {
                                return;
                              }
                              CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
                              bVar3 = CardSkillControl__UpCard
                                                (__this,round,pCVar9,(MethodInfo *)0x0);
                              if (bVar3) {
                                return;
                              }
                            }
                            CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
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
        return;
      }
      if ((pCVar9 == (CardSkillPlayer_o *)0x0) ||
         (pSVar1 = (pCVar9->fields).handCards,
         pSVar1 == (System_Collections_Generic_List_CSCard__o *)0x0)) break;
      if ((uint)(pSVar1->fields)._size <= uVar10) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar11 + -0x20);
      if (lVar2 == 0) break;
      uVar6 = System_String__Concat(uVar6,*(undefined8 *)(lVar2 + 0x28),STR___2705e58,0);
      uVar10 = uVar10 + 1;
      lVar11 = lVar11 + 8;
      pCVar9 = (__this->fields).AI;
      if (pCVar9 == (CardSkillPlayer_o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$GetCardState @ 1804a9530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CardSkillControl_CardState_o *
CardSkillControl__GetCardState
          (CardSkillControl_CardState_o *__return_storage_ptr__,CardSkillControl_o *__this,
          CardSkillCard_o *cardCom,MethodInfo *method)

{
  SmallGame_CSCard_o *pSVar1;
  undefined8 *puVar2;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar3;
  int32_t iVar4;
  int iVar5;
  int32_t iVar6;
  System_Collections_Generic_Dictionary_int__int__o *pSVar7;
  longlong lVar8;
  CardSkillCard_o *pCVar9;
  int iVar10;
  int iVar11;
  CardSkillPlayer_o *pCVar12;
  int iVar13;
  int iVar14;
  undefined8 local_48;
  undefined8 local_40;
  System_Collections_Generic_Dictionary_int__int__o *local_38;
  System_Collections_Generic_Dictionary_int__int__o *local_20;
  
  if (DAT_1826c3533 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf620 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf624 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3533 = '\x01';
  }
  (__return_storage_ptr__->fields).cardId = 0;
  (__return_storage_ptr__->fields).cardRank = 0;
  *(undefined8 *)&(__return_storage_ptr__->fields).cardAttack = 0;
  (__return_storage_ptr__->fields).rankExpectHP =
       (System_Collections_Generic_Dictionary_int__int__o *)0x0;
  if (cardCom != (CardSkillCard_o *)0x0) {
    (__return_storage_ptr__->fields).cardRank = (cardCom->fields).rank;
    pSVar1 = (cardCom->fields).nowcard;
    if (pSVar1 != (SmallGame_CSCard_o *)0x0) {
      (__return_storage_ptr__->fields).cardId = (pSVar1->fields).cardID;
      iVar4 = CardSkillCard__get_Attack(cardCom,(MethodInfo *)0x0);
      (__return_storage_ptr__->fields).cardAttack = iVar4;
      pSVar7 = (System_Collections_Generic_Dictionary_int__int__o *)
               FUN_18011e230(System_Collections_Generic_Dictionary<int,_int>_TypeInfo);
      if (pSVar7 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
        puVar2 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<int,_int>__ctor__ + 0x18) + 0xc0)
        ;
        (*(code *)*puVar2)(pSVar7,0,0,puVar2);
        (__return_storage_ptr__->fields).rankExpectHP = pSVar7;
        if ((cardCom->fields).Player == false) {
          pCVar12 = (__this->fields).player;
        }
        else {
          pCVar12 = (__this->fields).AI;
        }
        pSVar1 = (cardCom->fields).nowcard;
        if (pSVar1 != (SmallGame_CSCard_o *)0x0) {
          iVar10 = (pSVar1->fields).cardRange - (cardCom->fields).rank;
          iVar11 = (pSVar1->fields).cardRangMin - (cardCom->fields).rank;
          if (((9 < iVar10) && (9 < iVar11)) || ((iVar10 < 1 && (iVar11 < 1)))) {
            return __return_storage_ptr__;
          }
          if (iVar10 < 10) {
            if (iVar10 < 1) {
              iVar10 = 1;
            }
          }
          else {
            iVar10 = 9;
          }
          iVar13 = 1;
          if ((iVar11 < 1) || (iVar13 = iVar11, iVar5 = 9, iVar11 < 10)) {
            iVar5 = iVar13;
          }
          iVar11 = (pSVar1->fields).attackAim;
          if (iVar11 == 0x6f) {
            iVar13 = iVar10;
            iVar14 = iVar5;
          }
          else {
            iVar13 = 0;
            iVar14 = 0;
            if (iVar11 == 0x70) {
              iVar13 = iVar5;
              iVar14 = iVar10;
            }
          }
          iVar10 = iVar14;
          if (pCVar12 != (CardSkillPlayer_o *)0x0) {
            do {
              pSVar3 = (pCVar12->fields).cards;
              if ((pSVar3 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) ||
                 (lVar8 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                    (pSVar3,iVar10,
                                     Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                                    ), lVar8 == 0)) break;
              if (*(longlong *)(lVar8 + 0x30) == 0) {
LAB_1804a9798:
                pSVar7 = (__return_storage_ptr__->fields).rankExpectHP;
                local_20 = pSVar7;
                if (pSVar7 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
                iVar11 = -1;
              }
              else {
                pSVar3 = (pCVar12->fields).cards;
                if ((pSVar3 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0)
                   || (pCVar9 = (CardSkillCard_o *)
                                System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                          (pSVar3,iVar10,
                                           Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                                          ), pCVar9 == (CardSkillCard_o *)0x0)) break;
                if (((pCVar9->fields).nowcard == (SmallGame_CSCard_o *)0x0) ||
                   (iVar4 = CardSkillCard__get_HP(pCVar9,(MethodInfo *)0x0), iVar4 < 1))
                goto LAB_1804a9798;
                pSVar3 = (pCVar12->fields).cards;
                if ((pSVar3 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0)
                   || (pCVar9 = (CardSkillCard_o *)
                                System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                          (pSVar3,iVar10,
                                           Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                                          ), pCVar9 == (CardSkillCard_o *)0x0)) break;
                iVar4 = CardSkillCard__get_HP(pCVar9,(MethodInfo *)0x0);
                iVar6 = CardSkillCard__get_Attack(cardCom,(MethodInfo *)0x0);
                pSVar7 = (__return_storage_ptr__->fields).rankExpectHP;
                local_38 = pSVar7;
                if (pSVar7 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
                iVar11 = 0;
                if (-1 < iVar4 - iVar6) {
                  iVar11 = iVar4 - iVar6;
                }
              }
              puVar2 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18) +
                          0xc0) + 0x90);
              (*(code *)*puVar2)(pSVar7,iVar10,iVar11,2,puVar2);
              if (iVar14 < iVar13) {
                iVar10 = iVar10 + 1;
                if (iVar13 < iVar10) {
                  return __return_storage_ptr__;
                }
              }
              else {
                iVar10 = iVar10 + -1;
                if (iVar10 < iVar13) {
                  return __return_storage_ptr__;
                }
              }
            } while( true );
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$GetCardState @ 1804a9820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CardSkillControl_CardState_o *
CardSkillControl__GetCardState
          (CardSkillControl_CardState_o *__return_storage_ptr__,CardSkillControl_o *__this,
          int32_t rank,SmallGame_CSCard_o *card,MethodInfo *method)

{
  CardSkillPlayer_o *pCVar1;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar2;
  CardSkillGameManager_o *pCVar3;
  undefined8 *puVar4;
  uint uVar5;
  int32_t iVar6;
  longlong lVar7;
  System_Collections_Generic_Dictionary_int__int__o *pSVar8;
  CardSkillCard_o *pCVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined8 local_58;
  undefined8 local_50;
  System_Collections_Generic_Dictionary_int__int__o *local_48;
  System_Collections_Generic_Dictionary_int__int__o *local_30;
  
  if (DAT_1826c3531 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf630 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf634 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3531 = '\x01';
  }
  (__return_storage_ptr__->fields).cardId = 0;
  (__return_storage_ptr__->fields).cardRank = 0;
  *(undefined8 *)&(__return_storage_ptr__->fields).cardAttack = 0;
  (__return_storage_ptr__->fields).rankExpectHP =
       (System_Collections_Generic_Dictionary_int__int__o *)0x0;
  pCVar1 = (__this->fields).AI;
  if ((((pCVar1 != (CardSkillPlayer_o *)0x0) &&
       (pSVar2 = (pCVar1->fields).cards,
       pSVar2 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0)) &&
      (lVar7 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (pSVar2,6,
                          Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                         ), lVar7 != 0)) && (*(longlong *)(lVar7 + 0x30) != 0)) {
    iVar14 = *(int *)(*(longlong *)(lVar7 + 0x30) + 0x74);
    pCVar1 = (__this->fields).AI;
    if (((pCVar1 != (CardSkillPlayer_o *)0x0) &&
        (pSVar2 = (pCVar1->fields).cards,
        pSVar2 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0)) &&
       ((lVar7 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (pSVar2,6,
                            Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                           ), lVar7 != 0 && (*(longlong *)(lVar7 + 0x30) != 0)))) {
      iVar15 = *(int *)(*(longlong *)(lVar7 + 0x30) + 0x78);
      (__return_storage_ptr__->fields).cardRank = rank;
      if (card != (SmallGame_CSCard_o *)0x0) {
        (__return_storage_ptr__->fields).cardId = (card->fields).cardID;
        iVar10 = (card->fields).cardATK;
        (__return_storage_ptr__->fields).cardAttack = iVar10;
        if (iVar14 == 0x15) {
          iVar10 = iVar10 + iVar15;
          (__return_storage_ptr__->fields).cardAttack = iVar10;
        }
        if ((rank == 4) || (rank == 5)) {
          pCVar3 = (__this->fields).gameManager;
          if (pCVar3 == (CardSkillGameManager_o *)0x0) goto LAB_1804a9b83;
          (__return_storage_ptr__->fields).cardAttack =
               iVar10 + (pCVar3->fields).sideAttackAddNumber;
        }
        pSVar8 = (System_Collections_Generic_Dictionary_int__int__o *)
                 FUN_18011e230(System_Collections_Generic_Dictionary<int,_int>_TypeInfo);
        if (pSVar8 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
          puVar4 = (undefined8 *)
                   **(undefined8 **)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_int>__ctor__ + 0x18) +
                     0xc0);
          (*(code *)*puVar4)(pSVar8,0,0,puVar4);
          (__return_storage_ptr__->fields).rankExpectHP = pSVar8;
          pCVar1 = (__this->fields).player;
          uVar5 = (card->fields).cardRange - rank;
          uVar11 = (card->fields).cardRangMin - rank;
          if (((9 < (int)uVar5) && (9 < (int)uVar11)) || (((int)uVar5 < 1 && ((int)uVar11 < 1)))) {
            return __return_storage_ptr__;
          }
          if ((int)uVar5 < 10) {
            if ((int)uVar5 < 1) {
              uVar5 = 1;
            }
          }
          else {
            uVar5 = 9;
          }
          uVar13 = 1;
          if (((int)uVar11 < 1) || (uVar13 = uVar11, uVar12 = 9, (int)uVar11 < 10)) {
            uVar12 = uVar13;
          }
          iVar14 = (card->fields).attackAim;
          if (iVar14 == 0x6f) {
            uVar11 = uVar5;
            uVar13 = uVar12;
          }
          else {
            uVar11 = 0;
            uVar13 = 0;
            if (iVar14 == 0x70) {
              uVar11 = uVar12;
              uVar13 = uVar5;
            }
          }
          uVar5 = uVar13;
          if (pCVar1 != (CardSkillPlayer_o *)0x0) {
            do {
              pSVar2 = (pCVar1->fields).cards;
              if ((pSVar2 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) ||
                 (lVar7 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                    (pSVar2,uVar5,
                                     Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                                    ), lVar7 == 0)) break;
              if (*(longlong *)(lVar7 + 0x30) == 0) {
LAB_1804a9b07:
                pSVar8 = (__return_storage_ptr__->fields).rankExpectHP;
                local_30 = pSVar8;
                if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
                iVar14 = -1;
              }
              else {
                pSVar2 = (pCVar1->fields).cards;
                if ((pSVar2 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0)
                   || (pCVar9 = (CardSkillCard_o *)
                                System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                          (pSVar2,uVar5,
                                           Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                                          ), pCVar9 == (CardSkillCard_o *)0x0)) break;
                if (((pCVar9->fields).nowcard == (SmallGame_CSCard_o *)0x0) ||
                   (iVar6 = CardSkillCard__get_HP(pCVar9,(MethodInfo *)0x0), iVar6 < 1))
                goto LAB_1804a9b07;
                pSVar2 = (pCVar1->fields).cards;
                if ((pSVar2 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0)
                   || (pCVar9 = (CardSkillCard_o *)
                                System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                          (pSVar2,uVar5,
                                           Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                                          ), pCVar9 == (CardSkillCard_o *)0x0)) break;
                iVar6 = CardSkillCard__get_HP(pCVar9,(MethodInfo *)0x0);
                iVar15 = iVar6 - (__return_storage_ptr__->fields).cardAttack;
                pSVar8 = (__return_storage_ptr__->fields).rankExpectHP;
                local_48 = pSVar8;
                if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
                iVar14 = 0;
                if (-1 < iVar15) {
                  iVar14 = iVar15;
                }
              }
              puVar4 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18) +
                          0xc0) + 0x90);
              (*(code *)*puVar4)(pSVar8,uVar5,iVar14,2,puVar4);
              if (uVar13 < uVar11) {
                uVar5 = uVar5 + 1;
                if ((int)uVar11 < (int)uVar5) {
                  return __return_storage_ptr__;
                }
              }
              else {
                uVar5 = uVar5 - 1;
                if ((int)uVar5 < (int)uVar11) {
                  return __return_storage_ptr__;
                }
              }
            } while( true );
          }
        }
      }
    }
  }
LAB_1804a9b83:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$CardStateUpStar @ 1804a9b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CardSkillControl_CardState_o *
CardSkillControl__CardStateUpStar
          (CardSkillControl_CardState_o *__return_storage_ptr__,CardSkillControl_o *__this,
          CardSkillControl_CardState_o *state,bool isPlayer,MethodInfo *method)

{
  undefined4 uVar3;
  undefined8 *puVar1;
  CardSkillGameManager_o *__this_00;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar2;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  int32_t iVar7;
  uint uVar8;
  System_Collections_Generic_Dictionary_int__int__o *pSVar9;
  SmallGame_CSCardData_o *__this_01;
  longlong lVar10;
  SmallGame_CSCard_o *pSVar11;
  CardSkillCard_o *pCVar12;
  uint uVar13;
  uint uVar14;
  CardSkillPlayer_o *pCVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  undefined8 local_58;
  undefined8 uStack_50;
  System_Collections_Generic_Dictionary_int__int__o *local_48;
  System_Collections_Generic_Dictionary_int__int__o *local_30;
  
  if (DAT_1826c3528 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf5b8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf5bc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3528 = '\x01';
  }
  (__return_storage_ptr__->fields).cardId = 0;
  (__return_storage_ptr__->fields).cardRank = 0;
  *(undefined8 *)&(__return_storage_ptr__->fields).cardAttack = 0;
  (__return_storage_ptr__->fields).rankExpectHP =
       (System_Collections_Generic_Dictionary_int__int__o *)0x0;
  local_30 = (state->fields).rankExpectHP;
  uVar3 = (state->fields).cardRank;
  (__return_storage_ptr__->fields).cardRank = uVar3;
  pSVar9 = (System_Collections_Generic_Dictionary_int__int__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_int>_TypeInfo);
  if (pSVar9 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)(Method_System_Collections_Generic_Dictionary<int,_int>__ctor__ + 0x18)
               + 0xc0);
    (*(code *)*puVar1)(pSVar9,0,0,puVar1);
    (__return_storage_ptr__->fields).rankExpectHP = pSVar9;
    if (isPlayer) {
      pCVar15 = (__this->fields).player;
    }
    else {
      pCVar15 = (__this->fields).AI;
    }
    __this_00 = (__this->fields).gameManager;
    if ((__this_00 != (CardSkillGameManager_o *)0x0) &&
       (__this_01 = CardSkillGameManager__get_CardDatum(__this_00,(MethodInfo *)0x0),
       pCVar15 != (CardSkillPlayer_o *)0x0)) {
      pSVar2 = (pCVar15->fields).cards;
      local_58._0_4_ = (state->fields).cardId;
      local_58._4_4_ = (state->fields).cardRank;
      uStack_50 = *(undefined8 *)&(state->fields).cardAttack;
      local_48 = (state->fields).rankExpectHP;
      if ((pSVar2 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) &&
         ((((lVar10 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                (pSVar2,(state->fields).cardRank), lVar10 != 0 &&
            (*(longlong *)(lVar10 + 0x30) != 0)) && (__this_01 != (SmallGame_CSCardData_o *)0x0)) &&
          (pSVar11 = SmallGame_CSCardData__InputIDOutputCard
                               (__this_01,*(int *)(*(longlong *)(lVar10 + 0x30) + 0x14) + 1,
                                (MethodInfo *)0x0), pSVar11 != (SmallGame_CSCard_o *)0x0)))) {
        (__return_storage_ptr__->fields).cardId = (pSVar11->fields).cardID;
        pSVar2 = (pCVar15->fields).cards;
        local_58._0_4_ = (state->fields).cardId;
        local_58._4_4_ = (state->fields).cardRank;
        uStack_50 = *(undefined8 *)&(state->fields).cardAttack;
        local_48 = (state->fields).rankExpectHP;
        if ((pSVar2 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) &&
           (pCVar12 = (CardSkillCard_o *)
                      System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                (pSVar2,(state->fields).cardRank,
                                 Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                                ), pCVar12 != (CardSkillCard_o *)0x0)) {
          iVar7 = CardSkillCard__get_Attack(pCVar12,(MethodInfo *)0x0);
          pSVar2 = (pCVar15->fields).cards;
          local_58._0_4_ = (state->fields).cardId;
          local_58._4_4_ = (state->fields).cardRank;
          uStack_50 = *(undefined8 *)&(state->fields).cardAttack;
          local_48 = (state->fields).rankExpectHP;
          if ((pSVar2 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) &&
             ((lVar10 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                  (pSVar2,(state->fields).cardRank,
                                   Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                                  ), lVar10 != 0 && (*(longlong *)(lVar10 + 0x30) != 0)))) {
            iVar19 = ((pSVar11->fields).cardATK - *(int *)(*(longlong *)(lVar10 + 0x30) + 0x40)) +
                     iVar7;
            pSVar2 = (pCVar15->fields).cards;
            local_58._0_4_ = (state->fields).cardId;
            local_58._4_4_ = (state->fields).cardRank;
            uStack_50 = *(undefined8 *)&(state->fields).cardAttack;
            local_48 = (state->fields).rankExpectHP;
            if ((pSVar2 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) &&
               ((lVar10 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                    (pSVar2,(state->fields).cardRank), lVar10 != 0 &&
                (*(longlong *)(lVar10 + 0x30) != 0)))) {
              if ((*(int *)(*(longlong *)(lVar10 + 0x30) + 0x38) == 1) &&
                 (bVar6 = CardSkillPlayer__HaveLeaderBuff(pCVar15,0x69,(MethodInfo *)0x0), bVar6)) {
                iVar19 = iVar19 + (pSVar11->fields).skDMGNum * (pSVar11->fields).cardRank;
              }
              pSVar2 = (pCVar15->fields).cards;
              local_58._0_4_ = (state->fields).cardId;
              local_58._4_4_ = (state->fields).cardRank;
              uStack_50 = *(undefined8 *)&(state->fields).cardAttack;
              local_48 = (state->fields).rankExpectHP;
              if ((pSVar2 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) &&
                 (lVar10 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                     (pSVar2,(state->fields).cardRank,
                                      Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                                     ), lVar10 != 0)) {
                if (3 < *(int *)(lVar10 + 0x50)) {
                  pSVar2 = (pCVar15->fields).cards;
                  local_58._0_4_ = (state->fields).cardId;
                  local_58._4_4_ = (state->fields).cardRank;
                  uStack_50 = *(undefined8 *)&(state->fields).cardAttack;
                  local_48 = (state->fields).rankExpectHP;
                  if ((pSVar2 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0)
                     || (lVar10 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                            (pSVar2,(state->fields).cardRank,
                                             Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                                            ), lVar10 == 0)) goto LAB_1804aa0b2;
                  if (*(int *)(lVar10 + 0x50) < 6) {
                    iVar19 = iVar19 + 2;
                  }
                }
                (state->fields).cardAttack = iVar19;
                if (isPlayer) {
                  pCVar15 = (__this->fields).AI;
                }
                else {
                  pCVar15 = (__this->fields).player;
                }
                local_30 = (state->fields).rankExpectHP;
                uVar4 = (state->fields).cardRank;
                uVar13 = (pSVar11->fields).cardRange - uVar4;
                uVar5 = (state->fields).cardRank;
                uVar16 = (pSVar11->fields).cardRangMin - uVar5;
                if (((9 < (int)uVar13) && (9 < (int)uVar16)) ||
                   (((int)uVar13 < 1 && ((int)uVar16 < 1)))) {
                  return __return_storage_ptr__;
                }
                if ((int)uVar13 < 10) {
                  if ((int)uVar13 < 1) {
                    uVar13 = 1;
                  }
                }
                else {
                  uVar13 = 9;
                }
                uVar14 = 1;
                if (((int)uVar16 < 1) || (uVar14 = uVar16, uVar8 = 9, (int)uVar16 < 10)) {
                  uVar8 = uVar14;
                }
                iVar18 = (pSVar11->fields).attackAim;
                if (iVar18 == 0x6f) {
                  uVar16 = uVar13;
                  uVar14 = uVar8;
                }
                else {
                  uVar16 = 0;
                  uVar14 = 0;
                  if (iVar18 == 0x70) {
                    uVar16 = uVar8;
                    uVar14 = uVar13;
                  }
                }
                uVar13 = uVar14;
                if (pCVar15 != (CardSkillPlayer_o *)0x0) {
                  do {
                    pSVar2 = (pCVar15->fields).cards;
                    if ((pSVar2 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)
                                   0x0) ||
                       (lVar10 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                           (pSVar2,uVar13,
                                            Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                                           ), lVar10 == 0)) break;
                    if (*(longlong *)(lVar10 + 0x30) == 0) {
LAB_1804aa038:
                      local_30 = (__return_storage_ptr__->fields).rankExpectHP;
                      if (local_30 == (System_Collections_Generic_Dictionary_int__int__o *)0x0)
                      break;
                      puVar1 = *(undefined8 **)
                                (*(longlong *)
                                  (*(longlong *)
                                    (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ +
                                    0x18) + 0xc0) + 0x90);
                      (*(code *)*puVar1)(local_30,uVar13,0xffffffff,2,puVar1);
                    }
                    else {
                      pSVar2 = (pCVar15->fields).cards;
                      if ((pSVar2 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)
                                     0x0) ||
                         (pCVar12 = (CardSkillCard_o *)
                                    System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                              (pSVar2,uVar13,
                                               Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                                              ), pCVar12 == (CardSkillCard_o *)0x0)) break;
                      if (((pCVar12->fields).nowcard == (SmallGame_CSCard_o *)0x0) ||
                         (iVar7 = CardSkillCard__get_HP(pCVar12,(MethodInfo *)0x0), iVar7 < 1))
                      goto LAB_1804aa038;
                      pSVar2 = (pCVar15->fields).cards;
                      if ((pSVar2 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)
                                     0x0) ||
                         (pCVar12 = (CardSkillCard_o *)
                                    System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                              (pSVar2,0,
                                               Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                                              ), pCVar12 == (CardSkillCard_o *)0x0)) break;
                      iVar7 = CardSkillCard__get_HP(pCVar12,(MethodInfo *)0x0);
                      iVar18 = iVar7 - iVar19;
                      local_48 = (__return_storage_ptr__->fields).rankExpectHP;
                      if (local_48 == (System_Collections_Generic_Dictionary_int__int__o *)0x0)
                      break;
                      puVar1 = *(undefined8 **)
                                (*(longlong *)
                                  (*(longlong *)
                                    (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ +
                                    0x18) + 0xc0) + 0x90);
                      iVar17 = 0;
                      if (-1 < iVar18) {
                        iVar17 = iVar18;
                      }
                      (*(code *)*puVar1)(local_48,uVar13,iVar17,
                                         CONCAT71((uint7)(uint3)((uint)iVar18 >> 8),2),puVar1);
                    }
                    if (uVar14 < uVar16) {
                      uVar13 = uVar13 + 1;
                      if ((int)uVar16 < (int)uVar13) {
                        return __return_storage_ptr__;
                      }
                    }
                    else {
                      uVar13 = uVar13 - 1;
                      if ((int)uVar13 < (int)uVar16) {
                        return __return_storage_ptr__;
                      }
                    }
                  } while( true );
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1804aa0b2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$AICardIsUpStar @ 1804aa0c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CardSkillControl__AICardIsUpStar
                  (CardSkillControl_o *__this,int32_t rank,int32_t round,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  CardSkillGameManager_o *__this_00;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar4;
  System_Collections_Generic_List_CSCard__o *pSVar5;
  int iVar6;
  SmallGame_CSCardData_o *__this_01;
  longlong lVar7;
  SmallGame_CSCard_o *pSVar8;
  longlong lVar9;
  CardSkillPlayer_o *pCVar10;
  int iVar11;
  uint uVar12;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  iVar11 = 0;
  if (DAT_1826c3563 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf578 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf57c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3563 = '\x01';
  }
  __this_00 = (__this->fields).gameManager;
  if (__this_00 != (CardSkillGameManager_o *)0x0) {
    __this_01 = CardSkillGameManager__get_CardDatum(__this_00,(MethodInfo *)0x0);
    pCVar10 = (__this->fields).AI;
    if ((((pCVar10 != (CardSkillPlayer_o *)0x0) &&
         (pSVar4 = (pCVar10->fields).cards,
         pSVar4 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0)) &&
        (lVar7 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (pSVar4,rank), lVar7 != 0)) &&
       ((*(longlong *)(lVar7 + 0x30) != 0 && (__this_01 != (SmallGame_CSCardData_o *)0x0)))) {
      pSVar8 = SmallGame_CSCardData__InputIDOutputCard
                         (__this_01,*(int *)(*(longlong *)(lVar7 + 0x30) + 0x14) + 1,
                          (MethodInfo *)0x0);
      if (pSVar8 == (SmallGame_CSCard_o *)0x0) {
        return -1;
      }
      pCVar10 = (__this->fields).AI;
      if (((pCVar10 != (CardSkillPlayer_o *)0x0) &&
          (pSVar4 = (pCVar10->fields).cards,
          pSVar4 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0)) &&
         (lVar7 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar4,rank,
                             Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                            ), lVar7 != 0)) {
        iVar1 = *(int *)(lVar7 + 0x2c);
        iVar2 = (pSVar8->fields).cardCompose;
        uVar12 = 0;
        pCVar10 = (__this->fields).AI;
        if (pCVar10 != (CardSkillPlayer_o *)0x0) {
          lVar7 = 0x20;
          while (pSVar5 = (pCVar10->fields).handCards,
                pSVar5 != (System_Collections_Generic_List_CSCard__o *)0x0) {
            if ((pSVar5->fields)._size <= (int)uVar12) {
              if (iVar11 < round) {
                round = iVar11;
              }
              if (iVar1 + round < iVar2) {
                return -1;
              }
              return iVar2 - iVar1;
            }
            if ((pCVar10 == (CardSkillPlayer_o *)0x0) ||
               (pSVar5 = (pCVar10->fields).handCards,
               pSVar5 == (System_Collections_Generic_List_CSCard__o *)0x0)) break;
            if ((uint)(pSVar5->fields)._size <= uVar12) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar9 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar7 + -0x20);
            if (lVar9 == 0) break;
            iVar3 = *(int *)(lVar9 + 0x14);
            pSVar4 = (pCVar10->fields).cards;
            if (((pSVar4 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) ||
                (lVar9 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                   (pSVar4,rank,
                                    Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                                   ), lVar9 == 0)) || (*(longlong *)(lVar9 + 0x30) == 0)) break;
            uVar12 = uVar12 + 1;
            lVar7 = lVar7 + 8;
            pCVar10 = (__this->fields).AI;
            iVar6 = iVar11 + 1;
            if (iVar3 != *(int *)(*(longlong *)(lVar9 + 0x30) + 0x14)) {
              iVar6 = iVar11;
            }
            iVar11 = iVar6;
            if (pCVar10 == (CardSkillPlayer_o *)0x0) break;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$DelCardStateCard @ 1804aa300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CardSkillControl_CardState_array *
CardSkillControl__DelCardStateCard
          (CardSkillControl_o *__this,CardSkillControl_CardState_array *states,int32_t delRank,
          MethodInfo *method)

{
  CardSkillControl_CardState_o *pCVar1;
  uint uVar2;
  longlong lVar3;
  CardSkillControl_CardState_array *pCVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 uStack_20;
  System_Collections_Generic_Dictionary_int__int__o *local_18;
  
  uVar6 = 0;
  if (DAT_1826c34ed == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf5f8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf5fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34ed = '\x01';
  }
  lVar3 = FUN_18011e230(System_Collections_Generic_List<CardSkillControl_CardState>_TypeInfo);
  FUN_180013590(lVar3);
  if (states != (CardSkillControl_CardState_array *)0x0) {
    for (; uVar2 = (uint)states->max_length, (int)uVar6 < (int)uVar2; uVar6 = uVar6 + 1) {
      if (uVar2 <= uVar6) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if (states->m_Items[(int)uVar6].fields.cardRank != delRank) {
        if (lVar3 == 0) goto LAB_1804aa407;
        pCVar1 = states->m_Items + (int)uVar6;
        local_28._0_4_ = (pCVar1->fields).cardId;
        local_28._4_4_ = (pCVar1->fields).cardRank;
        uStack_20 = *(undefined8 *)&(pCVar1->fields).cardAttack;
        local_18 = states->m_Items[(int)uVar6].fields.rankExpectHP;
        FUN_180013670(lVar3);
      }
    }
    if (lVar3 != 0) {
      pCVar4 = (CardSkillControl_CardState_array *)FUN_180013710(lVar3);
      return pCVar4;
    }
  }
LAB_1804aa407:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$DelUnhitCardStateCard @ 1804aa410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CardSkillControl_CardState_array *
CardSkillControl__DelUnhitCardStateCard
          (CardSkillControl_o *__this,CardSkillControl_CardState_array *states,int32_t delRank,
          MethodInfo *method)

{
  il2cpp_array_size_t *piVar1;
  CardSkillControl_CardState_o *pCVar2;
  System_Collections_Generic_Dictionary_int__int__o *pSVar3;
  undefined8 *puVar4;
  uint uVar5;
  char cVar6;
  longlong lVar7;
  undefined8 uVar8;
  int iVar9;
  undefined1 local_118 [16];
  int local_108;
  int local_104;
  uint local_100;
  uint local_fc;
  uint local_f8;
  longlong local_f0;
  longlong local_e8;
  undefined1 *local_e0;
  System_Collections_Generic_Dictionary_int__int__o **local_d8;
  undefined8 local_c8;
  undefined8 uStack_c0;
  System_Collections_Generic_Dictionary_int__int__o *local_b8;
  undefined8 local_a8;
  int32_t iStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  longlong local_88;
  longlong local_80;
  undefined1 *local_78;
  il2cpp_array_size_t *local_70;
  undefined4 local_60;
  undefined4 uStack_5c;
  int32_t iStack_58;
  undefined4 uStack_54;
  ulonglong local_50;
  undefined8 uStack_48;
  
  if (DAT_1826c3572 == '\0') {
    local_c8 = 0;
    uStack_c0 = 0;
    local_b8 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf608 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf60c + DAT_1826bf490),&local_c8,
                  (char)method);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3572 = '\x01';
  }
  local_e0 = local_118;
  local_78 = local_e0;
  lVar7 = FUN_18011e230(System_Collections_Generic_List<CardSkillControl_CardState>_TypeInfo);
  local_f0 = lVar7;
  FUN_180013590(lVar7);
  local_104 = -1;
  local_fc = 0;
  local_100 = 0;
  local_e8 = 0;
  iVar9 = -1;
  local_108 = -1;
  local_88 = lVar7;
  if (states != (CardSkillControl_CardState_array *)0x0) {
    while( true ) {
      uVar5 = local_fc;
      piVar1 = &states->max_length;
      if ((int)(uint)*piVar1 <= (int)local_fc) {
        return states;
      }
      lVar7 = (longlong)(int)local_fc;
      local_100 = local_fc;
      local_f8 = local_fc;
      local_80 = lVar7;
      local_70 = piVar1;
      if ((uint)*piVar1 <= local_fc) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      local_d8 = &states->m_Items[lVar7].fields.rankExpectHP;
      pSVar3 = *local_d8;
      if (pSVar3 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
      uStack_90 = 2;
      iStack_a0 = (pSVar3->fields).version;
      uStack_9c = 0;
      local_98 = 0;
      local_a8._0_4_ = SUB84(pSVar3,0);
      local_a8._4_4_ = (undefined4)((ulonglong)pSVar3 >> 0x20);
      local_60 = (undefined4)local_a8;
      uStack_5c = local_a8._4_4_;
      uStack_54 = 0;
      local_50 = 0;
      uStack_48 = 2;
      local_a8 = pSVar3;
      iStack_58 = iStack_a0;
      do {
        cVar6 = FUN_181264c70(&local_60,
                              Method_System_Collections_Generic_Dictionary_Enumerator<int,_int>_MoveNext__
                             );
        if (cVar6 == '\0') {
          *(undefined4 *)(local_e0 + (longlong)local_104 * 4 + 4) = 0x6e;
          goto LAB_1804aa674;
        }
      } while (((int)local_50 != delRank) || ((int)(local_50 >> 0x20) == -1));
      if (states == (CardSkillControl_CardState_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)*piVar1 <= local_fc) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (*local_d8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar4 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18) +
                  0xc0) + 0x90);
      (*(code *)*puVar4)(*local_d8,local_50 & 0xffffffff,0xffffffff,1,puVar4);
      *(undefined4 *)(local_e0 + (longlong)local_104 * 4 + 4) = 0x6e;
LAB_1804aa674:
      local_108 = iVar9 + 1;
      if (local_e8 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(local_e8,0);
      }
      if (((local_108 != -1) && (*(int *)(local_e0 + (longlong)local_108 * 4) == 0x6e)) &&
         (-1 < local_108)) {
        local_108 = iVar9;
      }
      iVar9 = local_108;
      local_104 = local_108;
      if ((uint)*piVar1 <= local_f8) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (local_f0 == 0) break;
      pCVar2 = states->m_Items + lVar7;
      local_c8._0_4_ = (pCVar2->fields).cardId;
      local_c8._4_4_ = (pCVar2->fields).cardRank;
      uStack_c0 = *(undefined8 *)&(pCVar2->fields).cardAttack;
      local_b8 = states->m_Items[lVar7].fields.rankExpectHP;
      FUN_180013670(local_f0);
      local_fc = uVar5 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$GetCardState @ 1804aa750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_CardSkillControl_CardState__o *
CardSkillControl__GetCardState
          (CardSkillControl_o *__this,CardSkillPlayer_o *other,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar1;
  CardSkillCard_o *cardCom;
  char cVar2;
  bool bVar3;
  System_Collections_Generic_List_CardSkillControl_CardState__o *pSVar4;
  longlong lVar5;
  CardSkillControl_CardState_o *pCVar6;
  longlong local_a8;
  longlong lStack_a0;
  System_Collections_Generic_Dictionary_int__int__o *local_98;
  longlong local_88;
  longlong lStack_80;
  CardSkillCard_o *local_78;
  int32_t local_68;
  int32_t iStack_64;
  int32_t iStack_60;
  undefined4 uStack_5c;
  System_Collections_Generic_Dictionary_int__int__o *local_58;
  CardSkillControl_CardState_o local_48;
  
  if (DAT_1826c34e0 == '\0') {
    local_a8 = 0;
    lStack_a0 = 0;
    local_98 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf628 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf62c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34e0 = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_CardSkillControl_CardState__o *)
           FUN_18011e230(System_Collections_Generic_List<CardSkillControl_CardState>_TypeInfo);
  FUN_180013590(pSVar4);
  if ((other != (CardSkillPlayer_o *)0x0) &&
     (pSVar1 = (other->fields).cards,
     pSVar1 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0)) {
    lVar5 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                      (pSVar1,
                       Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Values__
                      );
    if (lVar5 != 0) {
      local_a8 = *(longlong *)(lVar5 + 0x10);
      local_98 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
      if (local_a8 != 0) {
        lStack_a0 = (ulonglong)*(uint *)(local_a8 + 0x24) << 0x20;
        local_98 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
        lStack_80 = lStack_a0;
        local_78 = (CardSkillCard_o *)0x0;
        local_88 = local_a8;
        while( true ) {
          cVar2 = FUN_180f57050(&local_88,
                                Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_CardSkillCard>_MoveNext__
                               );
          cardCom = local_78;
          if (cVar2 == '\0') {
            return pSVar4;
          }
          if (local_78 == (CardSkillCard_o *)0x0) break;
          if (((local_78->fields).nowcard != (SmallGame_CSCard_o *)0x0) &&
             ((local_78->fields).rank != 6)) {
            bVar3 = CardSkillPlayer__HaveLeaderBuff(other,0x65,(MethodInfo *)0x0);
            if (bVar3) {
              pCVar6 = CardSkillControl__GetCardState(&local_48,__this,cardCom,(MethodInfo *)0x0);
              if (pSVar4 == (System_Collections_Generic_List_CardSkillControl_CardState__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              local_68 = (pCVar6->fields).cardId;
              iStack_64 = (pCVar6->fields).cardRank;
              iStack_60 = (pCVar6->fields).cardAttack;
              uStack_5c = *(undefined4 *)&(pCVar6->fields).field_0xc;
              local_58 = (pCVar6->fields).rankExpectHP;
              FUN_180013670(pSVar4,&local_68);
            }
            else {
              bVar3 = CardSkillCard__AllowAttackTo(cardCom,(MethodInfo *)0x0);
              if (bVar3) {
                pCVar6 = CardSkillControl__GetCardState(&local_48,__this,cardCom,(MethodInfo *)0x0);
                if (pSVar4 == (System_Collections_Generic_List_CardSkillControl_CardState__o *)0x0)
                {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                local_a8._0_4_ = (pCVar6->fields).cardId;
                local_a8._4_4_ = (pCVar6->fields).cardRank;
                lStack_a0 = *(longlong *)&(pCVar6->fields).cardAttack;
                local_98 = (pCVar6->fields).rankExpectHP;
                FUN_180013670(pSVar4,&local_a8);
              }
            }
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$GetAllCardState @ 1804aa980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_CardSkillControl_CardState__o *
CardSkillControl__GetAllCardState
          (CardSkillControl_o *__this,CardSkillPlayer_o *other,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar1;
  char cVar2;
  System_Collections_Generic_List_CardSkillControl_CardState__o *pSVar3;
  longlong lVar4;
  CardSkillControl_CardState_o *pCVar5;
  undefined8 local_78;
  longlong lStack_70;
  System_Collections_Generic_Dictionary_int__int__o *local_68;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  CardSkillCard_o *local_48;
  CardSkillControl_CardState_o local_40;
  
  if (DAT_1826c358c == '\0') {
    local_78 = 0;
    lStack_70 = 0;
    local_68 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 63000 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf61c + DAT_1826bf490)
                  ,&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c358c = '\x01';
  }
  pSVar3 = (System_Collections_Generic_List_CardSkillControl_CardState__o *)
           FUN_18011e230(System_Collections_Generic_List<CardSkillControl_CardState>_TypeInfo);
  FUN_180013590(pSVar3);
  if ((other != (CardSkillPlayer_o *)0x0) &&
     (pSVar1 = (other->fields).cards,
     pSVar1 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0)) {
    lVar4 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                      (pSVar1,
                       Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Values__
                      );
    if (lVar4 != 0) {
      local_78 = *(longlong *)(lVar4 + 0x10);
      local_68 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
      if (local_78 != 0) {
        uStack_4c = *(uint *)(local_78 + 0x24);
        lStack_70 = (ulonglong)uStack_4c << 0x20;
        local_68 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
        local_78._4_4_ = (undefined4)((ulonglong)local_78 >> 0x20);
        local_58 = (undefined4)local_78;
        uStack_54 = local_78._4_4_;
        uStack_50 = 0;
        local_48 = (CardSkillCard_o *)0x0;
        while( true ) {
          cVar2 = FUN_180f57050(&local_58,
                                Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator<int,_CardSkillCard>_MoveNext__
                               );
          if (cVar2 == '\0') {
            return pSVar3;
          }
          if (local_48 == (CardSkillCard_o *)0x0) break;
          if (((local_48->fields).nowcard != (SmallGame_CSCard_o *)0x0) &&
             ((local_48->fields).rank != 6)) {
            pCVar5 = CardSkillControl__GetCardState(&local_40,__this,local_48,(MethodInfo *)0x0);
            if (pSVar3 == (System_Collections_Generic_List_CardSkillControl_CardState__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            local_78._0_4_ = (pCVar5->fields).cardId;
            local_78._4_4_ = (pCVar5->fields).cardRank;
            lStack_70 = *(longlong *)&(pCVar5->fields).cardAttack;
            local_68 = (pCVar5->fields).rankExpectHP;
            FUN_180013670(pSVar3,&local_78);
          }
        }
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$CopyCardStateData @ 1804aab40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CardSkillControl_CardState_array *
CardSkillControl__CopyCardStateData
          (CardSkillControl_o *__this,CardSkillControl_CardState_array *states,MethodInfo *method)

{
  CardSkillControl_CardState_o *pCVar1;
  CardSkillControl_CardState_o *pCVar2;
  uint uVar3;
  int32_t iVar4;
  int32_t iVar5;
  undefined4 uVar6;
  CardSkillControl_CardState_array *pCVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar9 = 0;
  if (DAT_1826c3566 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf5c0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf5c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3566 = '\x01';
  }
  if (states != (CardSkillControl_CardState_array *)0x0) {
    pCVar7 = (CardSkillControl_CardState_array *)
             FUN_18010dcc0(CardSkillControl_CardState___TypeInfo,(int)states->max_length);
    while( true ) {
      uVar3 = (uint)states->max_length;
      if ((int)uVar3 <= (int)uVar9) {
        return pCVar7;
      }
      if (uVar3 <= uVar9) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (pCVar7 == (CardSkillControl_CardState_array *)0x0) break;
      if ((uint)pCVar7->max_length <= uVar9) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pCVar1 = states->m_Items + (int)uVar9;
      iVar4 = (pCVar1->fields).cardRank;
      iVar5 = (pCVar1->fields).cardAttack;
      uVar6 = *(undefined4 *)&(pCVar1->fields).field_0xc;
      pCVar2 = pCVar7->m_Items + (int)uVar9;
      (pCVar2->fields).cardId = (pCVar1->fields).cardId;
      (pCVar2->fields).cardRank = iVar4;
      (pCVar2->fields).cardAttack = iVar5;
      *(undefined4 *)&(pCVar2->fields).field_0xc = uVar6;
      pCVar7->m_Items[(int)uVar9].fields.rankExpectHP =
           states->m_Items[(int)uVar9].fields.rankExpectHP;
      uVar9 = uVar9 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$CopyCardStateData @ 1804aac30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CardSkillControl_CardState_array *
CardSkillControl__CopyCardStateData
          (CardSkillControl_o *__this,
          System_Collections_Generic_List_CardSkillControl_CardState__o *states,MethodInfo *method)

{
  int32_t *piVar1;
  CardSkillControl_CardState_o *pCVar2;
  uint uVar3;
  CardSkillControl_CardState_array *pCVar4;
  int32_t iVar5;
  int32_t iVar6;
  int32_t iVar7;
  CardSkillControl_CardState_array *pCVar8;
  undefined8 uVar9;
  uint uVar10;
  longlong lVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar10 = 0;
  if (DAT_1826c34fa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf5d0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf5d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34fa = '\x01';
  }
  if (states != (System_Collections_Generic_List_CardSkillControl_CardState__o *)0x0) {
    pCVar8 = (CardSkillControl_CardState_array *)
             FUN_18010dcc0(CardSkillControl_CardState___TypeInfo,(states->fields)._size);
    lVar11 = 0;
    while( true ) {
      uVar3 = (states->fields)._size;
      if ((int)uVar3 <= (int)uVar10) {
        return pCVar8;
      }
      if (uVar3 <= uVar10) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pCVar4 = (states->fields)._items;
      if (pCVar8 == (CardSkillControl_CardState_array *)0x0) break;
      if ((uint)pCVar8->max_length <= uVar10) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      piVar1 = (int32_t *)((longlong)&pCVar4->m_Items[0].fields.cardId + lVar11);
      iVar5 = piVar1[1];
      iVar6 = piVar1[2];
      iVar7 = piVar1[3];
      pCVar2 = pCVar8->m_Items + (int)uVar10;
      (pCVar2->fields).cardId = *piVar1;
      (pCVar2->fields).cardRank = iVar5;
      (pCVar2->fields).cardAttack = iVar6;
      *(int32_t *)&(pCVar2->fields).field_0xc = iVar7;
      pCVar8->m_Items[(int)uVar10].fields.rankExpectHP =
           *(System_Collections_Generic_Dictionary_int__int__o **)
            ((longlong)&pCVar4->m_Items[0].fields.rankExpectHP + lVar11);
      uVar10 = uVar10 + 1;
      lVar11 = lVar11 + 0x18;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$CopyCardStateData @ 1804aad20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_CardSkillControl_CardState__o *
CardSkillControl__CopyCardStateData
          (CardSkillControl_o *__this,CardSkillControl_CardState_array *states,bool isList,
          MethodInfo *method)

{
  int32_t *piVar1;
  CardSkillControl_CardState_o *pCVar2;
  System_Collections_Generic_Dictionary_int__int__o *pSVar3;
  int iVar4;
  uint uVar5;
  CardSkillControl_CardState_array *pCVar6;
  undefined8 *puVar7;
  System_Collections_Generic_List_CardSkillControl_CardState__o *pSVar8;
  undefined8 uVar9;
  uint uVar10;
  int32_t iVar11;
  int32_t iVar12;
  int32_t iVar13;
  undefined4 uVar14;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  uVar10 = 0;
  if (DAT_1826c358f == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf5c8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf5cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c358f = '\x01';
  }
  pSVar8 = (System_Collections_Generic_List_CardSkillControl_CardState__o *)
           FUN_18011e230(System_Collections_Generic_List<CardSkillControl_CardState>_TypeInfo);
  FUN_180013590(pSVar8);
  if (states != (CardSkillControl_CardState_array *)0x0) {
    while( true ) {
      uVar5 = (uint)states->max_length;
      if ((int)uVar5 <= (int)uVar10) {
        return pSVar8;
      }
      if (uVar5 <= uVar10) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      if (pSVar8 == (System_Collections_Generic_List_CardSkillControl_CardState__o *)0x0) break;
      pCVar2 = states->m_Items + (int)uVar10;
      local_28._0_4_ = (pCVar2->fields).cardId;
      local_28._4_4_ = (pCVar2->fields).cardRank;
      piVar1 = &(pCVar2->fields).cardAttack;
      uStack_20 = *(undefined8 *)piVar1;
      pSVar3 = states->m_Items[(int)uVar10].fields.rankExpectHP;
      pCVar6 = (pSVar8->fields)._items;
      if (pCVar6 == (CardSkillControl_CardState_array *)0x0) break;
      iVar4 = (pSVar8->fields)._size;
      iVar11 = (pCVar2->fields).cardId;
      iVar12 = (pCVar2->fields).cardRank;
      iVar13 = *piVar1;
      uVar14 = *(undefined4 *)&(pCVar2->fields).field_0xc;
      if (iVar4 == (int)pCVar6->max_length) {
        puVar7 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<CardSkillControl_CardState>_Add__ +
                      0x18) + 0xc0) + 0x60);
        (*(code *)*puVar7)(pSVar8,iVar4 + 1,puVar7);
        iVar11 = (int32_t)local_28;
        iVar12 = local_28._4_4_;
        iVar13 = (int32_t)uStack_20;
        uVar14 = uStack_20._4_4_;
      }
      pCVar6 = (pSVar8->fields)._items;
      uVar5 = (pSVar8->fields)._size;
      (pSVar8->fields)._size = uVar5 + 1;
      if (pCVar6 == (CardSkillControl_CardState_array *)0x0) break;
      if ((uint)pCVar6->max_length <= uVar5) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pCVar2 = pCVar6->m_Items + (int)uVar5;
      (pCVar2->fields).cardId = iVar11;
      (pCVar2->fields).cardRank = iVar12;
      (pCVar2->fields).cardAttack = iVar13;
      *(undefined4 *)&(pCVar2->fields).field_0xc = uVar14;
      pCVar6->m_Items[(int)uVar5].fields.rankExpectHP = pSVar3;
      piVar1 = &(pSVar8->fields)._version;
      *piVar1 = *piVar1 + 1;
      uVar10 = uVar10 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$UpCard @ 1804aaea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__UpCard
               (CardSkillControl_o *__this,int32_t round,CardSkillPlayer_o *person,
               CardSkillControl_CardState_array *temporaryCs,MethodInfo *method)

{
  bool bVar1;
  
  if (round < 1) {
LAB_1804aaf4a:
    bVar1 = false;
  }
  else {
    CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
    bVar1 = CardSkillControl__DefensivelyUpCard(__this,round,person,temporaryCs,(MethodInfo *)0x0);
    if (!bVar1) {
      CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
      bVar1 = CardSkillControl__OffenseUpCard(__this,round,person,(MethodInfo *)0x0);
      if (!bVar1) {
        CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
        bVar1 = CardSkillControl__NormalUpCard(__this,round,person,(MethodInfo *)0x0);
        if (!bVar1) {
          CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
          bVar1 = CardSkillControl__UpCard(__this,round,person,(MethodInfo *)0x0);
          if (!bVar1) goto LAB_1804aaf4a;
        }
      }
    }
    bVar1 = true;
  }
  return bVar1;
}


// ==== CardSkillControl$$UpCard @ 1804aaf70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__UpCard
               (CardSkillControl_o *__this,int32_t round,CardSkillPlayer_o *person,
               MethodInfo *method)

{
  System_Collections_Generic_List_CSCard__o *pSVar1;
  SmallGame_CSCard_o *pSVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  undefined1 local_38 [8];
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c352b == '\0') {
    local_38._0_4_ = 0;
    local_38[4] = false;
    local_38._5_3_ = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf6c8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf6cc + DAT_1826bf490),local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c352b = '\x01';
  }
  if (round < 1) {
    return false;
  }
  if ((person != (CardSkillPlayer_o *)0x0) &&
     (pSVar1 = (person->fields).handCards,
     pSVar1 != (System_Collections_Generic_List_CSCard__o *)0x0)) {
    if ((pSVar1->fields)._size < 1) {
      return false;
    }
    lVar3 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(lVar3);
    iVar6 = 1;
    do {
      if (((person->fields).cards ==
           (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) ||
         (lVar4 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item(),
         lVar4 == 0)) goto LAB_1804ab16f;
      if (*(longlong *)(lVar4 + 0x30) == 0) {
        if (lVar3 == 0) goto LAB_1804ab16f;
        FUN_180003cf0(lVar3);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < 10);
    CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
    if (lVar3 != 0) {
      if (*(int *)(lVar3 + 0x18) < 1) {
        return false;
      }
      lVar3 = FUN_180013510(lVar3);
      if (DAT_1826c3518 == '\0') {
        local_38._0_4_ = 0;
        local_38[4] = false;
        local_38._5_3_ = 0;
        local_30 = 0;
        local_28 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf668 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf66c + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c3518 = '\x01';
      }
      if (lVar3 != 0) {
        if (*(int *)(lVar3 + 0x18) == 0) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if ((pSVar1->fields)._size == 0) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pSVar2 = ((pSVar1->fields)._items)->m_Items[0];
        if (pSVar2 != (SmallGame_CSCard_o *)0x0) {
          local_38._4_4_ = 0;
          local_38._0_4_ = *(uint *)(lVar3 + 0x20);
          local_30 = CONCAT44((int)((ulonglong)local_30 >> 0x20),(pSVar2->fields).cardID);
          CardSkillControl__AddOperations
                    (__this,(CardSkillControl_AIoperation_o *)local_38,(MethodInfo *)0x0);
          return true;
        }
      }
    }
  }
LAB_1804ab16f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$NormalUpCard @ 1804ab190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__NormalUpCard
               (CardSkillControl_o *__this,int32_t round,CardSkillPlayer_o *person,
               MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_CSCard__o *pSVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  undefined1 local_38 [8];
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c351e == '\0') {
    local_38._0_4_ = 0;
    local_38[4] = false;
    local_38._5_3_ = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf670 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf674 + DAT_1826bf490),local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c351e = '\x01';
  }
  if (round < 1) {
    return false;
  }
  if ((person != (CardSkillPlayer_o *)0x0) &&
     (pSVar2 = (person->fields).handCards,
     pSVar2 != (System_Collections_Generic_List_CSCard__o *)0x0)) {
    if ((pSVar2->fields)._size < 1) {
      return false;
    }
    lVar4 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(lVar4);
    iVar7 = 2;
    do {
      if (((person->fields).cards ==
           (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) ||
         (lVar5 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item(),
         lVar5 == 0)) goto LAB_1804ab427;
      if (*(longlong *)(lVar5 + 0x30) == 0) {
        if (lVar4 == 0) goto LAB_1804ab427;
        FUN_180003cf0(lVar4);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 6);
    CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
    if (lVar4 != 0) {
      if (*(int *)(lVar4 + 0x18) < 1) {
        return false;
      }
      lVar5 = FUN_18011e230(System_Collections_Generic_List<CSCard>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (lVar5,Method_System_Collections_Generic_List<CSCard>__ctor__);
      lVar9 = 0x20;
      for (uVar8 = 0; uVar1 = (pSVar2->fields)._size, (int)uVar8 < (int)uVar1; uVar8 = uVar8 + 1) {
        if (uVar1 <= uVar8) goto LAB_1804ab43d;
        lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar9 + -0x20);
        if (lVar3 == 0) goto LAB_1804ab427;
        if (*(int *)(lVar3 + 0x30) - 4U < 2) {
          if (lVar5 == 0) goto LAB_1804ab427;
          System_Collections_Generic_List<lossItemInfo>__Add(lVar5);
        }
        lVar9 = lVar9 + 8;
      }
      if (lVar5 != 0) {
        if (*(int *)(lVar5 + 0x18) < 1) {
          return false;
        }
        lVar4 = FUN_180013510(lVar4);
        if (DAT_1826c3518 == '\0') {
          local_38._0_4_ = 0;
          local_38[4] = false;
          local_38._5_3_ = 0;
          local_30 = 0;
          local_28 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf668 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf66c + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c3518 = '\x01';
        }
        if (lVar4 != 0) {
          if (*(int *)(lVar4 + 0x18) == 0) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          if (*(int *)(lVar5 + 0x18) == 0) {
LAB_1804ab43d:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0x10) + 0x20);
          if (lVar5 != 0) {
            local_38._4_4_ = 0;
            local_38._0_4_ = *(uint *)(lVar4 + 0x20);
            local_30 = CONCAT44((int)((ulonglong)local_30 >> 0x20),*(undefined4 *)(lVar5 + 0x14));
            CardSkillControl__AddOperations
                      (__this,(CardSkillControl_AIoperation_o *)local_38,(MethodInfo *)0x0);
            return true;
          }
        }
      }
    }
  }
LAB_1804ab427:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$NormalUpCard @ 1804ab450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CardSkillControl_AIoperation_o *
CardSkillControl__NormalUpCard
          (CardSkillControl_AIoperation_o *__return_storage_ptr__,CardSkillControl_o *__this,
          System_Collections_Generic_List_CSCard__o *handcards,System_Int32_array *rankArr,
          MethodInfo *method)

{
  SmallGame_CSCard_o *pSVar1;
  undefined8 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3518 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf668 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf66c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3518 = '\x01';
  }
  if (rankArr != (System_Int32_array *)0x0) {
    if ((int)rankArr->max_length == 0) {
      uVar2 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar2,0);
    }
    if (handcards != (System_Collections_Generic_List_CSCard__o *)0x0) {
      if ((handcards->fields)._size == 0) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pSVar1 = ((handcards->fields)._items)->m_Items[0];
      if (pSVar1 != (SmallGame_CSCard_o *)0x0) {
        (__return_storage_ptr__->fields).rank = 0;
        (__return_storage_ptr__->fields).isAtt = false;
        *(undefined3 *)&(__return_storage_ptr__->fields).field_0x5 = 0;
        (__return_storage_ptr__->fields).rank = rankArr->m_Items[0];
        (__return_storage_ptr__->fields).cardID = (pSVar1->fields).cardID;
        return __return_storage_ptr__;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$OffenseUpCard @ 1804ab530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__OffenseUpCard
               (CardSkillControl_o *__this,int32_t round,CardSkillPlayer_o *person,
               MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_CSCard__o *pSVar2;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar3;
  longlong lVar4;
  char cVar5;
  bool bVar6;
  longlong lVar7;
  longlong lVar8;
  System_Collections_Generic_List_CSCard__o *handcards;
  System_Int32_array *rankArr;
  uint uVar9;
  undefined8 local_88;
  longlong lStack_80;
  undefined8 local_78;
  System_Collections_Generic_List_CSCard__o *local_68;
  longlong local_60;
  int32_t *local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  longlong local_40;
  
  uVar9 = 0;
  if (DAT_1826c3555 == '\0') {
    local_88 = 0;
    lStack_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf680 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf684 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3555 = '\x01';
  }
  if (round < 1) {
    return false;
  }
  if ((person != (CardSkillPlayer_o *)0x0) &&
     (pSVar2 = (person->fields).handCards, local_68 = pSVar2,
     pSVar2 != (System_Collections_Generic_List_CSCard__o *)0x0)) {
    piVar1 = &(pSVar2->fields)._size;
    if (*piVar1 < 1) {
      return false;
    }
    local_58 = piVar1;
    lVar7 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(lVar7);
    pSVar3 = (person->fields).cards;
    local_60 = lVar7;
    if ((pSVar3 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) &&
       (lVar8 = System_Collections_Generic_Dictionary<StyleSheetCache_SheetHandleKey,_object>__System_Collections_Generic_IReadOnlyDictionary<TKey,TValue>_get_Values
                          (pSVar3,
                           Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Values__
                          ), lVar8 != 0)) {
      lVar8 = *(longlong *)(lVar8 + 0x10);
      local_78 = 0;
      local_88 = lVar8;
      if (lVar8 != 0) {
        uStack_44 = *(uint *)(lVar8 + 0x24);
        lStack_80 = (ulonglong)uStack_44 << 0x20;
        local_78 = 0;
        local_88._0_4_ = (undefined4)lVar8;
        local_88._4_4_ = (undefined4)((ulonglong)lVar8 >> 0x20);
        local_50 = (undefined4)local_88;
        uStack_4c = local_88._4_4_;
        uStack_48 = 0;
        local_40 = 0;
        while (cVar5 = FUN_180f57050(&local_50), cVar5 != '\0') {
          if (local_40 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(longlong *)(local_40 + 0x30) == 0) {
            if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FUN_180003cf0(lVar7,*(undefined4 *)(local_40 + 0x50));
          }
        }
        CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
        if (lVar7 != 0) {
          if (*(int *)(lVar7 + 0x18) < 1) {
            return false;
          }
          handcards = (System_Collections_Generic_List_CSCard__o *)
                      FUN_18011e230(System_Collections_Generic_List<CSCard>_TypeInfo);
          System_Collections_Generic_List<npcBriefConfig>___ctor
                    (handcards,Method_System_Collections_Generic_List<CSCard>__ctor__);
          lVar8 = 0x20;
          for (; (int)uVar9 < *piVar1; uVar9 = uVar9 + 1) {
            if ((uint)*piVar1 <= uVar9) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar4 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar8 + -0x20);
            if (lVar4 == 0) goto LAB_1804ab7ed;
            if ((*(int *)(lVar4 + 0x30) == 3) || (*(int *)(lVar4 + 0x30) - 6U < 3)) {
              if (handcards == (System_Collections_Generic_List_CSCard__o *)0x0) goto LAB_1804ab7ed;
              System_Collections_Generic_List<lossItemInfo>__Add
                        (handcards,lVar4,Method_System_Collections_Generic_List<CSCard>_Add__);
            }
            lVar8 = lVar8 + 8;
          }
          if (handcards != (System_Collections_Generic_List_CSCard__o *)0x0) {
            if ((handcards->fields)._size < 1) {
              return false;
            }
            rankArr = (System_Int32_array *)FUN_180013510(lVar7);
            bVar6 = CardSkillControl__OffenseUpCard(__this,handcards,rankArr,(MethodInfo *)0x0);
            return bVar6;
          }
        }
      }
    }
  }
LAB_1804ab7ed:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$OffenseUpCard @ 1804ab800

/* WARNING: Removing unreachable block (ram,0x0001804abfa4) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__OffenseUpCard
               (CardSkillControl_o *__this,System_Collections_Generic_List_CSCard__o *handcards,
               System_Int32_array *rankArr,MethodInfo *method)

{
  int iVar1;
  CardSkillGameManager_o *__this_00;
  longlong lVar2;
  int32_t _id;
  System_Collections_Generic_Dictionary_int__int__o *pSVar3;
  char cVar4;
  longlong lVar5;
  CardSkillControl_CardState_o *pCVar6;
  SmallGame_CSCardData_o *__this_01;
  SmallGame_CSCard_o *pSVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong *plVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  int *piVar15;
  longlong lVar16;
  longlong lVar17;
  uint uVar18;
  int local_108 [4];
  il2cpp_array_size_t *local_f8;
  int32_t local_f0;
  int local_e8;
  longlong local_e0;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  int local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  System_Collections_Generic_Dictionary_int__int__o *local_b0;
  undefined8 local_a8;
  int32_t iStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  longlong local_88;
  int *local_80;
  undefined4 local_70;
  undefined4 uStack_6c;
  int32_t iStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  CardSkillControl_CardState_o local_50;
  
  uVar18 = 0;
  if (DAT_1826c34d1 == '\0') {
    local_c0 = 0;
    uStack_b8 = 0;
    local_b0 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf678 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf67c + DAT_1826bf490),&local_c0);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34d1 = '\x01';
  }
  local_80 = local_108;
  lVar5 = FUN_18011e230(System_Collections_Generic_List<CardSkillControl_CardUpState>_TypeInfo);
  local_e0 = lVar5;
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (lVar5,Method_System_Collections_Generic_List<CardSkillControl_CardUpState>__ctor__);
  local_d0 = 0;
  local_d4 = 0;
  local_88 = lVar5;
  if (rankArr != (System_Int32_array *)0x0) {
    iVar11 = -1;
    while (local_f8 = &rankArr->max_length, local_d4 = local_d0, (int)local_d0 < (int)*local_f8) {
      local_d8 = 0;
      local_e8 = iVar11;
      local_c8 = iVar11;
      if (handcards == (System_Collections_Generic_List_CSCard__o *)0x0) goto LAB_1804abf73;
      while (iVar11 = local_c8, uVar13 = local_d8, uVar12 = (handcards->fields)._size,
            (int)local_d8 < (int)uVar12) {
        if (rankArr == (System_Int32_array *)0x0) goto LAB_1804abf73;
        if ((uint)*local_f8 <= local_d0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if (uVar12 <= local_d8) goto LAB_1804abfaf;
        pCVar6 = CardSkillControl__GetCardState
                           (&local_50,__this,rankArr->m_Items[(int)local_d4],
                            ((handcards->fields)._items)->m_Items[(int)local_d8],(MethodInfo *)0x0);
        local_c0._0_4_ = (pCVar6->fields).cardId;
        local_c0._4_4_ = (pCVar6->fields).cardRank;
        uStack_b8 = *(undefined8 *)&(pCVar6->fields).cardAttack;
        local_b0 = (pCVar6->fields).rankExpectHP;
        lVar5 = FUN_18011e230(CardSkillControl_CardUpState_TypeInfo);
        if (local_b0 == (System_Collections_Generic_Dictionary_int__int__o *)0x0)
        goto LAB_1804abf73;
        uStack_90 = 2;
        local_a8 = local_b0;
        pSVar3 = local_a8;
        iStack_a0 = (local_b0->fields).version;
        uStack_9c = 0;
        local_98 = 0;
        local_a8._0_4_ = SUB84(local_b0,0);
        local_a8._4_4_ = (undefined4)((ulonglong)local_b0 >> 0x20);
        local_70 = (undefined4)local_a8;
        uStack_6c = local_a8._4_4_;
        uStack_64 = 0;
        local_60 = 0;
        uStack_5c = 0;
        uStack_58 = 2;
        uStack_54 = 0;
        local_a8 = pSVar3;
        iStack_68 = iStack_a0;
        cVar4 = FUN_181264c70(&local_70);
        if (cVar4 == '\0') {
          local_e8 = iVar11 + 1;
          local_108[(longlong)iVar11 + 1] = 0xd0;
        }
        else {
          if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(int *)(lVar5 + 0x10) = (int)((ulonglong)local_c0 >> 0x20);
          _id = (int32_t)local_c0;
          *(int32_t *)(lVar5 + 0x14) = (int32_t)local_c0;
          __this_00 = (__this->fields).gameManager;
          if (__this_00 == (CardSkillGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          __this_01 = CardSkillGameManager__get_CardDatum(__this_00,(MethodInfo *)0x0);
          if (__this_01 == (SmallGame_CSCardData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar7 = SmallGame_CSCardData__InputIDOutputCard(__this_01,_id,(MethodInfo *)0x0);
          if (pSVar7 == (SmallGame_CSCard_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(bool *)(lVar5 + 0x18) = (pSVar7->fields).attackAim == 0x6f;
          *(undefined4 *)(lVar5 + 0x1c) = local_60;
          *(undefined4 *)(lVar5 + 0x20) = (undefined4)uStack_b8;
          if (local_e0 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          System_Collections_Generic_List<lossItemInfo>__Add
                    (local_e0,lVar5,
                     Method_System_Collections_Generic_List<CardSkillControl_CardUpState>_Add__);
          local_e8 = iVar11 + 1;
          local_108[(longlong)local_c8 + 1] = 0xd0;
        }
        local_c8 = iVar11 + 1;
        if (((local_c8 != -1) && (local_108[local_c8] == 0xd0)) && (-1 < local_c8)) {
          local_c8 = iVar11;
          local_e8 = iVar11;
        }
        local_d8 = uVar13 + 1;
      }
      local_d0 = local_d4 + 1;
    }
    lVar8 = FUN_18011e230(System_Collections_Generic_List<CardSkillControl_CardUpState>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor(lVar8);
    lVar5 = local_e0;
    uVar12 = 0;
    if (local_e0 != 0) {
      lVar17 = 0x20;
      lVar14 = 0x20;
      for (; (int)uVar12 < (int)*(uint *)(lVar5 + 0x18); uVar12 = uVar12 + 1) {
        if (*(uint *)(lVar5 + 0x18) <= uVar12) goto LAB_1804abfaf;
        lVar16 = *(longlong *)(lVar14 + *(longlong *)(lVar5 + 0x10));
        if (lVar16 == 0) goto LAB_1804abf73;
        if (*(int *)(lVar16 + 0x1c) == 6) {
          if (lVar8 == 0) goto LAB_1804abf73;
          System_Collections_Generic_List<lossItemInfo>__Add
                    (lVar8,lVar16,
                     Method_System_Collections_Generic_List<CardSkillControl_CardUpState>_Add__);
        }
        lVar14 = lVar14 + 8;
      }
      CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
      if (lVar8 != 0) {
        uVar12 = *(uint *)(lVar8 + 0x18);
        if ((int)uVar12 < 1) {
          lVar8 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
          FUN_18000a950(lVar8);
          lVar14 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
          FUN_18000a950(lVar14);
          lVar16 = 0x20;
          for (uVar12 = 0; (int)uVar12 < (int)*(uint *)(lVar5 + 0x18); uVar12 = uVar12 + 1) {
            if (*(uint *)(lVar5 + 0x18) <= uVar12) goto LAB_1804abfaf;
            lVar2 = *(longlong *)(lVar16 + *(longlong *)(lVar5 + 0x10));
            if ((lVar2 == 0) || (lVar8 == 0)) goto LAB_1804abf73;
            if (*(char *)(lVar2 + 0x18) == '\0') {
              iVar11 = *(int *)(lVar2 + 0x1c) + -6;
            }
            else {
              iVar11 = 6 - *(int *)(lVar2 + 0x1c);
            }
            FUN_180003cf0(lVar8,iVar11);
            if (lVar14 == 0) goto LAB_1804abf73;
            FUN_180003cf0(lVar14,uVar12);
            lVar16 = lVar16 + 8;
          }
          if (lVar8 != 0) {
            uVar12 = *(uint *)(lVar8 + 0x18);
            uVar13 = uVar12 - 1;
            if (-1 < (int)uVar13) {
              lVar16 = (longlong)(int)uVar13 * 4 + 0x20;
              do {
                if (uVar12 <= uVar13) goto LAB_1804abfaf;
                if (*(int *)(lVar16 + *(longlong *)(lVar8 + 0x10)) < 0) {
                  FUN_18000a780(lVar8,uVar13);
                  if (lVar14 == 0) goto LAB_1804abf73;
                  FUN_18000a780(lVar14,uVar13);
                  uVar12 = *(uint *)(lVar8 + 0x18);
                }
                lVar16 = lVar16 + -4;
                uVar13 = uVar13 - 1;
              } while (-1 < (int)uVar13);
            }
            if (lVar14 != 0) {
              if (*(int *)(lVar14 + 0x18) < 1) {
                return false;
              }
              if (uVar12 == 0) {
LAB_1804abfaf:
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              piVar15 = (int *)(*(longlong *)(lVar8 + 0x10) + 0x20);
              iVar11 = *piVar15;
              for (uVar13 = 0; (int)uVar13 < *(int *)(lVar14 + 0x18); uVar13 = uVar13 + 1) {
                if (uVar12 <= uVar13) goto LAB_1804abfaf;
                if (*piVar15 < iVar11) {
                  iVar11 = *piVar15;
                }
                piVar15 = piVar15 + 1;
              }
              local_e0 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
              FUN_18000a950(local_e0);
              lVar16 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
              FUN_18000a950(lVar16);
              for (uVar12 = 0; (int)uVar12 < (int)*(uint *)(lVar14 + 0x18); uVar12 = uVar12 + 1) {
                if (*(uint *)(lVar8 + 0x18) <= uVar12) goto LAB_1804abfaf;
                if (*(int *)(*(longlong *)(lVar8 + 0x10) + lVar17) == iVar11) {
                  if (*(uint *)(lVar14 + 0x18) <= uVar12) goto LAB_1804abfaf;
                  if (local_e0 == 0) goto LAB_1804abf73;
                  FUN_180003cf0(local_e0,*(undefined4 *)(*(longlong *)(lVar14 + 0x10) + lVar17));
                  if ((*(uint *)(lVar14 + 0x18) <= uVar12) ||
                     (uVar13 = *(uint *)(*(longlong *)(lVar14 + 0x10) + lVar17),
                     *(uint *)(lVar5 + 0x18) <= uVar13)) goto LAB_1804abfaf;
                  lVar2 = *(longlong *)
                           (*(longlong *)(lVar5 + 0x10) + 0x20 + (longlong)(int)uVar13 * 8);
                  if ((lVar2 == 0) || (lVar16 == 0)) goto LAB_1804abf73;
                  FUN_180003cf0(lVar16,*(undefined4 *)(lVar2 + 0x20));
                }
                lVar17 = lVar17 + 4;
              }
              if (lVar16 != 0) {
                if (*(uint *)(lVar16 + 0x18) == 0) goto LAB_1804abfaf;
                piVar15 = (int *)(*(longlong *)(lVar16 + 0x10) + 0x20);
                iVar11 = *piVar15;
                uVar12 = 0;
                if (local_e0 != 0) {
                  for (; (int)uVar12 < (int)*(uint *)(local_e0 + 0x18); uVar12 = uVar12 + 1) {
                    if (*(uint *)(lVar16 + 0x18) <= uVar12) goto LAB_1804abfaf;
                    if (iVar11 < *piVar15) {
                      iVar11 = *piVar15;
                      uVar18 = uVar12;
                    }
                    piVar15 = piVar15 + 1;
                  }
                  if ((*(uint *)(local_e0 + 0x18) <= uVar18) ||
                     (uVar18 = *(uint *)(*(longlong *)(local_e0 + 0x10) + 0x20 +
                                        (longlong)(int)uVar18 * 4),
                     *(uint *)(lVar5 + 0x18) <= uVar18)) goto LAB_1804abfaf;
                  lVar5 = *(longlong *)
                           (*(longlong *)(lVar5 + 0x10) + 0x20 + (longlong)(int)uVar18 * 8);
                  if (lVar5 != 0) {
                    uVar18 = *(uint *)(lVar5 + 0x10);
                    local_f0 = *(int32_t *)(lVar5 + 0x14);
                    goto LAB_1804abebb;
                  }
                }
              }
            }
          }
        }
        else {
          plVar10 = (longlong *)(*(longlong *)(lVar8 + 0x10) + 0x20);
          if (*plVar10 != 0) {
            iVar11 = *(int *)(*plVar10 + 0x20);
            for (uVar13 = 0; (int)uVar13 < (int)uVar12; uVar13 = uVar13 + 1) {
              if (uVar12 <= uVar13) goto LAB_1804abfaf;
              if (*plVar10 == 0) goto LAB_1804abf73;
              iVar1 = *(int *)(*plVar10 + 0x20);
              if (iVar11 < iVar1) {
                iVar11 = iVar1;
                uVar18 = uVar13;
              }
              plVar10 = plVar10 + 1;
            }
            if (uVar12 <= uVar18) goto LAB_1804abfaf;
            lVar5 = *(longlong *)(*(longlong *)(lVar8 + 0x10) + 0x20 + (longlong)(int)uVar18 * 8);
            if (lVar5 != 0) {
              uVar18 = *(uint *)(lVar5 + 0x10);
              local_f0 = *(int32_t *)(lVar5 + 0x14);
LAB_1804abebb:
              local_f8 = (il2cpp_array_size_t *)(ulonglong)uVar18;
              CardSkillControl__AddOperations
                        (__this,(CardSkillControl_AIoperation_o *)&local_f8,(MethodInfo *)0x0);
              return true;
            }
          }
        }
      }
    }
  }
LAB_1804abf73:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$DefensivelyUpCard @ 1804abfc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__DefensivelyUpCard
               (CardSkillControl_o *__this,int32_t round,CardSkillPlayer_o *person,
               CardSkillControl_CardState_array *temporaryCs,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  System_Collections_Generic_List_CSCard__o *handcards;
  CardSkillControl_CardState_array *pCVar3;
  System_Int32_array *rankArr;
  CardSkillControl_AIoperation_o *pCVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined1 local_38 [16];
  undefined8 local_28;
  
  if (DAT_1826c3523 == '\0') {
    local_38._0_4_ = 0;
    local_38[4] = false;
    local_38._5_3_ = 0;
    local_38._8_8_ = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf5f0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf5f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3523 = '\x01';
  }
  if (round < 1) {
    return false;
  }
  if ((person != (CardSkillPlayer_o *)0x0) &&
     (handcards = (person->fields).handCards,
     handcards != (System_Collections_Generic_List_CSCard__o *)0x0)) {
    if ((handcards->fields)._size < 1) {
      return false;
    }
    pCVar3 = CardSkillControl__CopyCardStateData(__this,temporaryCs,(MethodInfo *)0x0);
    iVar7 = 0;
    iVar8 = 0;
    uVar6 = 0;
    if (pCVar3 != (CardSkillControl_CardState_array *)0x0) {
      uVar1 = (uint)pCVar3->max_length;
LAB_1804ac090:
      do {
        if ((int)uVar1 <= (int)uVar6) {
          CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
          if (iVar8 < 1) {
            rankArr = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,3);
            uVar5 = Field_<PrivateImplementationDetails>_32D49F2DEBAC9772E1289C10AB32211055871CD7;
          }
          else {
            if (0 < iVar7) {
              return false;
            }
            rankArr = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,5);
            uVar5 = Field_<PrivateImplementationDetails>_1036C5F8EF306104BD582D73E555F4DAE8EECB24;
          }
          System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray(rankArr,uVar5,0);
          pCVar4 = CardSkillControl__DefensivelyCardUp
                             ((CardSkillControl_AIoperation_o *)local_38,__this,handcards,rankArr,
                              (MethodInfo *)0x0);
          local_38._0_4_ = (pCVar4->fields).rank;
          local_38[4] = (pCVar4->fields).isAtt;
          local_38._5_3_ = *(undefined3 *)&(pCVar4->fields).field_0x5;
          local_38._8_4_ = (pCVar4->fields).cardID;
          CardSkillControl__AddOperations
                    (__this,(CardSkillControl_AIoperation_o *)local_38,(MethodInfo *)0x0);
          return true;
        }
        if (uVar1 <= uVar6) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        iVar2 = pCVar3->m_Items[(int)uVar6].fields.cardRank;
        if (iVar2 < 7) {
          if (iVar2 < 6) {
            iVar7 = iVar7 + 1;
            uVar6 = uVar6 + 1;
            goto LAB_1804ac090;
          }
        }
        else {
          iVar8 = iVar8 + 1;
        }
        uVar6 = uVar6 + 1;
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$DefensivelyCardUp @ 1804ac190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CardSkillControl_AIoperation_o *
CardSkillControl__DefensivelyCardUp
          (CardSkillControl_AIoperation_o *__return_storage_ptr__,CardSkillControl_o *__this,
          System_Collections_Generic_List_CSCard__o *handcards,System_Int32_array *rankArr,
          MethodInfo *method)

{
  uint uVar1;
  SmallGame_CSCard_array *pSVar2;
  longlong lVar3;
  longlong lVar4;
  SmallGame_CSCard_o *pSVar5;
  undefined8 uVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  int iVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c357d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf5e8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf5ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c357d = '\x01';
  }
  if (handcards != (System_Collections_Generic_List_CSCard__o *)0x0) {
    uVar1 = (handcards->fields)._size;
    if (uVar1 == 0) goto LAB_1804ac31d;
    pSVar2 = (handcards->fields)._items;
    if (pSVar2->m_Items[0] != (SmallGame_CSCard_o *)0x0) {
      lVar4 = 0;
      lVar10 = 0;
      iVar11 = (pSVar2->m_Items[0]->fields).cardHP;
      uVar9 = 0;
      uVar7 = 0;
LAB_1804ac235:
      do {
        lVar8 = lVar4;
        if ((int)uVar1 <= (int)uVar7) goto LAB_1804ac2d8;
        if (uVar1 <= uVar7) goto LAB_1804ac31d;
        lVar3 = *(longlong *)((longlong)pSVar2->m_Items + lVar8);
        if (lVar3 == 0) break;
        if (*(int *)(lVar3 + 0x30) == 1) {
LAB_1804ac2c2:
          iVar11 = *(int *)(lVar3 + 0x3c);
          lVar10 = lVar8;
          uVar9 = uVar7;
        }
        else {
          if (*(int *)(lVar3 + 0x30) == 2) {
            if (uVar1 <= uVar9) goto LAB_1804ac31d;
            lVar4 = *(longlong *)((longlong)pSVar2->m_Items + lVar10);
            if (lVar4 == 0) break;
            if (*(int *)(lVar4 + 0x30) != 1) goto LAB_1804ac2c2;
          }
          if (iVar11 < *(int *)(lVar3 + 0x3c)) {
            if (uVar1 <= uVar9) goto LAB_1804ac31d;
            lVar4 = *(longlong *)((longlong)pSVar2->m_Items + lVar10);
            if (lVar4 == 0) break;
            if (1 < *(int *)(lVar4 + 0x30) - 1U) {
              lVar4 = lVar8 + 8;
              lVar10 = lVar8;
              iVar11 = *(int *)(lVar3 + 0x3c);
              uVar9 = uVar7;
              uVar7 = uVar7 + 1;
              goto LAB_1804ac235;
            }
          }
        }
        uVar7 = uVar7 + 1;
        lVar4 = lVar8 + 8;
      } while( true );
    }
  }
LAB_1804ac325:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_1804ac2d8:
  if (rankArr != (System_Int32_array *)0x0) {
    if ((int)rankArr->max_length == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if (uVar1 <= uVar9) {
LAB_1804ac31d:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pSVar5 = pSVar2->m_Items[(int)uVar9];
    if (pSVar5 != (SmallGame_CSCard_o *)0x0) {
      (__return_storage_ptr__->fields).rank = 0;
      (__return_storage_ptr__->fields).isAtt = false;
      *(undefined3 *)&(__return_storage_ptr__->fields).field_0x5 = 0;
      (__return_storage_ptr__->fields).rank = rankArr->m_Items[0];
      (__return_storage_ptr__->fields).cardID = (pSVar5->fields).cardID;
      return __return_storage_ptr__;
    }
  }
  goto LAB_1804ac325;
}


// ==== CardSkillControl$$NormalAttack @ 1804ac340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__NormalAttack
               (CardSkillControl_o *__this,int32_t round,
               CardSkillControl_CardState_array *temporaryAIcs,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = CardSkillControl__ThreeStarCardAttack(__this,round,temporaryAIcs,(MethodInfo *)0x0);
  if (!bVar1) {
    bVar1 = CardSkillControl__AttMoreThanHPCardAttack(__this,round,temporaryAIcs,(MethodInfo *)0x0);
    if (!bVar1) {
      CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
      return false;
    }
  }
  return true;
}


// ==== CardSkillControl$$ThreeStarCardAttack @ 1804ac3b0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__ThreeStarCardAttack
               (CardSkillControl_o *__this,int32_t round,
               CardSkillControl_CardState_array *temporaryAIcs,MethodInfo *method)

{
  int iVar1;
  CardSkillGameManager_o *__this_00;
  uint uVar2;
  CardSkillControl_CardState_array *pCVar3;
  longlong lVar4;
  longlong lVar5;
  SmallGame_CSCardData_o *__this_01;
  SmallGame_CSCard_o *pSVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  undefined1 local_48 [8];
  ulonglong local_40;
  undefined8 local_38;
  
  if (DAT_1826c3586 == '\0') {
    local_48._0_4_ = 0;
    local_48[4] = false;
    local_48._5_3_ = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf6a8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf6ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3586 = '\x01';
  }
  if (round < 1) {
    return false;
  }
  pCVar3 = CardSkillControl__CopyCardStateData(__this,temporaryAIcs,(MethodInfo *)0x0);
  lVar4 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar4);
  lVar5 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar5);
  uVar10 = 0;
  if (pCVar3 != (CardSkillControl_CardState_array *)0x0) {
    for (; (int)uVar10 < (int)pCVar3->max_length; uVar10 = uVar10 + 1) {
      __this_00 = (__this->fields).gameManager;
      if (__this_00 == (CardSkillGameManager_o *)0x0) goto LAB_1804ac614;
      __this_01 = CardSkillGameManager__get_CardDatum(__this_00,(MethodInfo *)0x0);
      if ((uint)pCVar3->max_length <= uVar10) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if ((__this_01 == (SmallGame_CSCardData_o *)0x0) ||
         (pSVar6 = SmallGame_CSCardData__InputIDOutputCard
                             (__this_01,pCVar3->m_Items[(int)uVar10].fields.cardId,(MethodInfo *)0x0
                             ), pSVar6 == (SmallGame_CSCard_o *)0x0)) goto LAB_1804ac614;
      if (((pSVar6->fields).cardType != 1) && ((pSVar6->fields).cardRank == 3)) {
        if (lVar4 == 0) goto LAB_1804ac614;
        FUN_180003cf0(lVar4,uVar10);
        if ((uint)pCVar3->max_length <= uVar10) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if (lVar5 == 0) goto LAB_1804ac614;
        FUN_180003cf0(lVar5);
      }
    }
    CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
    if (lVar4 != 0) {
      uVar10 = *(uint *)(lVar4 + 0x18);
      if ((int)uVar10 < 1) {
        return false;
      }
      if (lVar5 != 0) {
        if (*(uint *)(lVar5 + 0x18) != 0) {
          piVar11 = (int *)(*(longlong *)(lVar5 + 0x10) + 0x20);
          uVar2 = 0;
          uVar13 = 0;
          iVar1 = *piVar11;
          while (iVar12 = iVar1, uVar9 = uVar2, (int)uVar13 < (int)uVar10) {
            if (*(uint *)(lVar5 + 0x18) <= uVar13) goto LAB_1804ac64a;
            iVar1 = *piVar11;
            uVar8 = uVar13 + 1;
            piVar11 = piVar11 + 1;
            uVar2 = uVar13;
            uVar13 = uVar8;
            if (iVar1 <= iVar12) {
              uVar2 = uVar9;
              iVar1 = iVar12;
            }
          }
          if (uVar9 < uVar10) {
            uVar10 = *(uint *)(*(longlong *)(lVar4 + 0x10) + 0x20 + (longlong)(int)uVar9 * 4);
            if ((uint)pCVar3->max_length <= uVar10) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            local_48[4] = 1;
            local_48._0_4_ = pCVar3->m_Items[(int)uVar10].fields.cardRank;
            local_48._5_3_ = 0;
            local_40 = local_40 & 0xffffffff00000000;
            CardSkillControl__AddOperations
                      (__this,(CardSkillControl_AIoperation_o *)local_48,(MethodInfo *)0x0);
            return true;
          }
        }
LAB_1804ac64a:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
    }
  }
LAB_1804ac614:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$AttMoreThanHPCardAttack @ 1804ac660

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__AttMoreThanHPCardAttack
               (CardSkillControl_o *__this,int32_t round,
               CardSkillControl_CardState_array *temporaryAIcs,MethodInfo *method)

{
  int iVar1;
  CardSkillGameManager_o *__this_00;
  uint uVar2;
  CardSkillControl_CardState_array *pCVar3;
  longlong lVar4;
  longlong lVar5;
  SmallGame_CSCardData_o *__this_01;
  SmallGame_CSCard_o *pSVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  undefined1 local_48 [8];
  ulonglong local_40;
  undefined8 local_38;
  
  if (DAT_1826c3547 == '\0') {
    local_48._0_4_ = 0;
    local_48[4] = false;
    local_48._5_3_ = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf5a8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf5ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3547 = '\x01';
  }
  if (round < 1) {
    return false;
  }
  pCVar3 = CardSkillControl__CopyCardStateData(__this,temporaryAIcs,(MethodInfo *)0x0);
  lVar4 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar4);
  lVar5 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar5);
  uVar10 = 0;
  if (pCVar3 != (CardSkillControl_CardState_array *)0x0) {
    for (; (int)uVar10 < (int)pCVar3->max_length; uVar10 = uVar10 + 1) {
      __this_00 = (__this->fields).gameManager;
      if (__this_00 == (CardSkillGameManager_o *)0x0) goto LAB_1804ac8c3;
      __this_01 = CardSkillGameManager__get_CardDatum(__this_00,(MethodInfo *)0x0);
      if ((uint)pCVar3->max_length <= uVar10) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if ((__this_01 == (SmallGame_CSCardData_o *)0x0) ||
         (pSVar6 = SmallGame_CSCardData__InputIDOutputCard
                             (__this_01,pCVar3->m_Items[(int)uVar10].fields.cardId,(MethodInfo *)0x0
                             ), pSVar6 == (SmallGame_CSCard_o *)0x0)) goto LAB_1804ac8c3;
      if ((pSVar6->fields).cardHP < (pSVar6->fields).cardATK * 2) {
        if (lVar4 == 0) goto LAB_1804ac8c3;
        FUN_180003cf0(lVar4,uVar10);
        if ((uint)pCVar3->max_length <= uVar10) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if (lVar5 == 0) goto LAB_1804ac8c3;
        FUN_180003cf0(lVar5);
      }
    }
    CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
    if (lVar4 != 0) {
      uVar10 = *(uint *)(lVar4 + 0x18);
      if ((int)uVar10 < 1) {
        return false;
      }
      if (lVar5 != 0) {
        if (*(uint *)(lVar5 + 0x18) != 0) {
          piVar11 = (int *)(*(longlong *)(lVar5 + 0x10) + 0x20);
          uVar2 = 0;
          uVar13 = 0;
          iVar1 = *piVar11;
          while (iVar12 = iVar1, uVar9 = uVar2, (int)uVar13 < (int)uVar10) {
            if (*(uint *)(lVar5 + 0x18) <= uVar13) goto LAB_1804ac8f9;
            iVar1 = *piVar11;
            uVar8 = uVar13 + 1;
            piVar11 = piVar11 + 1;
            uVar2 = uVar13;
            uVar13 = uVar8;
            if (iVar1 <= iVar12) {
              uVar2 = uVar9;
              iVar1 = iVar12;
            }
          }
          if (uVar9 < uVar10) {
            uVar10 = *(uint *)(*(longlong *)(lVar4 + 0x10) + 0x20 + (longlong)(int)uVar9 * 4);
            if ((uint)pCVar3->max_length <= uVar10) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            local_48[4] = 1;
            local_48._0_4_ = pCVar3->m_Items[(int)uVar10].fields.cardRank;
            local_48._5_3_ = 0;
            local_40 = local_40 & 0xffffffff00000000;
            CardSkillControl__AddOperations
                      (__this,(CardSkillControl_AIoperation_o *)local_48,(MethodInfo *)0x0);
            return true;
          }
        }
LAB_1804ac8f9:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
    }
  }
LAB_1804ac8c3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$UpStarCard @ 1804ac910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__UpStarCard
               (CardSkillControl_o *__this,int32_t round,CardSkillPlayer_o *person,
               CardSkillControl_CardState_array *temporaryAIcs,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  CardSkillGameManager_o *__this_00;
  System_Collections_Generic_List_CSCard__o *pSVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  CardSkillControl_CardState_array *pCVar7;
  undefined1 auVar8 [8];
  longlong lVar9;
  longlong lVar10;
  SmallGame_CSCardData_o *__this_01;
  SmallGame_CSCard_o *pSVar11;
  undefined8 uVar12;
  int *piVar13;
  uint uVar14;
  longlong lVar15;
  int iVar16;
  uint uVar17;
  undefined1 local_48 [8];
  undefined8 local_40;
  undefined8 local_38;
  
  uVar17 = 0;
  if (DAT_1826c34d7 == '\0') {
    local_48._0_4_ = 0;
    local_48[4] = false;
    local_48._5_3_ = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf6d0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf6d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34d7 = '\x01';
  }
  if (round < 1) {
    return false;
  }
  pCVar7 = CardSkillControl__CopyCardStateData(__this,temporaryAIcs,(MethodInfo *)0x0);
  auVar8 = (undefined1  [8])FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  local_48 = auVar8;
  FUN_18000a950(auVar8);
  lVar9 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar9);
  lVar10 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar10);
  uVar14 = 0;
  if (pCVar7 != (CardSkillControl_CardState_array *)0x0) {
    while (uVar6 = (uint)pCVar7->max_length, (int)uVar14 < (int)uVar6) {
      if (uVar6 <= uVar14) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      iVar16 = pCVar7->m_Items[(int)uVar14].fields.cardId;
      __this_00 = (__this->fields).gameManager;
      if (__this_00 == (CardSkillGameManager_o *)0x0) goto LAB_1804acc38;
      __this_01 = CardSkillGameManager__get_CardDatum(__this_00,(MethodInfo *)0x0);
      if ((uint)pCVar7->max_length <= uVar14) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((__this_01 == (SmallGame_CSCardData_o *)0x0) ||
         (pSVar11 = SmallGame_CSCardData__InputIDOutputCard
                              (__this_01,pCVar7->m_Items[(int)uVar14].fields.cardId,
                               (MethodInfo *)0x0), auVar8 = local_48,
         pSVar11 == (SmallGame_CSCard_o *)0x0)) goto LAB_1804acc38;
      iVar2 = (pSVar11->fields).cardRank;
      if (iVar2 == 3) {
LAB_1804acb29:
        uVar14 = uVar14 + 1;
      }
      else {
        iVar5 = iVar16 + -1;
        if (iVar2 != 2) {
          iVar5 = iVar16;
        }
        lVar15 = 0x20;
        uVar6 = 0;
        if (person == (CardSkillPlayer_o *)0x0) goto LAB_1804acc38;
        while( true ) {
          pSVar3 = (person->fields).handCards;
          if (pSVar3 == (System_Collections_Generic_List_CSCard__o *)0x0) goto LAB_1804acc38;
          uVar1 = (pSVar3->fields)._size;
          if ((int)uVar1 <= (int)uVar6) goto LAB_1804acb29;
          if (uVar1 <= uVar6) goto LAB_1804acc7e;
          lVar4 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar15 + -0x20);
          if (lVar4 == 0) goto LAB_1804acc38;
          if (iVar5 == *(int *)(lVar4 + 0x14)) break;
          uVar6 = uVar6 + 1;
          lVar15 = lVar15 + 8;
        }
        if (local_48 == (undefined1  [8])0x0) goto LAB_1804acc38;
        FUN_180003cf0(local_48,iVar5);
        if ((uint)pCVar7->max_length <= uVar14) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if (lVar9 == 0) goto LAB_1804acc38;
        FUN_180003cf0(lVar9,pCVar7->m_Items[(int)uVar14].fields.cardRank);
        if ((uint)pCVar7->max_length <= uVar14) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if (lVar10 == 0) goto LAB_1804acc38;
        FUN_180003cf0(lVar10,pCVar7->m_Items[(int)uVar14].fields.cardAttack);
        uVar14 = uVar14 + 1;
      }
    }
    CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
    if (auVar8 != (undefined1  [8])0x0) {
      if ((int)*(uint *)((longlong)auVar8 + 0x18) < 1) {
        return false;
      }
      if (lVar10 != 0) {
        uVar14 = *(uint *)(lVar10 + 0x18);
        if (uVar14 != 0) {
          piVar13 = (int *)(*(longlong *)(lVar10 + 0x10) + 0x20);
          iVar16 = *piVar13;
          for (uVar6 = 0; (int)uVar6 < (int)uVar14; uVar6 = uVar6 + 1) {
            if (uVar14 <= uVar6) goto LAB_1804acc7e;
            if (iVar16 < *piVar13) {
              iVar16 = *piVar13;
              uVar17 = uVar6;
            }
            piVar13 = piVar13 + 1;
          }
          if (lVar9 == 0) goto LAB_1804acc38;
          if ((uVar17 < *(uint *)(lVar9 + 0x18)) && (uVar17 < *(uint *)((longlong)auVar8 + 0x18))) {
            lVar10 = (longlong)(int)uVar17 * 4 + 0x20;
            local_48._4_4_ = 0;
            local_48._0_4_ = *(uint *)(lVar10 + *(longlong *)(lVar9 + 0x10));
            local_40 = CONCAT44((int)((ulonglong)local_40 >> 0x20),
                                *(undefined4 *)(lVar10 + *(longlong *)((longlong)auVar8 + 0x10)));
            CardSkillControl__AddOperations
                      (__this,(CardSkillControl_AIoperation_o *)local_48,(MethodInfo *)0x0);
            return true;
          }
        }
LAB_1804acc7e:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
    }
  }
LAB_1804acc38:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$FiftyPercentDamage @ 1804acc90

/* WARNING: Removing unreachable block (ram,0x0001804ad0b3) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__FiftyPercentDamage
               (CardSkillControl_o *__this,int32_t round,
               CardSkillControl_CardState_array *temporaryAIcs,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_Dictionary_int__int__o *pSVar2;
  CardSkillPlayer_o *pCVar3;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar4;
  CardSkillControl_CardState_array *pCVar5;
  char cVar6;
  int32_t iVar7;
  uint uVar8;
  longlong lVar9;
  CardSkillCard_o *__this_00;
  undefined8 uVar10;
  float *pfVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  float fVar15;
  int local_f8 [4];
  uint local_e8;
  uint local_e0;
  undefined8 local_d8;
  ulonglong local_d0;
  undefined8 local_c8;
  longlong local_b8;
  longlong local_b0;
  CardSkillControl_CardState_array *local_a8;
  System_Collections_Generic_Dictionary_int__int__o *local_a0;
  uint uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 uStack_88;
  longlong local_80;
  longlong local_78;
  System_Collections_Generic_Dictionary_int__int__o *local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  undefined8 uStack_50;
  
  if (DAT_1826c3583 == '\0') {
    local_d8._0_4_ = 0;
    local_d8._4_1_ = false;
    local_d8._5_3_ = 0;
    local_d0 = 0;
    local_c8 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf610 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf614 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3583 = '\x01';
  }
  if (round < 1) {
    return false;
  }
  local_d8 = local_f8;
  lVar9 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  local_b8 = lVar9;
  FUN_18000a950(lVar9);
  local_80 = lVar9;
  lVar9 = FUN_18011e230(System_Collections_Generic_List<float>_TypeInfo);
  local_b0 = lVar9;
  FUN_180003550(lVar9);
  local_78 = lVar9;
  local_a8 = CardSkillControl__CopyCardStateData(__this,temporaryAIcs,(MethodInfo *)0x0);
  iVar14 = -1;
  local_e0 = 0;
  local_e8 = 0;
  if (local_a8 != (CardSkillControl_CardState_array *)0x0) {
    while (pCVar5 = local_a8, uVar13 = local_e0, uVar1 = (uint)local_a8->max_length,
          local_e8 = local_e0, (int)local_e0 < (int)uVar1) {
      if (uVar1 <= local_e0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar2 = local_a8->m_Items[(int)local_e0].fields.rankExpectHP;
      if (pSVar2 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_1804ad0d6;
      uStack_88 = 2;
      uStack_98 = (pSVar2->fields).version;
      uStack_94 = 0;
      local_90 = 0;
      uStack_60 = (ulonglong)uStack_98;
      local_58 = 0;
      uStack_50 = 2;
      local_a0 = pSVar2;
      local_68 = pSVar2;
      do {
        cVar6 = FUN_181264c70(&local_68);
        if (cVar6 == '\0') goto LAB_1804acf03;
      } while ((int)(local_58 >> 0x20) == -1);
      pCVar3 = (__this->fields).player;
      if (pCVar3 == (CardSkillPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar4 = (pCVar3->fields).cards;
      if (pSVar4 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_00 = (CardSkillCard_o *)
                  System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar4,local_58 & 0xffffffff,
                             Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                            );
      if (__this_00 == (CardSkillCard_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar7 = CardSkillCard__get_allHP(__this_00,(MethodInfo *)0x0);
      if ((uint)local_a8->max_length <= local_e0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      fVar15 = (float)local_a8->m_Items[(int)uVar13].fields.cardAttack / (float)iVar7;
      if (fVar15 <= DAT_182365e44) {
LAB_1804acf03:
        local_f8[(longlong)iVar14 + 1] = 0xb7;
      }
      else {
        if (local_b8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FUN_180003cf0(local_b8);
        if (local_b0 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FUN_180003630(local_b0,fVar15);
        local_f8[(longlong)iVar14 + 1] = 0xb7;
      }
      iVar12 = iVar14 + 1;
      if (((iVar12 != -1) && (local_f8[iVar12] == 0xb7)) && (-1 < iVar12)) {
        iVar12 = iVar14;
      }
      iVar14 = iVar12;
      local_e0 = uVar13 + 1;
    }
    CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
    if (local_b8 != 0) {
      if ((int)*(uint *)(local_b8 + 0x18) < 1) {
        return false;
      }
      if (local_b0 != 0) {
        uVar1 = *(uint *)(local_b0 + 0x18);
        if (uVar1 != 0) {
          pfVar11 = (float *)(*(longlong *)(local_b0 + 0x10) + 0x20);
          fVar15 = *pfVar11;
          uVar13 = 0;
          for (uVar8 = 0; (int)uVar8 < (int)uVar1; uVar8 = uVar8 + 1) {
            if (uVar1 <= uVar8) goto LAB_1804ad0ce;
            if (fVar15 < *pfVar11) {
              fVar15 = *pfVar11;
              uVar13 = uVar8;
            }
            pfVar11 = pfVar11 + 1;
          }
          if (uVar13 < *(uint *)(local_b8 + 0x18)) {
            uVar1 = *(uint *)(*(longlong *)(local_b8 + 0x10) + 0x20 + (longlong)(int)uVar13 * 4);
            if ((uint)pCVar5->max_length <= uVar1) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            local_d8 = (int *)(ulonglong)CONCAT14(1,pCVar5->m_Items[(int)uVar1].fields.cardRank);
            local_d0 = local_d0 & 0xffffffff00000000;
            CardSkillControl__AddOperations
                      (__this,(CardSkillControl_AIoperation_o *)&local_d8,(MethodInfo *)0x0);
            return true;
          }
        }
LAB_1804ad0ce:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
    }
  }
LAB_1804ad0d6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$TwoStarTwoCard @ 1804ad0e0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__TwoStarTwoCard
               (CardSkillControl_o *__this,int32_t round,
               CardSkillControl_CardState_array *temporaryAIcs,MethodInfo *method)

{
  CardSkillControl_CardState_o *pCVar1;
  int iVar2;
  int iVar3;
  int32_t iVar4;
  undefined4 uVar5;
  int32_t iVar6;
  CardSkillControl_CardState_array *states;
  longlong lVar7;
  longlong lVar8;
  CardSkillControl_CardState_array *pCVar9;
  CardSkillControl_CardState_o *pCVar10;
  longlong lVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  uint uVar17;
  longlong lVar18;
  int *piVar19;
  uint uVar20;
  int iVar21;
  CardSkillControl_CardState_o local_68;
  CardSkillControl_CardState_o local_48;
  
  uVar17 = 0;
  if (DAT_1826c3554 == '\0') {
    local_48.fields.cardId = 0;
    local_48.fields.cardRank = 0;
    local_48.fields.cardAttack = 0;
    local_48.fields._12_4_ = 0;
    local_48.fields.rankExpectHP = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf6b8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf6bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3554 = '\x01';
  }
  if (round < 2) {
    return false;
  }
  states = CardSkillControl__CopyCardStateData(__this,temporaryAIcs,(MethodInfo *)0x0);
  lVar7 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar7);
  lVar8 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar8);
  uVar15 = 0;
  if (states != (CardSkillControl_CardState_array *)0x0) {
    for (; uVar20 = (uint)states->max_length, (int)uVar15 < (int)uVar20; uVar15 = uVar15 + 1) {
      if (uVar20 <= uVar15) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      iVar6 = CardSkillControl__AICardIsUpStar
                        (__this,states->m_Items[(int)uVar15].fields.cardRank,1,(MethodInfo *)0x0);
      if (0 < iVar6) {
        pCVar9 = CardSkillControl__CopyCardStateData(__this,states,(MethodInfo *)0x0);
        if ((uint)states->max_length <= uVar15) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pCVar10 = states->m_Items + (int)uVar15;
        local_48.fields.cardId = (pCVar10->fields).cardId;
        local_48.fields.cardRank = (pCVar10->fields).cardRank;
        local_48.fields.cardAttack = (pCVar10->fields).cardAttack;
        local_48.fields._12_4_ = *(undefined4 *)&(pCVar10->fields).field_0xc;
        local_48.fields.rankExpectHP = states->m_Items[(int)uVar15].fields.rankExpectHP;
        pCVar10 = CardSkillControl__CardStateUpStar
                            (&local_68,__this,&local_48,false,(MethodInfo *)0x0);
        if (pCVar9 == (CardSkillControl_CardState_array *)0x0) goto LAB_1804ad4cd;
        if ((uint)pCVar9->max_length <= uVar15) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        iVar6 = (pCVar10->fields).cardRank;
        iVar4 = (pCVar10->fields).cardAttack;
        uVar5 = *(undefined4 *)&(pCVar10->fields).field_0xc;
        pCVar1 = pCVar9->m_Items + (int)uVar15;
        (pCVar1->fields).cardId = (pCVar10->fields).cardId;
        (pCVar1->fields).cardRank = iVar6;
        (pCVar1->fields).cardAttack = iVar4;
        *(undefined4 *)&(pCVar1->fields).field_0xc = uVar5;
        pCVar9->m_Items[(int)uVar15].fields.rankExpectHP = (pCVar10->fields).rankExpectHP;
        if (lVar7 == 0) goto LAB_1804ad4cd;
        FUN_180003cf0(lVar7,uVar15);
        if ((uint)pCVar9->max_length <= uVar15) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if (lVar8 == 0) goto LAB_1804ad4cd;
        FUN_180003cf0(lVar8,pCVar9->m_Items[(int)uVar15].fields.cardAttack);
      }
    }
    CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
    if (lVar7 != 0) {
      if (*(int *)(lVar7 + 0x18) < 2) {
        return false;
      }
      lVar11 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
      FUN_18000a950(lVar11);
      if (lVar8 != 0) {
        if (*(uint *)(lVar8 + 0x18) != 0) {
          piVar19 = (int *)(*(longlong *)(lVar8 + 0x10) + 0x20);
          iVar2 = *piVar19;
          uVar15 = 0;
          uVar20 = 0;
          while (uVar14 = uVar15, iVar21 = iVar2, (int)uVar20 < (int)*(uint *)(lVar7 + 0x18)) {
            if (*(uint *)(lVar8 + 0x18) <= uVar20) goto LAB_1804ad543;
            iVar2 = *piVar19;
            uVar13 = uVar20 + 1;
            piVar19 = piVar19 + 1;
            uVar15 = uVar20;
            uVar20 = uVar13;
            if (iVar2 <= iVar21) {
              iVar2 = iVar21;
              uVar15 = uVar14;
            }
          }
          if (uVar14 < *(uint *)(lVar7 + 0x18)) {
            if (lVar11 == 0) goto LAB_1804ad4cd;
            lVar16 = (longlong)(int)uVar14 * 4 + 0x20;
            FUN_180003cf0(lVar11,*(undefined4 *)(lVar16 + *(longlong *)(lVar7 + 0x10)));
            if (uVar14 < *(uint *)(lVar7 + 0x18)) {
              uVar15 = *(uint *)(lVar16 + *(longlong *)(lVar7 + 0x10));
              if ((uint)states->max_length <= uVar15) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              iVar2 = states->m_Items[(int)uVar15].fields.cardId;
              FUN_18000a780(lVar7,uVar14);
              FUN_18000a780(lVar8,uVar14);
              iVar21 = -1;
              uVar20 = 0xffffffff;
              uVar15 = *(uint *)(lVar7 + 0x18);
              lVar16 = 0x20;
              lVar18 = 0x20;
              for (uVar14 = 0; (int)uVar14 < (int)uVar15; uVar14 = uVar14 + 1) {
                if (*(uint *)(lVar8 + 0x18) <= uVar14) goto LAB_1804ad543;
                iVar3 = *(int *)(lVar18 + *(longlong *)(lVar8 + 0x10));
                if (iVar21 < iVar3) {
                  if (uVar15 <= uVar14) goto LAB_1804ad543;
                  uVar13 = *(uint *)(lVar18 + *(longlong *)(lVar7 + 0x10));
                  if ((uint)states->max_length <= uVar13) {
                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  if (iVar2 != states->m_Items[(int)uVar13].fields.cardId) {
                    iVar21 = iVar3;
                    uVar20 = uVar14;
                  }
                }
                lVar18 = lVar18 + 4;
              }
              if (-1 < (int)uVar20) {
                if (uVar15 <= uVar20) goto LAB_1804ad543;
                FUN_180003cf0(lVar11,*(undefined4 *)
                                      (*(longlong *)(lVar7 + 0x10) + 0x20 +
                                      (longlong)(int)uVar20 * 4));
              }
              if (*(int *)(lVar11 + 0x18) < 2) {
                return false;
              }
              while( true ) {
                if ((int)*(uint *)(lVar11 + 0x18) <= (int)uVar17) {
                  return true;
                }
                if (*(uint *)(lVar11 + 0x18) <= uVar17) break;
                uVar15 = *(uint *)(lVar16 + *(longlong *)(lVar11 + 0x10));
                if ((uint)states->max_length <= uVar15) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                local_68.fields.cardId = states->m_Items[(int)uVar15].fields.cardRank;
                local_68.fields.cardRank = 0;
                local_48.fields.cardId = local_68.fields.cardId;
                local_48.fields.cardRank = 0;
                local_48.fields.cardAttack = states->m_Items[(int)uVar15].fields.cardId;
                CardSkillControl__AddOperations
                          (__this,(CardSkillControl_AIoperation_o *)&local_48,(MethodInfo *)0x0);
                uVar17 = uVar17 + 1;
                lVar16 = lVar16 + 4;
              }
            }
          }
        }
LAB_1804ad543:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
    }
  }
LAB_1804ad4cd:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$ThreeStarCard @ 1804ad550

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__ThreeStarCard
               (CardSkillControl_o *__this,int32_t round,
               CardSkillControl_CardState_array *temporaryAIcs,MethodInfo *method)

{
  CardSkillControl_CardState_o *pCVar1;
  int iVar2;
  CardSkillGameManager_o *__this_00;
  int32_t iVar3;
  undefined4 uVar4;
  uint uVar5;
  int32_t iVar6;
  CardSkillControl_CardState_array *states;
  longlong lVar7;
  longlong lVar8;
  SmallGame_CSCardData_o *__this_01;
  SmallGame_CSCard_o *pSVar9;
  CardSkillControl_CardState_array *pCVar10;
  CardSkillControl_CardState_o *pCVar11;
  undefined8 uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  CardSkillControl_CardState_o local_68;
  CardSkillControl_CardState_o local_48;
  
  iVar19 = 0;
  if (DAT_1826c34da == '\0') {
    local_48.fields.cardId = 0;
    local_48.fields.cardRank = 0;
    local_48.fields.cardAttack = 0;
    local_48.fields._12_4_ = 0;
    local_48.fields.rankExpectHP = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf6b0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf6b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34da = '\x01';
  }
  if (round < 1) {
    return false;
  }
  states = CardSkillControl__CopyCardStateData(__this,temporaryAIcs,(MethodInfo *)0x0);
  lVar7 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar7);
  lVar8 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar8);
  uVar15 = 0;
  if (states != (CardSkillControl_CardState_array *)0x0) {
    for (; (int)uVar15 < (int)states->max_length; uVar15 = uVar15 + 1) {
      __this_00 = (__this->fields).gameManager;
      if (__this_00 == (CardSkillGameManager_o *)0x0) goto LAB_1804ad8b4;
      __this_01 = CardSkillGameManager__get_CardDatum(__this_00,(MethodInfo *)0x0);
      if ((uint)states->max_length <= uVar15) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((__this_01 == (SmallGame_CSCardData_o *)0x0) ||
         (pSVar9 = SmallGame_CSCardData__InputIDOutputCard
                             (__this_01,states->m_Items[(int)uVar15].fields.cardId,(MethodInfo *)0x0
                             ), pSVar9 == (SmallGame_CSCard_o *)0x0)) goto LAB_1804ad8b4;
      if ((pSVar9->fields).cardRank == 2) {
        if ((uint)states->max_length <= uVar15) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        iVar6 = CardSkillControl__AICardIsUpStar
                          (__this,states->m_Items[(int)uVar15].fields.cardRank,round,
                           (MethodInfo *)0x0);
        if (0 < iVar6) {
          pCVar10 = CardSkillControl__CopyCardStateData(__this,states,(MethodInfo *)0x0);
          if ((uint)states->max_length <= uVar15) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pCVar11 = states->m_Items + (int)uVar15;
          local_48.fields.cardId = (pCVar11->fields).cardId;
          local_48.fields.cardRank = (pCVar11->fields).cardRank;
          local_48.fields.cardAttack = (pCVar11->fields).cardAttack;
          local_48.fields._12_4_ = *(undefined4 *)&(pCVar11->fields).field_0xc;
          local_48.fields.rankExpectHP = states->m_Items[(int)uVar15].fields.rankExpectHP;
          pCVar11 = CardSkillControl__CardStateUpStar
                              (&local_68,__this,&local_48,false,(MethodInfo *)0x0);
          if (pCVar10 == (CardSkillControl_CardState_array *)0x0) goto LAB_1804ad8b4;
          if ((uint)pCVar10->max_length <= uVar15) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          iVar6 = (pCVar11->fields).cardRank;
          iVar3 = (pCVar11->fields).cardAttack;
          uVar4 = *(undefined4 *)&(pCVar11->fields).field_0xc;
          pCVar1 = pCVar10->m_Items + (int)uVar15;
          (pCVar1->fields).cardId = (pCVar11->fields).cardId;
          (pCVar1->fields).cardRank = iVar6;
          (pCVar1->fields).cardAttack = iVar3;
          *(undefined4 *)&(pCVar1->fields).field_0xc = uVar4;
          pCVar10->m_Items[(int)uVar15].fields.rankExpectHP = (pCVar11->fields).rankExpectHP;
          if (lVar7 == 0) goto LAB_1804ad8b4;
          FUN_180003cf0(lVar7,uVar15);
          if ((uint)pCVar10->max_length <= uVar15) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if (lVar8 == 0) goto LAB_1804ad8b4;
          FUN_180003cf0(lVar8);
        }
      }
    }
    CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
    if (lVar7 != 0) {
      uVar15 = *(uint *)(lVar7 + 0x18);
      if ((int)uVar15 < 1) {
        return false;
      }
      if (lVar8 != 0) {
        if (*(uint *)(lVar8 + 0x18) != 0) {
          piVar17 = (int *)(*(longlong *)(lVar8 + 0x10) + 0x20);
          uVar5 = 0;
          uVar18 = 0;
          iVar2 = *piVar17;
          while (iVar14 = iVar2, uVar16 = uVar5, (int)uVar18 < (int)uVar15) {
            if (*(uint *)(lVar8 + 0x18) <= uVar18) goto LAB_1804ad92a;
            iVar2 = *piVar17;
            uVar13 = uVar18 + 1;
            piVar17 = piVar17 + 1;
            uVar5 = uVar18;
            uVar18 = uVar13;
            if (iVar2 <= iVar14) {
              uVar5 = uVar16;
              iVar2 = iVar14;
            }
          }
          if (uVar16 < uVar15) {
            lVar8 = (longlong)(int)uVar16 * 4 + 0x20;
            uVar15 = *(uint *)(lVar8 + *(longlong *)(lVar7 + 0x10));
            if ((uint)states->max_length <= uVar15) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            iVar6 = CardSkillControl__AICardIsUpStar
                              (__this,states->m_Items[(int)uVar15].fields.cardRank,round,
                               (MethodInfo *)0x0);
            if (0 < iVar6) {
              do {
                if (*(uint *)(lVar7 + 0x18) <= uVar16) goto LAB_1804ad92a;
                uVar15 = *(uint *)(lVar8 + *(longlong *)(lVar7 + 0x10));
                if ((uint)states->max_length <= uVar15) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                local_68.fields.cardId = states->m_Items[(int)uVar15].fields.cardRank;
                local_68.fields.cardRank = 0;
                local_48.fields.cardId = local_68.fields.cardId;
                local_48.fields.cardRank = 0;
                local_48.fields.cardAttack = states->m_Items[(int)uVar15].fields.cardId;
                CardSkillControl__AddOperations
                          (__this,(CardSkillControl_AIoperation_o *)&local_48,(MethodInfo *)0x0);
                iVar19 = iVar19 + 1;
              } while (iVar19 < iVar6);
            }
            return true;
          }
        }
LAB_1804ad92a:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
    }
  }
LAB_1804ad8b4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$HitLeader @ 1804ad940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__HitLeader
               (CardSkillControl_o *__this,int32_t round,
               CardSkillControl_CardState_array *temporaryAIcs,MethodInfo *method)

{
  bool bVar1;
  
  CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
  bVar1 = CardSkillControl__UpStarHitLeader(__this,round,temporaryAIcs,(MethodInfo *)0x0);
  if (!bVar1) {
    CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
    bVar1 = CardSkillControl__CardHitLeader(__this,round,temporaryAIcs,(MethodInfo *)0x0);
    if (!bVar1) {
      CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
      return false;
    }
  }
  return true;
}


// ==== CardSkillControl$$UpStarHitLeader @ 1804ad9c0

/* WARNING: Removing unreachable block (ram,0x0001804adef6) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__UpStarHitLeader
               (CardSkillControl_o *__this,int32_t round,
               CardSkillControl_CardState_array *temporaryAIcs,MethodInfo *method)

{
  undefined8 *puVar1;
  uint uVar2;
  System_Collections_Generic_Dictionary_int__int__o *pSVar3;
  int32_t iVar4;
  undefined4 uVar5;
  char cVar6;
  int32_t iVar7;
  uint uVar8;
  CardSkillControl_CardState_array *states;
  longlong lVar9;
  undefined1 *puVar10;
  CardSkillControl_CardState_array *pCVar11;
  CardSkillControl_CardState_o *pCVar12;
  undefined8 uVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  longlong lVar18;
  undefined1 local_148 [16];
  int local_138;
  int local_134;
  longlong local_130;
  undefined8 local_128;
  ulonglong local_120;
  undefined8 local_118;
  uint local_108;
  undefined1 *local_100;
  undefined1 *local_f8;
  undefined1 *local_e8;
  int32_t local_e0;
  undefined8 local_d8;
  int32_t iStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  CardSkillControl_CardState_array *local_b8;
  longlong local_b0;
  CardSkillControl_CardState_Fields local_98;
  undefined4 local_78;
  undefined4 uStack_74;
  int32_t iStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  CardSkillControl_CardState_o local_58;
  
  if (DAT_1826c3544 == '\0') {
    local_128._0_4_ = 0;
    local_128._4_1_ = false;
    local_128._5_3_ = 0;
    local_120 = 0;
    local_118 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf6d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf6dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3544 = '\x01';
  }
  local_128 = local_148;
  local_138 = -1;
  if (round < 2) {
    return false;
  }
  local_100 = local_128;
  states = CardSkillControl__CopyCardStateData(__this,temporaryAIcs,(MethodInfo *)0x0);
  local_b8 = states;
  lVar9 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar9);
  local_b0 = lVar9;
  puVar10 = (undefined1 *)FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  local_f8 = puVar10;
  FUN_18000a950(puVar10);
  local_134 = -1;
  local_108 = 0;
  local_e8 = puVar10;
  if (states != (CardSkillControl_CardState_array *)0x0) {
    while (uVar16 = local_108, iVar17 = local_134, uVar2 = (uint)states->max_length,
          (int)local_108 < (int)uVar2) {
      lVar18 = (longlong)(int)local_108;
      if (uVar2 <= local_108) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      local_130 = lVar18 * 0x18;
      iVar7 = CardSkillControl__AICardIsUpStar
                        (__this,states->m_Items[lVar18].fields.cardRank,round + -1,(MethodInfo *)0x0
                        );
      iVar15 = iVar17;
      if (0 < iVar7) {
        pCVar11 = CardSkillControl__CopyCardStateData(__this,states,(MethodInfo *)0x0);
        if ((uint)states->max_length <= uVar16) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        puVar1 = (undefined8 *)((longlong)&states->m_Items[0].fields.cardId + local_130);
        local_98._0_8_ = *puVar1;
        local_98._8_8_ = puVar1[1];
        local_98.rankExpectHP =
             *(System_Collections_Generic_Dictionary_int__int__o **)
              ((longlong)&states->m_Items[0].fields.rankExpectHP + local_130);
        pCVar12 = CardSkillControl__CardStateUpStar
                            (&local_58,__this,(CardSkillControl_CardState_o *)&local_98,false,
                             (MethodInfo *)0x0);
        if (pCVar11 == (CardSkillControl_CardState_array *)0x0) goto LAB_1804adf39;
        if ((uint)pCVar11->max_length <= uVar16) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        local_130 = (longlong)pCVar11->m_Items + local_130 + -0x20;
        iVar7 = (pCVar12->fields).cardRank;
        iVar4 = (pCVar12->fields).cardAttack;
        uVar5 = *(undefined4 *)&(pCVar12->fields).field_0xc;
        *(int32_t *)(local_130 + 0x20) = (pCVar12->fields).cardId;
        *(int32_t *)(local_130 + 0x24) = iVar7;
        *(int32_t *)(local_130 + 0x28) = iVar4;
        *(undefined4 *)(local_130 + 0x2c) = uVar5;
        *(System_Collections_Generic_Dictionary_int__int__o **)(local_130 + 0x30) =
             (pCVar12->fields).rankExpectHP;
        if ((uint)pCVar11->max_length <= uVar16) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pSVar3 = pCVar11->m_Items[lVar18].fields.rankExpectHP;
        if (pSVar3 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_1804adf39;
        uStack_c0 = 2;
        iStack_d0 = (pSVar3->fields).version;
        uStack_cc = 0;
        local_c8 = 0;
        local_d8._0_4_ = SUB84(pSVar3,0);
        local_d8._4_4_ = (undefined4)((ulonglong)pSVar3 >> 0x20);
        local_78 = (undefined4)local_d8;
        uStack_74 = local_d8._4_4_;
        uStack_6c = 0;
        local_68 = 0;
        uStack_60 = 2;
        local_d8 = pSVar3;
        iStack_70 = iStack_d0;
        do {
          cVar6 = FUN_181264c70(&local_78);
          if (cVar6 == '\0') goto LAB_1804adc8f;
        } while ((int)((ulonglong)local_68 >> 0x20) == -1);
        if ((int)local_68 == 6) {
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FUN_180003cf0(lVar9,uVar16);
          if ((uint)pCVar11->max_length <= uVar16) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          if (local_f8 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FUN_180003cf0(local_f8);
          *(undefined4 *)(local_100 + (longlong)local_134 * 4 + 4) = 0xca;
        }
        else {
LAB_1804adc8f:
          *(undefined4 *)(local_100 + (longlong)local_134 * 4 + 4) = 0xca;
        }
        iVar15 = iVar17 + 1;
        local_138 = iVar15;
        if (((iVar15 != -1) && (*(int *)(local_100 + (longlong)iVar15 * 4) == 0xca)) &&
           (-1 < iVar15)) {
          iVar15 = iVar17;
          local_138 = iVar17;
        }
      }
      local_134 = iVar15;
      local_108 = uVar16 + 1;
    }
    CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
    if (lVar9 != 0) {
      uVar2 = *(uint *)(lVar9 + 0x18);
      if ((int)uVar2 < 1) {
        return false;
      }
      if (local_f8 != (undefined1 *)0x0) {
        if (*(uint *)(local_f8 + 0x18) != 0) {
          piVar14 = (int *)(*(longlong *)(local_f8 + 0x10) + 0x20);
          iVar17 = *piVar14;
          uVar16 = 0;
          for (uVar8 = 0; (int)uVar8 < (int)uVar2; uVar8 = uVar8 + 1) {
            if (*(uint *)(local_f8 + 0x18) <= uVar8) goto LAB_1804adf31;
            if (iVar17 < *piVar14) {
              iVar17 = *piVar14;
              uVar16 = uVar8;
            }
            piVar14 = piVar14 + 1;
          }
          if (uVar16 < uVar2) {
            lVar18 = (longlong)(int)uVar16 * 4 + 0x20;
            uVar2 = *(uint *)(lVar18 + *(longlong *)(lVar9 + 0x10));
            if ((uint)states->max_length <= uVar2) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            iVar7 = CardSkillControl__AICardIsUpStar
                              (__this,states->m_Items[(int)uVar2].fields.cardRank,round + -1,
                               (MethodInfo *)0x0);
            iVar17 = 0;
            if (0 < iVar7) {
              do {
                if (*(uint *)(lVar9 + 0x18) <= uVar16) goto LAB_1804adf31;
                uVar2 = *(uint *)(lVar18 + *(longlong *)(lVar9 + 0x10));
                if ((uint)states->max_length <= uVar2) {
                  uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar13,0);
                }
                local_120 = local_120 & 0xffffffff00000000;
                local_128 = (undefined1 *)
                            (ulonglong)(uint)states->m_Items[(int)uVar2].fields.cardRank;
                local_e0 = states->m_Items[(int)uVar2].fields.cardId;
                local_e8 = local_128;
                CardSkillControl__AddOperations
                          (__this,(CardSkillControl_AIoperation_o *)&local_e8,(MethodInfo *)0x0);
                iVar17 = iVar17 + 1;
              } while (iVar17 < iVar7);
            }
            if (uVar16 < *(uint *)(lVar9 + 0x18)) {
              uVar2 = *(uint *)(lVar18 + *(longlong *)(lVar9 + 0x10));
              if ((uint)states->max_length <= uVar2) {
                uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
              local_128 = (undefined1 *)
                          (ulonglong)CONCAT14(1,states->m_Items[(int)uVar2].fields.cardRank);
              local_120 = local_120 & 0xffffffff00000000;
              CardSkillControl__AddOperations
                        (__this,(CardSkillControl_AIoperation_o *)&local_128,(MethodInfo *)0x0);
              return true;
            }
          }
        }
LAB_1804adf31:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
    }
  }
LAB_1804adf39:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$CardHitLeader @ 1804adf40

/* WARNING: Removing unreachable block (ram,0x0001804ae2e5) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__CardHitLeader
               (CardSkillControl_o *__this,int32_t round,
               CardSkillControl_CardState_array *temporaryAIcs,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_Dictionary_int__int__o *pSVar2;
  char cVar3;
  uint uVar4;
  CardSkillControl_CardState_array *pCVar5;
  longlong lVar6;
  undefined8 uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int local_e8 [4];
  int local_d8;
  uint local_d4;
  uint local_d0;
  undefined8 local_c8;
  ulonglong local_c0;
  undefined8 local_b8;
  longlong local_a8;
  longlong local_a0;
  undefined8 local_98;
  int32_t iStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  CardSkillControl_CardState_array *local_78;
  longlong local_70;
  longlong local_68;
  undefined4 local_58;
  undefined4 uStack_54;
  int32_t iStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  
  if (DAT_1826c34d3 == '\0') {
    local_c8._0_4_ = 0;
    local_c8._4_1_ = false;
    local_c8._5_3_ = 0;
    local_c0 = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf5b0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf5b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34d3 = '\x01';
  }
  if (round < 1) {
    return false;
  }
  local_c8 = local_e8;
  pCVar5 = CardSkillControl__CopyCardStateData(__this,temporaryAIcs,(MethodInfo *)0x0);
  local_78 = pCVar5;
  lVar6 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  local_a0 = lVar6;
  FUN_18000a950(lVar6);
  local_70 = lVar6;
  lVar6 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  local_a8 = lVar6;
  FUN_18000a950(lVar6);
  local_d8 = -1;
  local_d0 = 0;
  local_d4 = 0;
  local_68 = lVar6;
  if (pCVar5 != (CardSkillControl_CardState_array *)0x0) {
    while (uVar10 = local_d0, iVar9 = local_d8, uVar1 = (uint)pCVar5->max_length,
          local_d4 = local_d0, (int)local_d0 < (int)uVar1) {
      if (uVar1 <= local_d0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pSVar2 = pCVar5->m_Items[(int)local_d0].fields.rankExpectHP;
      if (pSVar2 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_1804ae308;
      uStack_80 = 2;
      iStack_90 = (pSVar2->fields).version;
      uStack_8c = 0;
      local_88 = 0;
      local_98._0_4_ = SUB84(pSVar2,0);
      local_98._4_4_ = (undefined4)((ulonglong)pSVar2 >> 0x20);
      local_58 = (undefined4)local_98;
      uStack_54 = local_98._4_4_;
      uStack_4c = 0;
      local_48 = 0;
      uStack_40 = 2;
      local_98 = pSVar2;
      iStack_50 = iStack_90;
      do {
        cVar3 = FUN_181264c70(&local_58);
        if (cVar3 == '\0') goto LAB_1804ae14f;
      } while ((int)((ulonglong)local_48 >> 0x20) == -1);
      if ((int)local_48 == 6) {
        if (local_a0 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FUN_180003cf0(local_a0,uVar10);
        lVar6 = local_a8;
        if ((uint)pCVar5->max_length <= local_d0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if (local_a8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FUN_180003cf0(local_a8);
        local_e8[(longlong)local_d8 + 1] = 0x88;
      }
      else {
LAB_1804ae14f:
        local_e8[(longlong)local_d8 + 1] = 0x88;
        lVar6 = local_a8;
      }
      local_d8 = iVar9 + 1;
      if (((local_d8 != -1) && (local_e8[local_d8] == 0x88)) && (-1 < local_d8)) {
        local_d8 = iVar9;
      }
      local_d0 = uVar10 + 1;
    }
    CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
    if (local_a0 != 0) {
      uVar1 = *(uint *)(local_a0 + 0x18);
      if ((int)uVar1 < 1) {
        return false;
      }
      if (lVar6 != 0) {
        if (*(uint *)(lVar6 + 0x18) != 0) {
          piVar8 = (int *)(*(longlong *)(lVar6 + 0x10) + 0x20);
          iVar9 = *piVar8;
          uVar10 = 0;
          for (uVar4 = 0; (int)uVar4 < (int)uVar1; uVar4 = uVar4 + 1) {
            if (*(uint *)(lVar6 + 0x18) <= uVar4) goto LAB_1804ae300;
            if (iVar9 < *piVar8) {
              uVar10 = uVar4;
              iVar9 = *piVar8;
            }
            piVar8 = piVar8 + 1;
          }
          if (uVar10 < uVar1) {
            uVar1 = *(uint *)(*(longlong *)(local_a0 + 0x10) + 0x20 + (longlong)(int)uVar10 * 4);
            if ((uint)pCVar5->max_length <= uVar1) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            local_c8 = (int *)(ulonglong)CONCAT14(1,pCVar5->m_Items[(int)uVar1].fields.cardRank);
            local_c0 = local_c0 & 0xffffffff00000000;
            CardSkillControl__AddOperations
                      (__this,(CardSkillControl_AIoperation_o *)&local_c8,(MethodInfo *)0x0);
            return true;
          }
        }
LAB_1804ae300:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
    }
  }
LAB_1804ae308:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$KillCard @ 1804ae310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__KillCard
               (CardSkillControl_o *__this,int32_t round,
               CardSkillControl_CardState_array *temporaryPlcs,
               CardSkillControl_CardState_array *temporaryAIcs,MethodInfo *method)

{
  CardSkillControl_CardState_o *pCVar1;
  uint uVar2;
  int32_t iVar3;
  undefined4 uVar4;
  bool bVar5;
  int32_t iVar6;
  CardSkillControl_CardState_array *pCVar7;
  CardSkillControl_CardState_array *temporaryAIcs_00;
  CardSkillControl_CardState_o *pCVar8;
  undefined8 uVar9;
  uint uVar10;
  CardSkillControl_CardState_Fields local_68;
  CardSkillControl_CardState_o local_48;
  
  CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
  bVar5 = CardSkillControl__OneCardKillCard(__this,temporaryAIcs,(MethodInfo *)0x0);
  if (!bVar5) {
    CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
    if (1 < round) {
      pCVar7 = CardSkillControl__CopyCardStateData(__this,temporaryAIcs,(MethodInfo *)0x0);
      uVar10 = 0;
      if (pCVar7 == (CardSkillControl_CardState_array *)0x0) {
LAB_1804ae4f0:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      for (; uVar2 = (uint)pCVar7->max_length, (int)uVar10 < (int)uVar2; uVar10 = uVar10 + 1) {
        if (uVar2 <= uVar10) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        iVar6 = CardSkillControl__AICardIsUpStar
                          (__this,pCVar7->m_Items[(int)uVar10].fields.cardRank,round + -1,
                           (MethodInfo *)0x0);
        if (0 < iVar6) {
          CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
          temporaryAIcs_00 =
               CardSkillControl__CopyCardStateData(__this,temporaryAIcs,(MethodInfo *)0x0);
          if ((uint)pCVar7->max_length <= uVar10) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pCVar8 = pCVar7->m_Items + (int)uVar10;
          local_68.cardId = (pCVar8->fields).cardId;
          local_68.cardRank = (pCVar8->fields).cardRank;
          local_68.cardAttack = (pCVar8->fields).cardAttack;
          local_68._12_4_ = *(undefined4 *)&(pCVar8->fields).field_0xc;
          local_68.rankExpectHP = pCVar7->m_Items[(int)uVar10].fields.rankExpectHP;
          pCVar8 = CardSkillControl__CardStateUpStar
                             (&local_48,__this,(CardSkillControl_CardState_o *)&local_68,false,
                              (MethodInfo *)0x0);
          if (temporaryAIcs_00 == (CardSkillControl_CardState_array *)0x0) goto LAB_1804ae4f0;
          if ((uint)temporaryAIcs_00->max_length <= uVar10) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          iVar6 = (pCVar8->fields).cardRank;
          iVar3 = (pCVar8->fields).cardAttack;
          uVar4 = *(undefined4 *)&(pCVar8->fields).field_0xc;
          pCVar1 = temporaryAIcs_00->m_Items + (int)uVar10;
          (pCVar1->fields).cardId = (pCVar8->fields).cardId;
          (pCVar1->fields).cardRank = iVar6;
          (pCVar1->fields).cardAttack = iVar3;
          *(undefined4 *)&(pCVar1->fields).field_0xc = uVar4;
          temporaryAIcs_00->m_Items[(int)uVar10].fields.rankExpectHP = (pCVar8->fields).rankExpectHP
          ;
          bVar5 = CardSkillControl__OneCardKillCard(__this,temporaryAIcs_00,(MethodInfo *)0x0);
          if (bVar5) {
            return true;
          }
        }
      }
    }
    CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
    bVar5 = CardSkillControl__MoreAttackKillCard
                      (__this,round,temporaryPlcs,temporaryAIcs,(MethodInfo *)0x0);
    if (!bVar5) {
      CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
      return false;
    }
  }
  return true;
}


// ==== CardSkillControl$$OneCardKillCard @ 1804ae500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__OneCardKillCard
               (CardSkillControl_o *__this,CardSkillControl_CardState_array *temporaryAIcs,
               MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  System_Collections_Generic_Dictionary_int__int__o *pSVar4;
  uint uVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  int local_c8 [4];
  undefined8 local_b8;
  ulonglong local_b0;
  undefined8 local_a8;
  uint local_98;
  longlong local_90;
  undefined8 local_88;
  int32_t iStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  longlong local_68;
  undefined4 local_58;
  undefined4 uStack_54;
  int32_t iStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  
  if (DAT_1826c354e == '\0') {
    local_b8._0_4_ = 0;
    local_b8._4_1_ = false;
    local_b8._5_3_ = 0;
    local_b0 = 0;
    local_a8 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf690 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c354e = '\x01';
  }
  local_b8 = local_c8;
  lVar9 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar9);
  local_98 = 0;
  local_90 = 0;
  local_68 = lVar9;
  iVar14 = -1;
  if (temporaryAIcs != (CardSkillControl_CardState_array *)0x0) {
    while (uVar2 = local_98, uVar1 = (uint)temporaryAIcs->max_length, (int)local_98 < (int)uVar1) {
      if (uVar1 <= local_98) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar4 = temporaryAIcs->m_Items[(int)local_98].fields.rankExpectHP;
      if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_1804ae80e;
      uStack_70 = 2;
      iStack_80 = (pSVar4->fields).version;
      uStack_7c = 0;
      local_78 = 0;
      local_88._0_4_ = SUB84(pSVar4,0);
      local_88._4_4_ = (undefined4)((ulonglong)pSVar4 >> 0x20);
      local_58 = (undefined4)local_88;
      uStack_54 = local_88._4_4_;
      uStack_4c = 0;
      local_48 = 0;
      uStack_40 = 2;
      local_88 = pSVar4;
      iStack_50 = iStack_80;
      do {
        cVar6 = FUN_181264c70(&local_58);
        if (cVar6 == '\0') goto LAB_1804ae682;
        iVar8 = (int)((ulonglong)local_48 >> 0x20);
      } while (iVar8 == -1);
      if (iVar8 == 0) {
        if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FUN_180003cf0(lVar9);
        local_c8[(longlong)iVar14 + 1] = 0x5d;
      }
      else {
LAB_1804ae682:
        local_c8[(longlong)iVar14 + 1] = 0x5d;
      }
      iVar8 = iVar14 + 1;
      if (local_90 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(local_90,0);
      }
      if (((iVar8 != -1) && (local_c8[iVar8] == 0x5d)) && (-1 < iVar8)) {
        iVar8 = iVar14;
      }
      iVar14 = iVar8;
      local_98 = uVar2 + 1;
    }
    if (lVar9 != 0) {
      if (*(int *)(lVar9 + 0x18) == 0) {
        bVar7 = false;
      }
      else {
        CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
        uVar1 = *(uint *)(lVar9 + 0x18);
        if (uVar1 == 1) {
          uVar1 = *(uint *)(*(longlong *)(lVar9 + 0x10) + 0x20);
          if ((uint)temporaryAIcs->max_length <= uVar1) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
        }
        else {
          if (uVar1 == 0) {
LAB_1804ae862:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          puVar12 = (uint *)(*(longlong *)(lVar9 + 0x10) + 0x20);
          uVar2 = *puVar12;
          uVar3 = (uint)temporaryAIcs->max_length;
          if (uVar3 <= uVar2) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          uVar13 = 0;
          for (uVar11 = 0; (int)uVar11 < (int)uVar1; uVar11 = uVar11 + 1) {
            if (uVar1 <= uVar11) goto LAB_1804ae862;
            if (uVar3 <= *puVar12) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            uVar5 = uVar11;
            if (temporaryAIcs->m_Items[(int)*puVar12].fields.cardAttack <=
                temporaryAIcs->m_Items[(int)uVar2].fields.cardAttack) {
              uVar5 = uVar13;
            }
            uVar13 = uVar5;
            puVar12 = puVar12 + 1;
          }
          if (uVar1 <= uVar13) goto LAB_1804ae862;
          uVar1 = *(uint *)(*(longlong *)(lVar9 + 0x10) + 0x20 + (longlong)(int)uVar13 * 4);
          if (uVar3 <= uVar1) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
        }
        local_b8 = (int *)(ulonglong)CONCAT14(1,temporaryAIcs->m_Items[(int)uVar1].fields.cardRank);
        local_b0 = local_b0 & 0xffffffff00000000;
        CardSkillControl__AddOperations
                  (__this,(CardSkillControl_AIoperation_o *)&local_b8,(MethodInfo *)0x0);
        bVar7 = true;
      }
      return bVar7;
    }
  }
LAB_1804ae80e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$UpStarCardKillCard @ 1804ae880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__UpStarCardKillCard
               (CardSkillControl_o *__this,int32_t round,
               CardSkillControl_CardState_array *temporaryAIcs,MethodInfo *method)

{
  CardSkillControl_CardState_o *pCVar1;
  uint uVar2;
  int32_t iVar3;
  undefined4 uVar4;
  bool bVar5;
  int32_t iVar6;
  CardSkillControl_CardState_array *pCVar7;
  CardSkillControl_CardState_array *temporaryAIcs_00;
  CardSkillControl_CardState_o *pCVar8;
  undefined8 uVar9;
  uint uVar10;
  CardSkillControl_CardState_Fields local_68;
  CardSkillControl_CardState_o local_48;
  
  if (1 < round) {
    pCVar7 = CardSkillControl__CopyCardStateData(__this,temporaryAIcs,(MethodInfo *)0x0);
    uVar10 = 0;
    if (pCVar7 == (CardSkillControl_CardState_array *)0x0) {
LAB_1804ae9f8:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    for (; uVar2 = (uint)pCVar7->max_length, (int)uVar10 < (int)uVar2; uVar10 = uVar10 + 1) {
      if (uVar2 <= uVar10) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      iVar6 = CardSkillControl__AICardIsUpStar
                        (__this,pCVar7->m_Items[(int)uVar10].fields.cardRank,round + -1,
                         (MethodInfo *)0x0);
      if (0 < iVar6) {
        CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
        temporaryAIcs_00 =
             CardSkillControl__CopyCardStateData(__this,temporaryAIcs,(MethodInfo *)0x0);
        if ((uint)pCVar7->max_length <= uVar10) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pCVar8 = pCVar7->m_Items + (int)uVar10;
        local_68.cardId = (pCVar8->fields).cardId;
        local_68.cardRank = (pCVar8->fields).cardRank;
        local_68.cardAttack = (pCVar8->fields).cardAttack;
        local_68._12_4_ = *(undefined4 *)&(pCVar8->fields).field_0xc;
        local_68.rankExpectHP = pCVar7->m_Items[(int)uVar10].fields.rankExpectHP;
        pCVar8 = CardSkillControl__CardStateUpStar
                           (&local_48,__this,(CardSkillControl_CardState_o *)&local_68,false,
                            (MethodInfo *)0x0);
        if (temporaryAIcs_00 == (CardSkillControl_CardState_array *)0x0) goto LAB_1804ae9f8;
        if ((uint)temporaryAIcs_00->max_length <= uVar10) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        iVar6 = (pCVar8->fields).cardRank;
        iVar3 = (pCVar8->fields).cardAttack;
        uVar4 = *(undefined4 *)&(pCVar8->fields).field_0xc;
        pCVar1 = temporaryAIcs_00->m_Items + (int)uVar10;
        (pCVar1->fields).cardId = (pCVar8->fields).cardId;
        (pCVar1->fields).cardRank = iVar6;
        (pCVar1->fields).cardAttack = iVar3;
        *(undefined4 *)&(pCVar1->fields).field_0xc = uVar4;
        temporaryAIcs_00->m_Items[(int)uVar10].fields.rankExpectHP = (pCVar8->fields).rankExpectHP;
        bVar5 = CardSkillControl__OneCardKillCard(__this,temporaryAIcs_00,(MethodInfo *)0x0);
        if (bVar5) {
          return true;
        }
      }
    }
  }
  return false;
}


// ==== CardSkillControl$$MoreAttackKillCard @ 1804aea00

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__MoreAttackKillCard
               (CardSkillControl_o *__this,int32_t round,
               CardSkillControl_CardState_array *temporaryPlcs,
               CardSkillControl_CardState_array *temporaryAIcs,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  CardSkillPlayer_o *pCVar3;
  System_Collections_Generic_Dictionary_int__int__o *pSVar4;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar5;
  bool bVar6;
  char cVar7;
  int32_t iVar8;
  longlong lVar9;
  longlong lVar10;
  CardSkillCard_o *__this_00;
  undefined8 uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint *puVar16;
  uint uVar17;
  undefined1 local_118 [16];
  int local_108;
  uint local_104;
  undefined8 local_f8;
  ulonglong local_f0;
  undefined8 local_e8;
  uint local_d8;
  uint local_d4;
  undefined1 *local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  undefined8 local_b0;
  int32_t iStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  il2cpp_array_size_t *local_90;
  longlong local_88;
  longlong local_80;
  undefined4 local_70;
  undefined4 uStack_6c;
  int32_t iStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined8 uStack_58;
  
  if (DAT_1826c34d5 == '\0') {
    local_f8._0_4_ = 0;
    local_f8._4_1_ = false;
    local_f8._5_3_ = 0;
    local_f0 = 0;
    local_e8 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf658 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf65c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34d5 = '\x01';
  }
  local_f8 = local_118;
  pCVar3 = (__this->fields).AI;
  local_d0 = local_f8;
  if (pCVar3 != (CardSkillPlayer_o *)0x0) {
    bVar6 = CardSkillPlayer__HaveLeaderBuff(pCVar3,0x65,(MethodInfo *)0x0);
    if (!bVar6) {
      return false;
    }
    lVar9 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    local_b8 = lVar9;
    FUN_18000a950(lVar9);
    local_88 = lVar9;
    lVar10 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    local_c8 = lVar10;
    FUN_18000a950(lVar10);
    local_d4 = 0;
    local_104 = 0;
    lVar9 = 0;
    iVar15 = -1;
    local_80 = lVar10;
    if (temporaryPlcs != (CardSkillControl_CardState_array *)0x0) {
      while (local_90 = &temporaryPlcs->max_length, local_104 = local_d4, local_c0 = lVar9,
            (int)local_d4 < (int)*local_90) {
        local_d8 = 0;
        local_108 = iVar15;
        if (temporaryAIcs == (CardSkillControl_CardState_array *)0x0) goto LAB_1804aee9e;
        while (uVar2 = local_d8, iVar15 = local_108, uVar1 = (uint)temporaryAIcs->max_length,
              (int)local_d8 < (int)uVar1) {
          lVar9 = (longlong)(int)local_d8;
          if (uVar1 <= local_d8) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pSVar4 = temporaryAIcs->m_Items[lVar9].fields.rankExpectHP;
          if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0)
          goto LAB_1804aee9e;
          uStack_98 = 2;
          iStack_a8 = (pSVar4->fields).version;
          uStack_a4 = 0;
          local_a0 = 0;
          local_b0._0_4_ = SUB84(pSVar4,0);
          local_b0._4_4_ = (undefined4)((ulonglong)pSVar4 >> 0x20);
          local_70 = (undefined4)local_b0;
          uStack_6c = local_b0._4_4_;
          uStack_64 = 0;
          local_60 = 0;
          uStack_58 = 2;
          local_b0 = pSVar4;
          iStack_68 = iStack_a8;
          do {
            cVar7 = FUN_181264c70(&local_70);
            if (cVar7 == '\0') goto LAB_1804aecd6;
          } while ((int)((ulonglong)local_60 >> 0x20) == -1);
          if (temporaryPlcs == (CardSkillControl_CardState_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((uint)*local_90 <= local_d4) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          iVar12 = temporaryPlcs->m_Items[(int)local_104].fields.cardRank;
          if ((int)local_60 == iVar12) {
            pCVar3 = (__this->fields).player;
            if (pCVar3 == (CardSkillPlayer_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar5 = (pCVar3->fields).cards;
            if (pSVar5 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            __this_00 = (CardSkillCard_o *)
                        System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                  (pSVar5,iVar12,
                                   Method_System_Collections_Generic_Dictionary<int,_CardSkillCard>_get_Item__
                                  );
            if (__this_00 == (CardSkillCard_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            iVar8 = CardSkillCard__get_HP(__this_00,(MethodInfo *)0x0);
            iVar13 = 0;
            for (iVar12 = 0; iVar12 < round; iVar12 = iVar12 + 1) {
              if (temporaryAIcs == (CardSkillControl_CardState_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((uint)temporaryAIcs->max_length <= uVar2) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              iVar13 = iVar13 + temporaryAIcs->m_Items[lVar9].fields.cardAttack;
            }
            if (iVar13 <= iVar8) goto LAB_1804aecd6;
            if (local_b8 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FUN_180003cf0(local_b8,local_104);
            if (local_c8 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FUN_180003cf0(local_c8);
            *(undefined4 *)(local_d0 + (longlong)iVar15 * 4 + 4) = 0xec;
          }
          else {
LAB_1804aecd6:
            *(undefined4 *)(local_d0 + (longlong)iVar15 * 4 + 4) = 0xec;
          }
          local_108 = iVar15 + 1;
          if (local_c0 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(local_c0,0);
          }
          if (((local_108 != -1) && (*(int *)(local_d0 + (longlong)local_108 * 4) == 0xec)) &&
             (-1 < local_108)) {
            local_108 = iVar15;
          }
          local_d8 = uVar2 + 1;
        }
        lVar9 = local_c0;
        local_d4 = local_104 + 1;
      }
      if (local_c8 != 0) {
        if (*(int *)(local_c8 + 0x18) == 0) {
          return false;
        }
        CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
        uVar1 = *(uint *)(local_c8 + 0x18);
        if (uVar1 != 1) {
          if (uVar1 != 0) {
            if (temporaryAIcs == (CardSkillControl_CardState_array *)0x0) goto LAB_1804aee9e;
            puVar16 = (uint *)(*(longlong *)(local_c8 + 0x10) + 0x20);
            uVar2 = (uint)temporaryAIcs->max_length;
            if (uVar2 <= *puVar16) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            iVar8 = temporaryAIcs->m_Items[(int)*puVar16].fields.cardAttack;
            uVar17 = 0;
            for (uVar14 = 0; (int)uVar14 < (int)uVar1; uVar14 = uVar14 + 1) {
              if (uVar1 <= uVar14) goto LAB_1804aef2f;
              if (uVar2 <= *puVar16) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              iVar15 = temporaryAIcs->m_Items[(int)*puVar16].fields.cardAttack;
              if (iVar15 < iVar8) {
                iVar8 = iVar15;
                uVar17 = uVar14;
              }
              puVar16 = puVar16 + 1;
            }
            if (uVar17 < uVar1) {
              uVar1 = *(uint *)(*(longlong *)(local_c8 + 0x10) + 0x20 + (longlong)(int)uVar17 * 4);
              if (uVar2 <= uVar1) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              goto LAB_1804aee4f;
            }
          }
LAB_1804aef2f:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        if (temporaryAIcs != (CardSkillControl_CardState_array *)0x0) {
          uVar1 = *(uint *)(*(longlong *)(local_c8 + 0x10) + 0x20);
          if ((uint)temporaryAIcs->max_length <= uVar1) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
LAB_1804aee4f:
          local_f8 = (undefined1 *)
                     (ulonglong)CONCAT14(1,temporaryAIcs->m_Items[(int)uVar1].fields.cardRank);
          local_f0 = local_f0 & 0xffffffff00000000;
          CardSkillControl__AddOperations
                    (__this,(CardSkillControl_AIoperation_o *)&local_f8,(MethodInfo *)0x0);
          return true;
        }
      }
    }
  }
LAB_1804aee9e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$DefendLeader @ 1804aef50

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__DefendLeader
               (CardSkillControl_o *__this,int32_t round,
               CardSkillControl_CardState_array *temporaryPlcs,
               CardSkillControl_CardState_array *temporaryAIcs,MethodInfo *method)

{
  undefined4 uVar1;
  System_Collections_Generic_List_CSCard__o *pSVar2;
  CardSkillControl_AIoperation_array *pCVar3;
  undefined8 *puVar4;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *pSVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  bool bVar9;
  char cVar10;
  uint uVar11;
  System_Collections_Generic_List_CSCard__o *pSVar12;
  SmallGame_CSCard_o *pSVar13;
  undefined8 uVar14;
  int32_t round_00;
  CardSkillPlayer_o *pCVar15;
  System_Collections_Generic_List_CardSkillControl_AIoperation__o *pSVar16;
  uint uVar17;
  int iVar18;
  longlong lVar19;
  int iVar20;
  longlong lVar21;
  int iVar22;
  longlong lVar23;
  longlong lVar24;
  undefined1 local_1b8 [32];
  int local_198;
  uint local_194;
  undefined1 *local_190;
  uint local_188;
  longlong local_180;
  uint local_178;
  undefined8 local_170;
  longlong local_160;
  longlong local_158;
  CardSkillPlayer_o **local_150;
  longlong local_148;
  undefined1 local_138 [8];
  ulonglong uStack_130;
  ulonglong local_128;
  longlong lStack_120;
  undefined8 local_118;
  uint local_108;
  uint *local_100;
  longlong local_f8;
  undefined1 *local_f0;
  System_Collections_Generic_List_CardSkillControl_AIoperation__o **local_e8;
  System_Collections_Generic_Dictionary_int__CardSkillCard__o *local_e0;
  uint uStack_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  System_Collections_Generic_List_CSCard__o *local_b8;
  longlong local_b0;
  undefined8 local_a8;
  int32_t local_98 [2];
  uint uStack_90;
  undefined4 uStack_8c;
  ulonglong local_88;
  undefined8 uStack_80;
  
  if (DAT_1826c353f == '\0') {
    local_138 = (undefined1  [8])0x0;
    uStack_130 = 0;
    local_128 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf5d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf5dc + DAT_1826bf490),local_138);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c353f = '\x01';
  }
  lVar19 = 0x20;
  local_190 = local_1b8;
  round_00 = 2;
  pCVar15 = (__this->fields).player;
  local_f0 = local_190;
  if (pCVar15 != (CardSkillPlayer_o *)0x0) {
    iVar20 = (pCVar15->fields).point;
    if ((0 < iVar20) && (round_00 = 2, iVar20 == (pCVar15->fields).maxRoundPoint)) {
      round_00 = 3;
    }
    bVar9 = CardSkillControl__KillLeader(__this,round_00,temporaryPlcs,false,(MethodInfo *)0x0);
    if (!bVar9) {
      return false;
    }
    local_e8 = &(__this->fields).operations;
    if (*local_e8 != (System_Collections_Generic_List_CardSkillControl_AIoperation__o *)0x0) {
      if (((*local_e8)->fields)._size < 1) {
        return false;
      }
      pSVar12 = (System_Collections_Generic_List_CSCard__o *)
                FUN_18011e230(System_Collections_Generic_List<CSCard>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pSVar12,Method_System_Collections_Generic_List<CSCard>__ctor__);
      uVar17 = 0;
      local_150 = &(__this->fields).AI;
      pCVar15 = *local_150;
      local_b8 = pSVar12;
      if (pCVar15 != (CardSkillPlayer_o *)0x0) {
        while (pSVar2 = (pCVar15->fields).handCards,
              pSVar2 != (System_Collections_Generic_List_CSCard__o *)0x0) {
          if ((pSVar2->fields)._size <= (int)uVar17) {
            if (pSVar12 != (System_Collections_Generic_List_CSCard__o *)0x0) {
              if ((pSVar12->fields)._size < 1) {
                return false;
              }
              lVar19 = FUN_18011e230(
                                    System_Collections_Generic_List<CardSkillControl_AIoperation>_TypeInfo
                                    );
              local_160 = lVar19;
              FUN_180013430(lVar19);
              uVar17 = 0;
              pSVar16 = *local_e8;
              local_f8 = lVar19;
              if (pSVar16 != (System_Collections_Generic_List_CardSkillControl_AIoperation__o *)0x0)
              {
                lVar21 = 0;
                goto LAB_1804af164;
              }
            }
            break;
          }
          if ((pCVar15 == (CardSkillPlayer_o *)0x0) ||
             (pSVar2 = (pCVar15->fields).handCards,
             pSVar2 == (System_Collections_Generic_List_CSCard__o *)0x0)) break;
          if ((uint)(pSVar2->fields)._size <= uVar17) goto LAB_1804afb93;
          if (pSVar12 == (System_Collections_Generic_List_CSCard__o *)0x0) break;
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar12,*(undefined8 *)
                              ((longlong)((pSVar2->fields)._items)->m_Items + lVar19 + -0x20),
                     Method_System_Collections_Generic_List<CSCard>_Add__);
          uVar17 = uVar17 + 1;
          lVar19 = lVar19 + 8;
          pCVar15 = *local_150;
          if (pCVar15 == (CardSkillPlayer_o *)0x0) break;
        }
      }
    }
  }
  goto LAB_1804afaf3;
  while( true ) {
    if (pSVar16 == (System_Collections_Generic_List_CardSkillControl_AIoperation__o *)0x0) break;
    if ((uint)(pSVar16->fields)._size <= uVar17) goto LAB_1804afb93;
    pCVar3 = (pSVar16->fields)._items;
    if (lVar19 == 0) break;
    uVar14 = *(undefined8 *)((longlong)&pCVar3->m_Items[0].fields.rank + lVar21);
    uVar1 = *(undefined4 *)((longlong)&pCVar3->m_Items[0].fields.cardID + lVar21);
    if (*(longlong *)(lVar19 + 0x10) == 0) break;
    if (*(int *)(lVar19 + 0x18) == *(int *)(*(longlong *)(lVar19 + 0x10) + 0x18)) {
      puVar4 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_List<CardSkillControl_AIoperation>_Add__ +
                    0x18) + 0xc0) + 0x60);
      (*(code *)*puVar4)(lVar19,*(int *)(lVar19 + 0x18) + 1,puVar4);
    }
    lVar23 = *(longlong *)(lVar19 + 0x10);
    uVar11 = *(uint *)(lVar19 + 0x18);
    *(uint *)(lVar19 + 0x18) = uVar11 + 1;
    if (lVar23 == 0) break;
    if (*(uint *)(lVar23 + 0x18) <= uVar11) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    *(undefined8 *)(lVar23 + 0x20 + (longlong)(int)uVar11 * 0xc) = uVar14;
    *(undefined4 *)(lVar23 + 0x28 + (longlong)(int)uVar11 * 0xc) = uVar1;
    *(int *)(lVar19 + 0x1c) = *(int *)(lVar19 + 0x1c) + 1;
    uVar17 = uVar17 + 1;
    lVar21 = lVar21 + 0xc;
    pSVar16 = *local_e8;
    if (pSVar16 == (System_Collections_Generic_List_CardSkillControl_AIoperation__o *)0x0) break;
LAB_1804af164:
    if ((pSVar16->fields)._size <= (int)uVar17) {
      CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
      lVar19 = FUN_18011e230(System_Collections_Generic_List<List<int>>_TypeInfo);
      local_158 = lVar19;
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (lVar19,Method_System_Collections_Generic_List<List<int>>__ctor__);
      local_188 = 0;
      local_180 = 0;
      local_198 = -1;
      local_148 = lVar19;
      if (local_160 != 0) goto LAB_1804af285;
      break;
    }
  }
  goto LAB_1804afaf3;
LAB_1804af285:
  uVar17 = local_188;
  iVar20 = local_198;
  local_100 = (uint *)(local_160 + 0x18);
  if ((int)*local_100 <= (int)local_188) goto LAB_1804af56f;
  lVar21 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  lVar19 = Method_System_Collections_Generic_List<int>__ctor__;
  if (lVar21 == 0) goto LAB_1804afaf3;
  lVar24 = *(longlong *)(Method_System_Collections_Generic_List<int>__ctor__ + 0x18);
  lVar23 = **(longlong **)(lVar24 + 0xc0);
  if ((*(byte *)(lVar23 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar23);
    lVar24 = *(longlong *)(lVar19 + 0x18);
  }
  if ((*(byte *)(lVar23 + 0x12f) & 2) != 0) {
    lVar23 = **(longlong **)(lVar24 + 0xc0);
    if ((*(byte *)(lVar23 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar23);
      lVar24 = *(longlong *)(lVar19 + 0x18);
    }
    if (*(int *)(lVar23 + 0xe0) == 0) {
      lVar23 = **(longlong **)(lVar24 + 0xc0);
      if ((*(byte *)(lVar23 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar23);
      }
      FUN_180125050(lVar23);
    }
  }
  lVar19 = **(longlong **)(*(longlong *)(lVar19 + 0x18) + 0xc0);
  if ((*(byte *)(lVar19 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar19);
  }
  *(undefined8 *)(lVar21 + 0x10) = **(undefined8 **)(lVar19 + 0xb8);
  if (local_158 == 0) goto LAB_1804afaf3;
  System_Collections_Generic_List<lossItemInfo>__Add
            (local_158,lVar21,Method_System_Collections_Generic_List<List<int>>_Add__);
  local_178 = 0;
  local_194 = 0;
  local_198 = iVar20;
  if (temporaryAIcs == (CardSkillControl_CardState_array *)0x0) goto LAB_1804afaf3;
  while (uVar7 = local_178, iVar20 = local_198, uVar11 = (uint)temporaryAIcs->max_length,
        local_194 = local_178, (int)local_178 < (int)uVar11) {
    if (uVar11 <= local_178) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pSVar5 = (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)
             temporaryAIcs->m_Items[(int)local_178].fields.rankExpectHP;
    if (pSVar5 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0)
    goto LAB_1804afaf3;
    lStack_120 = 2;
    uStack_90 = (pSVar5->fields).version;
    uStack_130 = (ulonglong)uStack_90;
    local_128 = 0;
    local_138._0_4_ = SUB84(pSVar5,0);
    local_138._4_4_ = SUB84((ulonglong)pSVar5 >> 0x20,0);
    local_98[0] = local_138._0_4_;
    local_98[1] = local_138._4_4_;
    uStack_8c = 0;
    local_88 = 0;
    uStack_80 = 2;
    local_138 = (undefined1  [8])pSVar5;
    do {
      cVar10 = FUN_181264c70(local_98);
      if (cVar10 == '\0') goto LAB_1804af4db;
      iVar22 = (int)(local_88 >> 0x20);
    } while (iVar22 == -1);
    if (local_160 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*local_100 <= uVar17) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    local_170 = *(System_Collections_Generic_Dictionary_int__CardSkillCard__o **)
                 (*(longlong *)(local_160 + 0x10) + 0x20 + (longlong)(int)uVar17 * 0xc);
    if (((int)local_88 == (int)local_170) && (iVar22 == 0)) {
      if (*(uint *)(local_158 + 0x18) <= uVar17) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (temporaryAIcs == (CardSkillControl_CardState_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)temporaryAIcs->max_length <= local_178) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if (*(longlong *)(*(longlong *)(local_158 + 0x10) + 0x20 + (longlong)(int)uVar17 * 8) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FUN_180003cf0();
      *(undefined4 *)(local_190 + (longlong)iVar20 * 4 + 4) = 0x166;
    }
    else {
LAB_1804af4db:
      *(undefined4 *)(local_190 + (longlong)iVar20 * 4 + 4) = 0x166;
    }
    local_198 = iVar20 + 1;
    if (local_180 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(local_180,0);
    }
    if (((local_198 != -1) && (*(int *)(local_190 + (longlong)local_198 * 4) == 0x166)) &&
       (-1 < local_198)) {
      local_198 = iVar20;
    }
    local_178 = uVar7 + 1;
  }
  local_188 = uVar17 + 1;
  goto LAB_1804af285;
LAB_1804af56f:
  lVar21 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950();
  lVar19 = local_158;
  uVar17 = 0;
  if (local_158 != 0) {
    lVar23 = 0x20;
    lVar24 = 0x20;
    for (; uVar11 = *(uint *)(lVar19 + 0x18), (int)uVar17 < (int)uVar11; uVar17 = uVar17 + 1) {
      if (uVar11 <= uVar17) goto LAB_1804afb93;
      lVar6 = *(longlong *)(lVar24 + *(longlong *)(lVar19 + 0x10));
      if (lVar6 == 0) goto LAB_1804afaf3;
      if (0 < *(int *)(lVar6 + 0x18)) {
        if (lVar21 == 0) goto LAB_1804afaf3;
        FUN_180003cf0(lVar21,*(undefined4 *)(*(longlong *)(lVar6 + 0x10) + 0x20));
      }
      lVar24 = lVar24 + 8;
    }
    if (lVar21 != 0) {
      if (0 < *(int *)(lVar21 + 0x18)) {
        uVar17 = 0;
        while( true ) {
          if ((int)*(uint *)(lVar21 + 0x18) <= (int)uVar17) {
            return true;
          }
          if (*(uint *)(lVar21 + 0x18) <= uVar17) break;
          local_170 = (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)
                      (ulonglong)CONCAT14(1,*(undefined4 *)(lVar23 + *(longlong *)(lVar21 + 0x10)));
          local_138 = (undefined1  [8])local_170;
          uStack_130 = uStack_130 & 0xffffffff00000000;
          CardSkillControl__AddOperations
                    (__this,(CardSkillControl_AIoperation_o *)local_138,(MethodInfo *)0x0);
          uVar17 = uVar17 + 1;
          lVar23 = lVar23 + 4;
        }
LAB_1804afb93:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      local_178 = *local_100;
      if (round < (int)*local_100) {
        local_178 = round;
      }
      lVar19 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
      FUN_18000a950(lVar19);
      local_148 = lVar19;
      if ((*local_150 != (CardSkillPlayer_o *)0x0) &&
         (pSVar5 = ((*local_150)->fields).cards,
         pSVar5 != (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0)) {
        local_d0 = 0;
        uStack_c8 = 0;
        local_c0 = 2;
        uStack_d8 = (pSVar5->fields).version;
        uStack_d4 = 0;
        uStack_130 = (ulonglong)uStack_d8;
        local_128 = 0;
        lStack_120 = 0;
        local_118 = 2;
        local_138 = (undefined1  [8])pSVar5;
        local_e0 = pSVar5;
        while (cVar10 = FUN_180c828a0(local_138,
                                      Method_System_Collections_Generic_Dictionary_Enumerator<int,_CardSkillCard>_MoveNext__
                                     ), cVar10 != '\0') {
          if (lStack_120 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(longlong *)(lStack_120 + 0x30) != 0) {
            if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FUN_180003cf0(lVar19,local_128 & 0xffffffff);
          }
        }
        local_198 = iVar20 + 1;
        *(undefined4 *)(local_190 + (longlong)iVar20 * 4 + 4) = 0x26f;
        if (local_180 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(local_180,0);
        }
        iVar22 = local_198;
        if (((local_198 != -1) && (*(int *)(local_190 + (longlong)local_198 * 4) == 0x26f)) &&
           (-1 < local_198)) {
          iVar22 = iVar20;
        }
        lVar21 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
        FUN_18000a950(lVar21);
        local_194 = 0;
        local_180 = 0;
        local_b0 = lVar21;
        while( true ) {
          local_150 = (CardSkillPlayer_o **)CONCAT44(local_150._4_4_,local_194);
          local_158 = CONCAT44(local_158._4_4_,local_194);
          local_108 = local_194;
          if ((int)local_178 <= (int)local_194) break;
          local_188 = 0;
          local_198 = iVar22;
          uVar17 = local_194;
          if (temporaryPlcs == (CardSkillControl_CardState_array *)0x0) goto LAB_1804afaf3;
          while (uVar7 = local_188, uVar11 = (uint)temporaryPlcs->max_length,
                (int)local_188 < (int)uVar11) {
            if (local_160 == 0) goto LAB_1804afaf3;
            if (*local_100 <= uVar17) goto LAB_1804afb93;
            local_a8 = *(undefined8 *)
                        (*(longlong *)(local_160 + 0x10) + 0x20 + (longlong)(int)uVar17 * 0xc);
            if (uVar11 <= local_188) {
              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar14,0);
            }
            if ((int)local_a8 == temporaryPlcs->m_Items[(int)local_188].fields.cardRank) {
              pSVar5 = (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)
                       temporaryPlcs->m_Items[(int)local_188].fields.rankExpectHP;
              if (pSVar5 == (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)0x0)
              goto LAB_1804afaf3;
              uStack_c8 = 2;
              uStack_d8 = (pSVar5->fields).version;
              uStack_d4 = 0;
              local_d0 = 0;
              local_e0._0_4_ = (int32_t)pSVar5;
              local_e0._4_4_ = (undefined4)((ulonglong)pSVar5 >> 0x20);
              local_98[0] = (int32_t)local_e0;
              local_98[1] = local_e0._4_4_;
              uStack_8c = 0;
              local_88 = 0;
              uStack_80 = 2;
              iVar20 = -1;
              local_e0 = pSVar5;
              uStack_90 = uStack_d8;
              while (cVar10 = FUN_181264c70(local_98,
                                            Method_System_Collections_Generic_Dictionary_Enumerator<int,_int>_MoveNext__
                                           ), uVar8 = local_88, cVar10 != '\0') {
                if ((int)(local_88 >> 0x20) != -1) {
                  if (iVar20 != -1) {
                    if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    FUN_180003cf0(lVar21,iVar20);
                    *(undefined4 *)(local_190 + (longlong)iVar22 * 4 + 4) = 0x335;
                    goto LAB_1804af959;
                  }
                  break;
                }
                if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                iVar18 = (int)local_88;
                cVar10 = FUN_180002540(lVar21,local_88 & 0xffffffff);
                if (cVar10 == '\0') {
                  if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  cVar10 = FUN_180002540(lVar19,uVar8 & 0xffffffff);
                  if (cVar10 == '\0') {
                    iVar20 = iVar18;
                  }
                }
              }
              *(undefined4 *)(local_190 + (longlong)iVar22 * 4 + 4) = 0x335;
LAB_1804af959:
              local_198 = iVar22 + 1;
              if (local_180 != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(local_180,0);
              }
              uVar17 = local_194;
              if ((local_198 != -1) && (*(int *)(local_190 + (longlong)local_198 * 4) == 0x335)) {
                iVar20 = local_198;
                if (-1 < local_198) {
                  iVar20 = iVar22;
                }
                iVar22 = iVar20;
                uVar11 = local_108;
                goto LAB_1804af9a2;
              }
              iVar22 = local_198;
            }
            local_188 = uVar7 + 1;
          }
          uVar11 = (uint)local_150;
LAB_1804af9a2:
          pSVar12 = local_b8;
          if (lVar21 == 0) goto LAB_1804afaf3;
          if ((int)local_158 < (int)*(uint *)(lVar21 + 0x18)) {
            if (*(uint *)(lVar21 + 0x18) <= uVar17) goto LAB_1804afb93;
            lVar23 = (longlong)(int)uVar11 * 4 + 0x20;
            pSVar13 = CardSkillControl__DefenseUpCard
                                (__this,*(int32_t *)(lVar23 + *(longlong *)(lVar21 + 0x10)),local_b8
                                 ,(MethodInfo *)0x0);
            if (pSVar13 != (SmallGame_CSCard_o *)0x0) {
              local_b8 = CardSkillControl__RemoveCardID
                                   (__this,pSVar12,(pSVar13->fields).cardID,(MethodInfo *)0x0);
              if (*(uint *)(lVar21 + 0x18) <= local_194) goto LAB_1804afb93;
              local_170 = (System_Collections_Generic_Dictionary_int__CardSkillCard__o *)
                          (ulonglong)*(uint *)(lVar23 + *(longlong *)(lVar21 + 0x10));
              local_138 = (undefined1  [8])local_170;
              uStack_130 = CONCAT44(uStack_130._4_4_,(pSVar13->fields).cardID);
              CardSkillControl__AddOperations
                        (__this,(CardSkillControl_AIoperation_o *)local_138,(MethodInfo *)0x0);
            }
            uVar17 = local_194;
          }
          local_194 = uVar17 + 1;
        }
        if (*local_e8 != (System_Collections_Generic_List_CardSkillControl_AIoperation__o *)0x0) {
          if (((*local_e8)->fields)._size < 1) {
            return false;
          }
          return true;
        }
      }
    }
  }
LAB_1804afaf3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$RemoveCardID @ 1804afba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_CSCard__o *
CardSkillControl__RemoveCardID
          (CardSkillControl_o *__this,System_Collections_Generic_List_CSCard__o *cards,
          int32_t cardID,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int iVar3;
  SmallGame_CSCard_o *pSVar4;
  SmallGame_CSCard_array *pSVar5;
  undefined8 *puVar6;
  System_Collections_Generic_List_CSCard__o *pSVar7;
  undefined8 uVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  longlong lVar12;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar11 = 0;
  if (DAT_1826c3526 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf6a0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf6a4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3526 = '\x01';
  }
  pSVar7 = (System_Collections_Generic_List_CSCard__o *)
           FUN_18011e230(System_Collections_Generic_List<CSCard>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar7,Method_System_Collections_Generic_List<CSCard>__ctor__);
  uVar9 = 0;
  if (cards != (System_Collections_Generic_List_CSCard__o *)0x0) {
    lVar10 = 0x20;
    lVar12 = 0x20;
    for (; uVar2 = (cards->fields)._size, (int)uVar9 < (int)uVar2; uVar9 = uVar9 + 1) {
      if (uVar2 <= uVar9) goto LAB_1804afd49;
      pSVar4 = *(SmallGame_CSCard_o **)
                ((longlong)((cards->fields)._items)->m_Items + lVar12 + -0x20);
      if ((pSVar7 == (System_Collections_Generic_List_CSCard__o *)0x0) ||
         (pSVar5 = (pSVar7->fields)._items, pSVar5 == (SmallGame_CSCard_array *)0x0))
      goto LAB_1804afd51;
      iVar3 = (pSVar7->fields)._size;
      if (iVar3 == (int)pSVar5->max_length) {
        puVar6 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<CSCard>_Add__ + 0x18) +
                    0xc0) + 0x60);
        (*(code *)*puVar6)(pSVar7,iVar3 + 1,puVar6);
      }
      pSVar5 = (pSVar7->fields)._items;
      uVar2 = (pSVar7->fields)._size;
      (pSVar7->fields)._size = uVar2 + 1;
      if (pSVar5 == (SmallGame_CSCard_array *)0x0) goto LAB_1804afd51;
      if ((uint)pSVar5->max_length <= uVar2) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pSVar5->m_Items[(int)uVar2] = pSVar4;
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
      lVar12 = lVar12 + 8;
    }
    if (pSVar7 != (System_Collections_Generic_List_CSCard__o *)0x0) {
      uVar9 = (pSVar7->fields)._size;
      do {
        if ((int)uVar9 <= (int)uVar11) {
          return pSVar7;
        }
        if (uVar9 <= uVar11) {
LAB_1804afd49:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar12 = *(longlong *)((longlong)((pSVar7->fields)._items)->m_Items + lVar10 + -0x20);
        if (lVar12 == 0) break;
        if (cardID == *(int *)(lVar12 + 0x14)) {
          System_Collections_Generic_List<SerieData>__RemoveAt
                    (pSVar7,uVar11,Method_System_Collections_Generic_List<CSCard>_RemoveAt__);
          return pSVar7;
        }
        uVar11 = uVar11 + 1;
        lVar10 = lVar10 + 8;
      } while( true );
    }
  }
LAB_1804afd51:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$DefenseUpCard @ 1804afd70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SmallGame_CSCard_o *
CardSkillControl__DefenseUpCard
          (CardSkillControl_o *__this,int32_t rank,
          System_Collections_Generic_List_CSCard__o *handcards,MethodInfo *method)

{
  int iVar1;
  longlong lVar2;
  SmallGame_CSCard_array *pSVar3;
  uint uVar4;
  System_Collections_Generic_List_CSCard__o *pSVar5;
  SmallGame_CSCard_o **ppSVar6;
  uint uVar7;
  uint uVar8;
  int32_t iVar9;
  longlong lVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar8 = 0;
  if (DAT_1826c34e8 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf5e0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf5e4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34e8 = '\x01';
  }
  if (handcards != (System_Collections_Generic_List_CSCard__o *)0x0) {
    if ((handcards->fields)._size < 1) {
      return (SmallGame_CSCard_o *)0x0;
    }
    pSVar5 = (System_Collections_Generic_List_CSCard__o *)
             FUN_18011e230(System_Collections_Generic_List<CSCard>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar5,Method_System_Collections_Generic_List<CSCard>__ctor__);
    lVar10 = 0x20;
    for (uVar7 = 0; uVar4 = (handcards->fields)._size, (int)uVar7 < (int)uVar4; uVar7 = uVar7 + 1) {
      if (uVar4 <= uVar7) goto LAB_1804afef4;
      lVar2 = *(longlong *)((longlong)((handcards->fields)._items)->m_Items + lVar10 + -0x20);
      if (lVar2 == 0) goto LAB_1804afefc;
      if (rank < *(int *)(lVar2 + 0x1c)) {
        if (pSVar5 == (System_Collections_Generic_List_CSCard__o *)0x0) goto LAB_1804afefc;
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar5,lVar2,Method_System_Collections_Generic_List<CSCard>_Add__);
      }
      lVar10 = lVar10 + 8;
    }
    if (pSVar5 != (System_Collections_Generic_List_CSCard__o *)0x0) {
      if ((pSVar5->fields)._size == 0) {
        pSVar5 = handcards;
      }
      uVar7 = (pSVar5->fields)._size;
      if (uVar7 != 0) {
        pSVar3 = (pSVar5->fields)._items;
        ppSVar6 = pSVar3->m_Items;
        if (*ppSVar6 == (SmallGame_CSCard_o *)0x0) goto LAB_1804afefc;
        iVar9 = ((*ppSVar6)->fields).cardHP;
        for (uVar4 = 0; (int)uVar4 < (int)uVar7; uVar4 = uVar4 + 1) {
          if (uVar7 <= uVar4) goto LAB_1804afef4;
          if (*ppSVar6 == (SmallGame_CSCard_o *)0x0) goto LAB_1804afefc;
          iVar1 = ((*ppSVar6)->fields).cardHP;
          if (iVar9 < iVar1) {
            iVar9 = iVar1;
            uVar8 = uVar4;
          }
          ppSVar6 = ppSVar6 + 1;
        }
        if (uVar8 < uVar7) {
          return pSVar3->m_Items[(int)uVar8];
        }
      }
LAB_1804afef4:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
  }
LAB_1804afefc:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$KillLeader @ 1804aff10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__KillLeader
               (CardSkillControl_o *__this,int32_t round,
               CardSkillControl_CardState_array *temporaryAIcs,bool isAI,MethodInfo *method)

{
  CardSkillPlayer_o *pCVar1;
  bool bVar2;
  
  CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
  bVar2 = CardSkillControl__OneCardKillLeader(__this,temporaryAIcs,(MethodInfo *)0x0);
  if (!bVar2) {
    CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
    bVar2 = CardSkillControl__MoreCardKillLeader(__this,round,temporaryAIcs,(MethodInfo *)0x0);
    if (bVar2) {
      return true;
    }
    CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
    if (isAI) {
      pCVar1 = (__this->fields).AI;
      if (pCVar1 == (CardSkillPlayer_o *)0x0) goto LAB_1804b00c6;
      bVar2 = CardSkillPlayer__HaveLeaderBuff(pCVar1,0x65,(MethodInfo *)0x0);
      bVar2 = CardSkillControl__TwoAttackKillLeader
                        (__this,round,temporaryAIcs,bVar2,(MethodInfo *)0x0);
      if (bVar2) {
        return true;
      }
      if (round == 3) {
        CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
        pCVar1 = (__this->fields).AI;
        if (pCVar1 == (CardSkillPlayer_o *)0x0) goto LAB_1804b00c6;
        bVar2 = CardSkillPlayer__HaveLeaderBuff(pCVar1,0x65,(MethodInfo *)0x0);
        bVar2 = CardSkillControl__ThreeAttackKillLeader
                          (__this,3,temporaryAIcs,bVar2,(MethodInfo *)0x0);
        if (bVar2) {
          return true;
        }
      }
      CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
      bVar2 = CardSkillControl__UpStarCardKillLeader(__this,round,temporaryAIcs,(MethodInfo *)0x0);
      if (bVar2) {
        return true;
      }
      CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
      bVar2 = CardSkillControl__UpCardKillLeader(__this,round,temporaryAIcs,(MethodInfo *)0x0);
    }
    else {
      pCVar1 = (__this->fields).player;
      if (pCVar1 == (CardSkillPlayer_o *)0x0) {
LAB_1804b00c6:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      bVar2 = CardSkillPlayer__HaveLeaderBuff(pCVar1,0x65,(MethodInfo *)0x0);
      bVar2 = CardSkillControl__TwoAttackKillLeader
                        (__this,round,temporaryAIcs,bVar2,(MethodInfo *)0x0);
      if (bVar2) {
        return true;
      }
      if (round != 3) {
        return false;
      }
      CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
      pCVar1 = (__this->fields).AI;
      if (pCVar1 == (CardSkillPlayer_o *)0x0) goto LAB_1804b00c6;
      bVar2 = CardSkillPlayer__HaveLeaderBuff(pCVar1,0x65,(MethodInfo *)0x0);
      bVar2 = CardSkillControl__ThreeAttackKillLeader
                        (__this,3,temporaryAIcs,bVar2,(MethodInfo *)0x0);
    }
    if (bVar2 == false) {
      return false;
    }
  }
  return true;
}


// ==== CardSkillControl$$OneCardKillLeader @ 1804b00d0

/* WARNING: Removing unreachable block (ram,0x0001804b0341) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__OneCardKillLeader
               (CardSkillControl_o *__this,CardSkillControl_CardState_array *temporaryAIcs,
               MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  System_Collections_Generic_Dictionary_int__int__o *pSVar3;
  uint uVar4;
  char cVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  bool local_res20;
  int local_d8 [4];
  int local_c8;
  uint local_c4;
  uint local_c0;
  undefined8 local_b8;
  undefined1 local_a8 [8];
  ulonglong local_a0;
  undefined8 local_98;
  undefined8 local_88;
  int32_t iStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  int *local_68;
  undefined4 local_58;
  undefined4 uStack_54;
  int32_t iStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  
  if (DAT_1826c355f == '\0') {
    local_a8 = (undefined1  [8])0x0;
    local_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf698 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf69c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c355f = '\x01';
  }
  local_res20 = false;
  local_c8 = -1;
  local_c0 = 0;
  local_68 = local_d8;
  iVar8 = -1;
  if (temporaryAIcs != (CardSkillControl_CardState_array *)0x0) {
    while( true ) {
      uVar4 = local_c0;
      uVar1 = (uint)temporaryAIcs->max_length;
      if ((int)uVar1 <= (int)local_c0) {
        return false;
      }
      local_c4 = local_c0;
      if (uVar1 <= local_c0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pSVar3 = temporaryAIcs->m_Items[(int)local_c0].fields.rankExpectHP;
      if (pSVar3 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
      uStack_70 = 2;
      iStack_80 = (pSVar3->fields).version;
      uStack_7c = 0;
      local_78 = 0;
      local_88._0_4_ = SUB84(pSVar3,0);
      local_88._4_4_ = (undefined4)((ulonglong)pSVar3 >> 0x20);
      local_58 = (undefined4)local_88;
      uStack_54 = local_88._4_4_;
      uStack_4c = 0;
      local_48 = 0;
      uStack_40 = 2;
      local_88 = pSVar3;
      iStack_50 = iStack_80;
      do {
        cVar5 = FUN_181264c70(&local_58);
        if (cVar5 == '\0') goto LAB_1804b0293;
        iVar7 = (int)((ulonglong)local_48 >> 0x20);
      } while (iVar7 == -1);
      if (((int)local_48 == 6) && (iVar7 == 0)) {
        CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
        if ((uint)temporaryAIcs->max_length <= local_c0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        local_b8 = (ulonglong)CONCAT14(1,temporaryAIcs->m_Items[(int)uVar4].fields.cardRank);
        local_a8 = (undefined1  [8])local_b8;
        local_a0 = local_a0 & 0xffffffff00000000;
        CardSkillControl__AddOperations
                  (__this,(CardSkillControl_AIoperation_o *)local_a8,(MethodInfo *)0x0);
        local_res20 = true;
        local_c8 = iVar8 + 1;
        local_d8[(longlong)iVar8 + 1] = 0x85;
      }
      else {
LAB_1804b0293:
        local_c8 = iVar8 + 1;
        local_d8[(longlong)iVar8 + 1] = 0x79;
      }
      iVar7 = iVar8 + 1;
      if (iVar7 != -1) {
        iVar2 = local_d8[iVar7];
        if (iVar2 == 0x85) {
          return local_res20;
        }
        if ((iVar2 == 0x79) && (-1 < iVar7)) {
          iVar7 = iVar8;
          local_c8 = iVar8;
        }
      }
      local_c0 = uVar4 + 1;
      iVar8 = iVar7;
    }
  }
  local_c4 = local_c0;
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$TwoAttackKillLeader @ 1804b0350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__TwoAttackKillLeader
               (CardSkillControl_o *__this,int32_t round,
               CardSkillControl_CardState_array *temporaryCs,bool is101,MethodInfo *method)

{
  CardSkillControl_CardState_Fields *pCVar1;
  int32_t iVar2;
  undefined4 uVar3;
  bool bVar4;
  int32_t iVar5;
  CardSkillControl_CardState_array *temporaryCs_00;
  CardSkillControl_CardState_o *pCVar6;
  CardSkillControl_CardState_array *temporaryCs_01;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 local_a8;
  int32_t local_a0;
  undefined8 local_98;
  CardSkillControl_CardState_Fields local_88;
  CardSkillControl_CardState_Fields local_68;
  CardSkillControl_CardState_o local_48;
  
  if (1 < round) {
    if (temporaryCs == (CardSkillControl_CardState_array *)0x0) {
LAB_1804b0644:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((1 < (int)temporaryCs->max_length) || (is101)) {
      local_98 = CardSkillControl__CopyCardStateData(__this,temporaryCs,(MethodInfo *)0x0);
      uVar9 = 0;
      if (local_98 == (CardSkillControl_CardState_array *)0x0) goto LAB_1804b0644;
      for (; (int)uVar9 < (int)local_98->max_length; uVar9 = uVar9 + 1) {
        temporaryCs_00 = CardSkillControl__CopyCardStateData(__this,local_98,(MethodInfo *)0x0);
        if (temporaryCs_00 == (CardSkillControl_CardState_array *)0x0) goto LAB_1804b0644;
        if ((uint)temporaryCs_00->max_length <= uVar9) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pCVar6 = temporaryCs_00->m_Items + (int)uVar9;
        local_88.cardId = (pCVar6->fields).cardId;
        local_88.cardRank = (pCVar6->fields).cardRank;
        local_88.cardAttack = (pCVar6->fields).cardAttack;
        local_88._12_4_ = *(undefined4 *)&(pCVar6->fields).field_0xc;
        pCVar1 = &temporaryCs_00->m_Items[(longlong)(int)uVar9 + -2].fields;
        local_a8 = (CardSkillControl_CardState_array *)&pCVar1->rankExpectHP;
        local_88.rankExpectHP =
             *(System_Collections_Generic_Dictionary_int__int__o **)((longlong)(pCVar1 + 2) + 0x10);
        pCVar6 = CardSkillControl__MakeAttackCard
                           (&local_48,__this,(CardSkillControl_CardState_o *)&local_88,
                            (MethodInfo *)0x0);
        if ((uint)temporaryCs_00->max_length <= uVar9) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        uVar7 = *(undefined8 *)&(pCVar6->fields).cardAttack;
        *(undefined8 *)(pCVar1 + 2) = *(undefined8 *)&pCVar6->fields;
        *(undefined8 *)((longlong)(pCVar1 + 2) + 8) = uVar7;
        *(System_Collections_Generic_Dictionary_int__int__o **)((longlong)(pCVar1 + 2) + 0x10) =
             (pCVar6->fields).rankExpectHP;
        bVar4 = CardSkillControl__JudgeOver(__this,temporaryCs_00,(MethodInfo *)0x0);
        if (bVar4) {
          CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
          if ((uint)temporaryCs_00->max_length <= uVar9) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          iVar5 = *(int32_t *)((longlong)(pCVar1 + 2) + 4);
LAB_1804b058d:
          local_a0 = 0;
          local_a8 = (CardSkillControl_CardState_array *)(ulonglong)CONCAT14(1,iVar5);
          CardSkillControl__AddOperations
                    (__this,(CardSkillControl_AIoperation_o *)&local_a8,(MethodInfo *)0x0);
          return true;
        }
        for (uVar8 = 0; (int)uVar8 < (int)temporaryCs_00->max_length; uVar8 = uVar8 + 1) {
          if ((is101) || (uVar8 != uVar9)) {
            temporaryCs_01 =
                 CardSkillControl__CopyCardStateData(__this,temporaryCs_00,(MethodInfo *)0x0);
            if (temporaryCs_01 == (CardSkillControl_CardState_array *)0x0) goto LAB_1804b0644;
            if ((uint)temporaryCs_01->max_length <= uVar8) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            pCVar6 = temporaryCs_01->m_Items + (int)uVar8;
            local_68.cardId = (pCVar6->fields).cardId;
            local_68.cardRank = (pCVar6->fields).cardRank;
            local_68.cardAttack = (pCVar6->fields).cardAttack;
            local_68._12_4_ = *(undefined4 *)&(pCVar6->fields).field_0xc;
            local_68.rankExpectHP = temporaryCs_01->m_Items[(int)uVar8].fields.rankExpectHP;
            pCVar6 = CardSkillControl__MakeAttackCard
                               (&local_48,__this,(CardSkillControl_CardState_o *)&local_68,
                                (MethodInfo *)0x0);
            if ((uint)temporaryCs_01->max_length <= uVar8) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            iVar5 = (pCVar6->fields).cardRank;
            iVar2 = (pCVar6->fields).cardAttack;
            uVar3 = *(undefined4 *)&(pCVar6->fields).field_0xc;
            temporaryCs_01->m_Items[(int)uVar8].fields.cardId = (pCVar6->fields).cardId;
            temporaryCs_01->m_Items[(int)uVar8].fields.cardRank = iVar5;
            temporaryCs_01->m_Items[(int)uVar8].fields.cardAttack = iVar2;
            *(undefined4 *)&temporaryCs_01->m_Items[(int)uVar8].fields.field_0xc = uVar3;
            temporaryCs_01->m_Items[(int)uVar8].fields.rankExpectHP = (pCVar6->fields).rankExpectHP;
            bVar4 = CardSkillControl__JudgeOver(__this,temporaryCs_01,(MethodInfo *)0x0);
            if (bVar4) {
              CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
              if ((uint)temporaryCs_00->max_length <= uVar9) {
                uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar7,0);
              }
              local_a0 = 0;
              local_98 = (CardSkillControl_CardState_array *)
                         CONCAT44(1,*(undefined4 *)((longlong)local_a8 + 0x24));
              local_a8 = local_98;
              CardSkillControl__AddOperations
                        (__this,(CardSkillControl_AIoperation_o *)&local_a8,(MethodInfo *)0x0);
              if ((uint)temporaryCs_01->max_length <= uVar8) {
                uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar7,0);
              }
              iVar5 = temporaryCs_01->m_Items[(int)uVar8].fields.cardRank;
              goto LAB_1804b058d;
            }
          }
        }
      }
    }
  }
  return false;
}


// ==== CardSkillControl$$ThreeAttackKillLeader @ 1804b0650

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__ThreeAttackKillLeader
               (CardSkillControl_o *__this,int32_t round,
               CardSkillControl_CardState_array *temporaryCs,bool is101,MethodInfo *method)

{
  CardSkillControl_CardState_Fields *pCVar1;
  int32_t iVar2;
  int32_t iVar3;
  undefined4 uVar4;
  bool bVar5;
  CardSkillControl_CardState_array *pCVar6;
  CardSkillControl_CardState_o *pCVar7;
  CardSkillControl_CardState_array *temporaryCs_00;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  CardSkillControl_CardState_o local_e8;
  undefined8 local_c8;
  int32_t local_c0;
  CardSkillControl_CardState_array *local_b8;
  System_Collections_Generic_Dictionary_int__int__o **local_b0;
  CardSkillControl_CardState_Fields local_a8;
  CardSkillControl_CardState_Fields local_88;
  CardSkillControl_CardState_Fields local_68;
  CardSkillControl_CardState_o local_48;
  
  if (2 < round) {
    if (temporaryCs == (CardSkillControl_CardState_array *)0x0) {
LAB_1804b0b2f:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((2 < (int)temporaryCs->max_length) || (is101)) {
      local_c8 = CardSkillControl__CopyCardStateData(__this,temporaryCs,(MethodInfo *)0x0);
      uVar10 = 0;
      if (local_c8 == (CardSkillControl_CardState_array *)0x0) goto LAB_1804b0b2f;
      for (; (int)uVar10 < (int)local_c8->max_length; uVar10 = uVar10 + 1) {
        pCVar6 = CardSkillControl__CopyCardStateData(__this,local_c8,(MethodInfo *)0x0);
        local_b8 = pCVar6;
        if (pCVar6 == (CardSkillControl_CardState_array *)0x0) goto LAB_1804b0b2f;
        if ((uint)pCVar6->max_length <= uVar10) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        pCVar7 = pCVar6->m_Items + (int)uVar10;
        local_a8.cardId = (pCVar7->fields).cardId;
        local_a8.cardRank = (pCVar7->fields).cardRank;
        local_a8.cardAttack = (pCVar7->fields).cardAttack;
        local_a8._12_4_ = *(undefined4 *)&(pCVar7->fields).field_0xc;
        pCVar1 = &pCVar6->m_Items[(longlong)(int)uVar10 + -2].fields;
        local_b0 = &pCVar1->rankExpectHP;
        local_a8.rankExpectHP =
             *(System_Collections_Generic_Dictionary_int__int__o **)((longlong)(pCVar1 + 2) + 0x10);
        pCVar7 = CardSkillControl__MakeAttackCard
                           (&local_e8,__this,(CardSkillControl_CardState_o *)&local_a8,
                            (MethodInfo *)0x0);
        if ((uint)pCVar6->max_length <= uVar10) {
          uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar8,0);
        }
        uVar8 = *(undefined8 *)&(pCVar7->fields).cardAttack;
        *(undefined8 *)(pCVar1 + 2) = *(undefined8 *)&pCVar7->fields;
        *(undefined8 *)((longlong)(pCVar1 + 2) + 8) = uVar8;
        *(System_Collections_Generic_Dictionary_int__int__o **)((longlong)(pCVar1 + 2) + 0x10) =
             (pCVar7->fields).rankExpectHP;
        bVar5 = CardSkillControl__JudgeOver(__this,pCVar6,(MethodInfo *)0x0);
        if (bVar5) {
          CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
          if ((uint)pCVar6->max_length <= uVar10) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          local_e8.fields.cardId = *(int32_t *)((longlong)(pCVar1 + 2) + 4);
LAB_1804b0a23:
          local_e8.fields.cardAttack = 0;
          local_e8.fields.cardRank._0_1_ = 1;
          local_e8.fields.cardRank._1_3_ = 0;
          CardSkillControl__AddOperations
                    (__this,(CardSkillControl_AIoperation_o *)&local_e8,(MethodInfo *)0x0);
          return true;
        }
        for (uVar11 = 0; (int)uVar11 < (int)pCVar6->max_length; uVar11 = uVar11 + 1) {
          if ((is101) || (uVar11 != uVar10)) {
            temporaryCs_00 = CardSkillControl__CopyCardStateData(__this,pCVar6,(MethodInfo *)0x0);
            if (temporaryCs_00 == (CardSkillControl_CardState_array *)0x0) goto LAB_1804b0b2f;
            if ((uint)temporaryCs_00->max_length <= uVar11) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            pCVar7 = temporaryCs_00->m_Items + (int)uVar11;
            local_88.cardId = (pCVar7->fields).cardId;
            local_88.cardRank = (pCVar7->fields).cardRank;
            local_88.cardAttack = (pCVar7->fields).cardAttack;
            local_88._12_4_ = *(undefined4 *)&(pCVar7->fields).field_0xc;
            pCVar1 = &temporaryCs_00->m_Items[(longlong)(int)uVar11 + -2].fields;
            local_e8.fields._0_8_ = &pCVar1->rankExpectHP;
            local_88.rankExpectHP =
                 *(System_Collections_Generic_Dictionary_int__int__o **)
                  ((longlong)(pCVar1 + 2) + 0x10);
            pCVar7 = CardSkillControl__MakeAttackCard
                               (&local_48,__this,(CardSkillControl_CardState_o *)&local_88,
                                (MethodInfo *)0x0);
            if ((uint)temporaryCs_00->max_length <= uVar11) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            uVar8 = *(undefined8 *)&(pCVar7->fields).cardAttack;
            *(undefined8 *)(pCVar1 + 2) = *(undefined8 *)&pCVar7->fields;
            *(undefined8 *)((longlong)(pCVar1 + 2) + 8) = uVar8;
            *(System_Collections_Generic_Dictionary_int__int__o **)((longlong)(pCVar1 + 2) + 0x10) =
                 (pCVar7->fields).rankExpectHP;
            bVar5 = CardSkillControl__JudgeOver(__this,temporaryCs_00,(MethodInfo *)0x0);
            if (bVar5) {
              CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
              if ((uint)pCVar6->max_length <= uVar10) {
                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              local_e8.fields.cardAttack = 0;
              local_e8.fields.cardRank = 1;
              local_e8.fields.cardId = *(int32_t *)((longlong)local_b0 + 0x24);
              CardSkillControl__AddOperations
                        (__this,(CardSkillControl_AIoperation_o *)&local_e8,(MethodInfo *)0x0);
              if ((uint)temporaryCs_00->max_length <= uVar11) {
                uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar8,0);
              }
              local_e8.fields.cardId = *(int32_t *)((longlong)(pCVar1 + 2) + 4);
              goto LAB_1804b0a23;
            }
            for (uVar9 = 0; (int)uVar9 < (int)temporaryCs_00->max_length; uVar9 = uVar9 + 1) {
              if ((is101) || ((uVar9 != uVar10 && (uVar9 != uVar11)))) {
                pCVar6 = CardSkillControl__CopyCardStateData
                                   (__this,temporaryCs_00,(MethodInfo *)0x0);
                if (pCVar6 == (CardSkillControl_CardState_array *)0x0) goto LAB_1804b0b2f;
                if ((uint)pCVar6->max_length <= uVar9) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                pCVar7 = pCVar6->m_Items + (int)uVar9;
                local_68.cardId = (pCVar7->fields).cardId;
                local_68.cardRank = (pCVar7->fields).cardRank;
                local_68.cardAttack = (pCVar7->fields).cardAttack;
                local_68._12_4_ = *(undefined4 *)&(pCVar7->fields).field_0xc;
                local_68.rankExpectHP = pCVar6->m_Items[(int)uVar9].fields.rankExpectHP;
                pCVar7 = CardSkillControl__MakeAttackCard
                                   (&local_48,__this,(CardSkillControl_CardState_o *)&local_68,
                                    (MethodInfo *)0x0);
                if ((uint)pCVar6->max_length <= uVar9) {
                  uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar8,0);
                }
                iVar2 = (pCVar7->fields).cardRank;
                iVar3 = (pCVar7->fields).cardAttack;
                uVar4 = *(undefined4 *)&(pCVar7->fields).field_0xc;
                pCVar6->m_Items[(int)uVar9].fields.cardId = (pCVar7->fields).cardId;
                pCVar6->m_Items[(int)uVar9].fields.cardRank = iVar2;
                pCVar6->m_Items[(int)uVar9].fields.cardAttack = iVar3;
                *(undefined4 *)&pCVar6->m_Items[(int)uVar9].fields.field_0xc = uVar4;
                pCVar6->m_Items[(int)uVar9].fields.rankExpectHP = (pCVar7->fields).rankExpectHP;
                bVar5 = CardSkillControl__JudgeOver(__this,pCVar6,(MethodInfo *)0x0);
                if (bVar5) {
                  CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
                  if ((uint)local_b8->max_length <= uVar10) {
                    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar8,0);
                  }
                  local_c0 = 0;
                  local_c8._4_4_ = 1;
                  local_c8._0_4_ = *(int32_t *)((longlong)local_b0 + 0x24);
                  CardSkillControl__AddOperations
                            (__this,(CardSkillControl_AIoperation_o *)&local_c8,(MethodInfo *)0x0);
                  if ((uint)temporaryCs_00->max_length <= uVar11) {
                    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar8,0);
                  }
                  local_e8.fields.cardAttack = 0;
                  local_c8 = (CardSkillControl_CardState_array *)
                             CONCAT44(1,*(undefined4 *)(local_e8.fields._0_8_ + 0x24));
                  local_e8.fields._0_8_ = local_c8;
                  CardSkillControl__AddOperations
                            (__this,(CardSkillControl_AIoperation_o *)&local_e8,(MethodInfo *)0x0);
                  if ((uint)pCVar6->max_length <= uVar9) {
                    uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar8,0);
                  }
                  local_e8.fields.cardId = pCVar6->m_Items[(int)uVar9].fields.cardRank;
                  goto LAB_1804b0a23;
                }
              }
            }
            pCVar6 = local_b8;
          }
        }
      }
    }
  }
  return false;
}


// ==== CardSkillControl$$JudgeOver @ 1804b0b40

/* WARNING: Removing unreachable block (ram,0x0001804b0d2a) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__JudgeOver
               (CardSkillControl_o *__this,CardSkillControl_CardState_array *temporaryCs,
               MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  System_Collections_Generic_Dictionary_int__int__o *pSVar3;
  uint uVar4;
  char cVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  bool local_res20;
  int local_a8 [4];
  int local_98;
  uint local_94;
  undefined8 local_90;
  ulonglong uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  int *local_68;
  undefined4 local_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  
  if (DAT_1826c356d == '\0') {
    local_90 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
    uStack_88 = 0;
    local_80 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf648 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf64c + DAT_1826bf490),&local_90);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c356d = '\x01';
  }
  local_94 = 0;
  local_res20 = false;
  local_98 = -1;
  local_68 = local_a8;
  iVar8 = -1;
  if (temporaryCs != (CardSkillControl_CardState_array *)0x0) {
    while( true ) {
      uVar4 = local_94;
      uVar1 = (uint)temporaryCs->max_length;
      if ((int)uVar1 <= (int)local_94) {
        return false;
      }
      if (uVar1 <= local_94) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      pSVar3 = temporaryCs->m_Items[(int)local_94].fields.rankExpectHP;
      if (pSVar3 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) break;
      uStack_78 = 2;
      uStack_50 = (pSVar3->fields).version;
      uStack_88 = (ulonglong)uStack_50;
      local_80 = 0;
      local_90._0_4_ = SUB84(pSVar3,0);
      local_90._4_4_ = (undefined4)((ulonglong)pSVar3 >> 0x20);
      local_58 = (undefined4)local_90;
      uStack_54 = local_90._4_4_;
      uStack_4c = 0;
      local_48 = 0;
      uStack_40 = 2;
      local_90 = pSVar3;
      do {
        cVar5 = FUN_181264c70(&local_58);
        if (cVar5 == '\0') goto LAB_1804b0c97;
        iVar7 = (int)((ulonglong)local_48 >> 0x20);
      } while (iVar7 == -1);
      if (((int)local_48 == 6) && (iVar7 < 1)) {
        local_res20 = true;
        local_98 = iVar8 + 1;
        local_a8[(longlong)iVar8 + 1] = 0x67;
      }
      else {
LAB_1804b0c97:
        local_98 = iVar8 + 1;
        local_a8[(longlong)iVar8 + 1] = 0x5b;
      }
      iVar7 = iVar8 + 1;
      if (iVar7 != -1) {
        iVar2 = local_a8[iVar7];
        if (iVar2 == 0x67) {
          return local_res20;
        }
        if ((iVar2 == 0x5b) && (-1 < iVar7)) {
          iVar7 = iVar8;
          local_98 = iVar8;
        }
      }
      local_94 = uVar4 + 1;
      iVar8 = iVar7;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$MakeAttackCard @ 1804b0d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CardSkillControl_CardState_o *
CardSkillControl__MakeAttackCard
          (CardSkillControl_CardState_o *__return_storage_ptr__,CardSkillControl_o *__this,
          CardSkillControl_CardState_o *personcs,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__int__o *pSVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  int32_t iVar4;
  int32_t iVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;
  undefined8 local_58;
  ulonglong uStack_50;
  System_Collections_Generic_Dictionary_int__int__o *local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  ulonglong local_28;
  undefined8 uStack_20;
  
  if (DAT_1826c358d == '\0') {
    local_58 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
    uStack_50 = 0;
    local_48 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf650 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf654 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c358d = '\x01';
  }
  local_58._0_4_ = (personcs->fields).cardId;
  local_58._4_4_ = (personcs->fields).cardRank;
  uStack_50 = *(ulonglong *)&(personcs->fields).cardAttack;
  pSVar1 = (personcs->fields).rankExpectHP;
  if (pSVar1 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
    local_48 = pSVar1;
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_40 = 2;
  uStack_30 = (pSVar1->fields).version;
  uStack_50 = (ulonglong)uStack_30;
  local_48 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
  local_58._0_4_ = SUB84(pSVar1,0);
  local_58._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_2c = 0;
  local_28 = 0;
  uStack_20 = 2;
  local_58 = pSVar1;
  do {
    cVar7 = FUN_181264c70(&local_38,
                          Method_System_Collections_Generic_Dictionary_Enumerator<int,_int>_MoveNext__
                         );
    if (cVar7 == '\0') goto LAB_1804b0ec4;
    iVar8 = (int)(local_28 >> 0x20);
  } while (iVar8 == -1);
  uVar3 = *(undefined8 *)&(personcs->fields).cardAttack;
  local_48 = (personcs->fields).rankExpectHP;
  iVar8 = iVar8 - (int)uVar3;
  if (iVar8 < 1) {
    iVar8 = -1;
  }
  if (local_48 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(0,uVar3,iVar8);
  }
  puVar2 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18) + 0xc0) +
            0x90);
  (*(code *)*puVar2)(local_48,local_28 & 0xffffffff,iVar8,
                     CONCAT71((int7)((ulonglong)
                                     *(longlong *)
                                      (
                                      Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__
                                      + 0x18) >> 8),1),puVar2);
LAB_1804b0ec4:
  iVar4 = (personcs->fields).cardRank;
  iVar5 = (personcs->fields).cardAttack;
  uVar6 = *(undefined4 *)&(personcs->fields).field_0xc;
  (__return_storage_ptr__->fields).cardId = (personcs->fields).cardId;
  (__return_storage_ptr__->fields).cardRank = iVar4;
  (__return_storage_ptr__->fields).cardAttack = iVar5;
  *(undefined4 *)&(__return_storage_ptr__->fields).field_0xc = uVar6;
  (__return_storage_ptr__->fields).rankExpectHP = (personcs->fields).rankExpectHP;
  return __return_storage_ptr__;
}


// ==== CardSkillControl$$MoreCardKillLeader @ 1804b0f00

/* WARNING: Removing unreachable block (ram,0x0001804b14cf) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__MoreCardKillLeader
               (CardSkillControl_o *__this,int32_t round,
               CardSkillControl_CardState_array *temporaryAIcs,MethodInfo *method)

{
  undefined8 *puVar1;
  CardSkillPlayer_o *__this_00;
  undefined4 uVar2;
  undefined4 uVar3;
  System_Collections_Generic_Dictionary_int__int__o *pSVar4;
  char cVar5;
  bool bVar6;
  System_Collections_Generic_Dictionary_int__int__o *pSVar7;
  System_Collections_Generic_Dictionary_int__int__o *pSVar8;
  undefined8 uVar9;
  uint uVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  uint uVar14;
  undefined1 local_118 [48];
  int local_e8;
  uint local_e4;
  int local_e0;
  System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *local_d8;
  System_Collections_Generic_Dictionary_int__int__o *local_d0;
  undefined8 local_c8;
  int32_t iStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  ulonglong local_90;
  System_Collections_Generic_Dictionary_int__int__o *local_88;
  int32_t local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  int32_t iStack_70;
  undefined4 uStack_6c;
  System_Collections_Generic_Dictionary_int__int__o *local_68;
  undefined8 uStack_60;
  
  if (DAT_1826c3558 == '\0') {
    local_a8 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
    local_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf660 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3558 = '\x01';
  }
  local_118._40_8_ = (System_Collections_Generic_Dictionary_int__int__o *)local_118;
  local_88 = (System_Collections_Generic_Dictionary_int__int__o *)local_118;
  pSVar7 = (System_Collections_Generic_Dictionary_int__int__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_int>_TypeInfo);
  local_d0 = pSVar7;
  if (pSVar7 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_1804b1494;
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)(Method_System_Collections_Generic_Dictionary<int,_int>__ctor__ + 0x18) +
             0xc0);
  (*(code *)*puVar1)(pSVar7,0,0,puVar1);
  local_e0 = -1;
  local_e4 = 0;
  local_90 = 0;
  local_e8 = 0;
  local_118._36_4_ = 0;
  local_d8 = (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)0x0;
  local_118._32_4_ = -1;
  local_a8 = pSVar7;
  if (temporaryAIcs == (CardSkillControl_CardState_array *)0x0) goto LAB_1804b1494;
  while (pSVar7 = local_d0, iVar11 = local_e0, uVar10 = local_e4,
        uVar14 = (uint)temporaryAIcs->max_length, local_118._36_4_ = local_e4,
        (int)local_e4 < (int)uVar14) {
    if (uVar14 <= local_e4) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pSVar7 = temporaryAIcs->m_Items[(int)local_e4].fields.rankExpectHP;
    if (pSVar7 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_1804b1494;
    uStack_b0 = 2;
    iStack_c0 = (pSVar7->fields).version;
    uStack_bc = 0;
    local_b8 = 0;
    local_c8._0_4_ = SUB84(pSVar7,0);
    local_c8._4_4_ = (undefined4)((ulonglong)pSVar7 >> 0x20);
    local_78 = (undefined4)local_c8;
    uStack_74 = local_c8._4_4_;
    uStack_6c = 0;
    local_68 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
    uStack_60 = 2;
    local_c8 = pSVar7;
    iStack_70 = iStack_c0;
    do {
      cVar5 = FUN_181264c70(&local_78);
      if (cVar5 == '\0') goto LAB_1804b111d;
      iVar13 = (int)((ulonglong)local_68 >> 0x20);
    } while (iVar13 == -1);
    if ((int)local_68 == 6) {
      local_90 = (ulonglong)local_68 >> 0x20;
      local_e8 = iVar13;
      if (temporaryAIcs == (CardSkillControl_CardState_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar14 = (uint)temporaryAIcs->max_length;
      if (uVar14 <= local_e4) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      if (uVar14 <= uVar10) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      puVar1 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18) + 0xc0) +
                0x90);
      (*(code *)*puVar1)(local_d0,temporaryAIcs->m_Items[(int)uVar10].fields.cardRank,
                         temporaryAIcs->m_Items[(int)uVar10].fields.cardAttack,2,puVar1);
      local_118._32_4_ = iVar11 + 1;
      *(undefined4 *)(local_118 + (longlong)local_e0 * 4 + 4) = 0x83;
    }
    else {
LAB_1804b111d:
      local_118._32_4_ = iVar11 + 1;
      *(undefined4 *)(local_118 + (longlong)iVar11 * 4 + 4) = 0x83;
    }
    local_e0 = iVar11 + 1;
    if (((local_e0 != -1) &&
        (*(int *)((longlong)&((System_Collections_Generic_Dictionary_int__int__o *)local_118)->klass
                 + (longlong)local_e0 * 4) == 0x83)) && (-1 < local_e0)) {
      local_e0 = iVar11;
      local_118._32_4_ = iVar11;
    }
    local_e4 = uVar10 + 1;
  }
  if ((local_d0->fields).count - (local_d0->fields).freeCount < 1) {
    return false;
  }
  if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar7 = RZInsert__GetDictionarySortMaxTo(pSVar7,(MethodInfo *)0x0);
  local_a8 = pSVar7;
  if (pSVar7 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_1804b1494;
  uVar14 = (pSVar7->fields).count - (pSVar7->fields).freeCount;
  if (round < (int)uVar14) {
    uVar14 = round;
  }
  uVar10 = 0;
  local_118._36_4_ = 0;
  local_e4 = uVar14;
  pSVar8 = (System_Collections_Generic_Dictionary_int__int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar8);
  __this_00 = (__this->fields).AI;
  local_d0 = pSVar8;
  if (__this_00 == (CardSkillPlayer_o *)0x0) goto LAB_1804b1494;
  bVar6 = CardSkillPlayer__HaveLeaderBuff(__this_00,0x65,(MethodInfo *)0x0);
  local_e8 = (int)local_90;
  local_c8._0_4_ = SUB84(pSVar7,0);
  uVar2 = (undefined4)local_c8;
  local_c8._4_4_ = (undefined4)((ulonglong)pSVar7 >> 0x20);
  uVar3 = local_c8._4_4_;
  if (bVar6) {
LAB_1804b1352:
    uStack_b0 = 2;
    iStack_c0 = (pSVar7->fields).version;
    uStack_bc = 0;
    local_b8 = 0;
    local_78 = uVar2;
    uStack_74 = uVar3;
    uStack_6c = 0;
    local_68 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
    uStack_60 = 2;
    local_c8 = pSVar7;
    iStack_70 = iStack_c0;
    cVar5 = FUN_181264c70(&local_78,
                          Method_System_Collections_Generic_Dictionary_Enumerator<int,_int>_MoveNext__
                         );
    if (cVar5 == '\0') {
      *(undefined4 *)
       ((longlong)(System_Collections_Generic_Dictionary_int__int__c **)local_118._40_8_ +
       (longlong)iVar11 * 4 + 4) = 0x17c;
    }
    else {
      local_a8 = local_68;
      for (iVar13 = 0; iVar13 < (int)uVar14; iVar13 = iVar13 + 1) {
        if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FUN_180003cf0(pSVar8);
        uVar10 = uVar10 + local_a8._4_4_;
        local_118._36_4_ = uVar10;
      }
      *(undefined4 *)
       ((longlong)(System_Collections_Generic_Dictionary_int__int__c **)local_118._40_8_ +
       (longlong)iVar11 * 4 + 4) = 0x17c;
      if (local_d8 != (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)0x0)
      {
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(local_d8,0);
      }
    }
  }
  else {
    uStack_b0 = 2;
    iStack_c0 = (pSVar7->fields).version;
    uStack_bc = 0;
    local_b8 = 0;
    local_78 = (undefined4)local_c8;
    uStack_74 = local_c8._4_4_;
    uStack_6c = 0;
    local_68 = (System_Collections_Generic_Dictionary_int__int__o *)0x0;
    uStack_60 = 2;
    local_118._32_4_ = iVar11;
    local_c8 = pSVar7;
    iStack_70 = iStack_c0;
    while (cVar5 = FUN_181264c70(&local_78,
                                 Method_System_Collections_Generic_Dictionary_Enumerator<int,_int>_MoveNext__
                                ), pSVar4 = local_68, cVar5 != '\0') {
      uVar14 = uVar14 - 1;
      local_e4 = uVar14;
      if ((int)uVar14 < 0) {
        *(undefined4 *)
         ((longlong)(System_Collections_Generic_Dictionary_int__int__c **)local_118._40_8_ +
         (longlong)local_e0 * 4 + 4) = 0x17c;
        goto LAB_1804b1334;
      }
      if (pSVar8 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FUN_180003cf0(pSVar8,(ulonglong)local_68 & 0xffffffff);
      uVar10 = uVar10 + (int)((ulonglong)pSVar4 >> 0x20);
      local_118._36_4_ = uVar10;
    }
    *(undefined4 *)
     ((longlong)(System_Collections_Generic_Dictionary_int__int__c **)local_118._40_8_ +
     (longlong)local_e0 * 4 + 4) = 0x17c;
LAB_1804b1334:
    iVar11 = iVar11 + 1;
    local_118._32_4_ = iVar11;
    if (local_d8 != (System_Collections_Generic_Dictionary_ValueCollection_TKey__TValue__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(local_d8,0);
    }
    if ((iVar11 == -1) ||
       (*(int *)((longlong)(System_Collections_Generic_Dictionary_int__int__c **)local_118._40_8_ +
                (longlong)iVar11 * 4) != 0x17c)) goto LAB_1804b1352;
  }
  if ((int)uVar10 < local_e8) {
    return false;
  }
  uVar14 = 0;
  if (pSVar8 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
    lVar12 = 0x20;
    while( true ) {
      uVar10 = *(uint *)&(pSVar8->fields).entries;
      if ((int)uVar10 <= (int)uVar14) {
        return true;
      }
      if (uVar10 <= uVar14) break;
      local_a8 = (System_Collections_Generic_Dictionary_int__int__o *)
                 (ulonglong)
                 CONCAT14(1,*(undefined4 *)
                             ((longlong)((pSVar8->fields).buckets)->m_Items + lVar12 + -0x20));
      local_88 = local_a8;
      local_80 = 0;
      CardSkillControl__AddOperations
                (__this,(CardSkillControl_AIoperation_o *)&local_88,(MethodInfo *)0x0);
      uVar14 = uVar14 + 1;
      lVar12 = lVar12 + 4;
    }
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
LAB_1804b1494:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillControl$$UpStarCardKillLeader @ 1804b1510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__UpStarCardKillLeader
               (CardSkillControl_o *__this,int32_t round,
               CardSkillControl_CardState_array *temporaryAIcs,MethodInfo *method)

{
  CardSkillControl_CardState_o *pCVar1;
  uint uVar2;
  int32_t iVar3;
  int32_t iVar4;
  undefined4 uVar5;
  bool bVar6;
  int32_t iVar7;
  CardSkillControl_CardState_array *pCVar8;
  CardSkillControl_CardState_array *temporaryAIcs_00;
  CardSkillControl_CardState_o *pCVar9;
  undefined8 uVar10;
  uint uVar11;
  ulonglong local_88;
  CardSkillControl_AIoperation_o local_78;
  CardSkillControl_CardState_Fields local_68;
  CardSkillControl_CardState_o local_48;
  
  if (1 < round) {
    pCVar8 = CardSkillControl__CopyCardStateData(__this,temporaryAIcs,(MethodInfo *)0x0);
    uVar11 = 0;
    if (pCVar8 == (CardSkillControl_CardState_array *)0x0) {
LAB_1804b16ed:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    for (; uVar2 = (uint)pCVar8->max_length, (int)uVar11 < (int)uVar2; uVar11 = uVar11 + 1) {
      if (uVar2 <= uVar11) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      iVar7 = CardSkillControl__AICardIsUpStar
                        (__this,pCVar8->m_Items[(int)uVar11].fields.cardRank,round + -1,
                         (MethodInfo *)0x0);
      if (0 < iVar7) {
        CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
        temporaryAIcs_00 =
             CardSkillControl__CopyCardStateData(__this,temporaryAIcs,(MethodInfo *)0x0);
        if ((uint)pCVar8->max_length <= uVar11) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pCVar9 = pCVar8->m_Items + (int)uVar11;
        local_68.cardId = (pCVar9->fields).cardId;
        local_68.cardRank = (pCVar9->fields).cardRank;
        local_68.cardAttack = (pCVar9->fields).cardAttack;
        local_68._12_4_ = *(undefined4 *)&(pCVar9->fields).field_0xc;
        local_68.rankExpectHP = pCVar8->m_Items[(int)uVar11].fields.rankExpectHP;
        pCVar9 = CardSkillControl__CardStateUpStar
                           (&local_48,__this,(CardSkillControl_CardState_o *)&local_68,false,
                            (MethodInfo *)0x0);
        if (temporaryAIcs_00 == (CardSkillControl_CardState_array *)0x0) goto LAB_1804b16ed;
        if ((uint)temporaryAIcs_00->max_length <= uVar11) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        iVar3 = (pCVar9->fields).cardRank;
        iVar4 = (pCVar9->fields).cardAttack;
        uVar5 = *(undefined4 *)&(pCVar9->fields).field_0xc;
        pCVar1 = temporaryAIcs_00->m_Items + (int)uVar11;
        (pCVar1->fields).cardId = (pCVar9->fields).cardId;
        (pCVar1->fields).cardRank = iVar3;
        (pCVar1->fields).cardAttack = iVar4;
        *(undefined4 *)&(pCVar1->fields).field_0xc = uVar5;
        temporaryAIcs_00->m_Items[(int)uVar11].fields.rankExpectHP = (pCVar9->fields).rankExpectHP;
        if ((uint)pCVar8->max_length <= uVar11) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        local_78.fields.cardID = pCVar8->m_Items[(int)uVar11].fields.cardId;
        local_88 = (ulonglong)(uint)pCVar8->m_Items[(int)uVar11].fields.cardRank;
        local_78.fields.rank = (undefined4)local_88;
        local_78.fields.isAtt = (bool)local_88._4_1_;
        local_78.fields._5_3_ = local_88._5_3_;
        CardSkillControl__AddOperations(__this,&local_78,(MethodInfo *)0x0);
        bVar6 = CardSkillControl__MoreCardKillLeader
                          (__this,round - iVar7,temporaryAIcs_00,(MethodInfo *)0x0);
        if (bVar6) {
          return true;
        }
      }
    }
  }
  return false;
}


// ==== CardSkillControl$$UpCardKillLeader @ 1804b1700

/* WARNING: Removing unreachable block (ram,0x0001804b1c2b) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillControl__UpCardKillLeader
               (CardSkillControl_o *__this,int32_t round,
               CardSkillControl_CardState_array *temporaryAIcs,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_Dictionary_int__int__o *pSVar2;
  System_Collections_Generic_List_CSCard__o *pSVar3;
  undefined8 uVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  longlong lVar8;
  undefined8 uVar9;
  System_Collections_Generic_List_CardSkillControl_CardState__o *pSVar10;
  CardSkillControl_CardState_o *pCVar11;
  CardSkillControl_CardState_array *pCVar12;
  int iVar13;
  int local_1a8 [4];
  undefined1 local_198;
  int local_194;
  int local_190;
  uint local_188;
  longlong local_180;
  uint local_178;
  longlong local_170;
  int *local_168;
  ulonglong local_160;
  CardSkillPlayer_o **local_150;
  System_Collections_Generic_Dictionary_int__int__o *local_148;
  ulonglong uStack_140;
  undefined8 local_138;
  longlong lStack_130;
  undefined8 local_128;
  System_Collections_Generic_Dictionary_int__int__o *local_120;
  uint uStack_118;
  undefined4 uStack_114;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined1 local_f8 [16];
  undefined8 local_e8;
  CardSkillControl_CardState_array *local_d8;
  System_Collections_Generic_List_CardSkillControl_CardState__o *local_d0;
  System_Collections_Generic_Dictionary_int__int__o *local_a8;
  undefined8 local_98;
  undefined8 uStack_90;
  System_Collections_Generic_Dictionary_int__int__o *local_88;
  CardSkillControl_CardState_o local_78 [2];
  
  if (DAT_1826c351c == '\0') {
    local_f8._0_8_ = 0;
    local_f8._8_8_ = 0;
    local_e8 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf6c0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf6c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c351c = '\x01';
  }
  local_194 = -1;
  if (round < 2) {
    return false;
  }
  local_168 = local_1a8;
  lVar8 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  local_180 = lVar8;
  FUN_18000a950(lVar8);
  local_150 = &(__this->fields).AI;
  local_170 = lVar8;
  if ((*local_150 != (CardSkillPlayer_o *)0x0) &&
     (pSVar2 = (System_Collections_Generic_Dictionary_int__int__o *)((*local_150)->fields).cards,
     pSVar2 != (System_Collections_Generic_Dictionary_int__int__o *)0x0)) {
    local_110 = 0;
    uStack_108 = 0;
    local_100 = 2;
    uStack_118 = (pSVar2->fields).version;
    uStack_114 = 0;
    uStack_140 = (ulonglong)uStack_118;
    local_138 = 0;
    lStack_130 = 0;
    local_128 = 2;
    local_148 = pSVar2;
    local_120 = pSVar2;
    while (cVar6 = FUN_180c828a0(&local_148,
                                 Method_System_Collections_Generic_Dictionary_Enumerator<int,_CardSkillCard>_MoveNext__
                                ), cVar6 != '\0') {
      if (lStack_130 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(lStack_130 + 0x30) == 0) {
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FUN_180003cf0(lVar8,*(undefined4 *)(lStack_130 + 0x50));
      }
    }
    local_194 = 0;
    local_1a8[0] = 0x61;
    iVar13 = -1;
    local_d8 = CardSkillControl__CopyCardStateData(__this,temporaryAIcs,(MethodInfo *)0x0);
    uVar9 = FUN_18011e230(System_Collections_Generic_List<CardSkillControl_CardState>_TypeInfo);
    FUN_180013590(uVar9);
    local_188 = 0;
    while ((*local_150 != (CardSkillPlayer_o *)0x0 &&
           (pSVar3 = ((*local_150)->fields).handCards,
           pSVar3 != (System_Collections_Generic_List_CSCard__o *)0x0))) {
      if ((pSVar3->fields)._size <= (int)local_188) {
        return false;
      }
      pSVar10 = CardSkillControl__CopyCardStateData(__this,local_d8,false,(MethodInfo *)0x0);
      local_178 = 0;
      local_194 = iVar13;
      local_190 = iVar13;
      local_d0 = pSVar10;
      if (local_180 == 0) break;
      while (uVar1 = local_178, iVar5 = local_190, iVar13 = local_190,
            (int)local_178 < (int)*(uint *)(local_180 + 0x18)) {
        bVar7 = true;
        local_198 = 1;
        if (*(uint *)(local_180 + 0x18) <= local_178) {
LAB_1804b1c36:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        if ((*local_150 == (CardSkillPlayer_o *)0x0) ||
           (pSVar3 = ((*local_150)->fields).handCards,
           pSVar3 == (System_Collections_Generic_List_CSCard__o *)0x0)) goto LAB_1804b1c3e;
        if ((uint)(pSVar3->fields)._size <= local_188) goto LAB_1804b1c36;
        pCVar11 = CardSkillControl__GetCardState
                            (local_78,__this,
                             *(int32_t *)
                              (*(longlong *)(local_180 + 0x10) + 0x20 + (longlong)(int)local_178 * 4
                              ),((pSVar3->fields)._items)->m_Items[(int)local_188],(MethodInfo *)0x0
                            );
        uVar9._0_4_ = (pCVar11->fields).cardId;
        uVar9._4_4_ = (pCVar11->fields).cardRank;
        uVar4 = *(undefined8 *)&(pCVar11->fields).cardAttack;
        pSVar2 = (pCVar11->fields).rankExpectHP;
        local_a8 = pSVar2;
        if (pSVar2 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_1804b1c3e;
        lStack_130 = 2;
        uStack_118 = (pSVar2->fields).version;
        uStack_140 = (ulonglong)uStack_118;
        local_138 = 0;
        uStack_114 = 0;
        local_110 = 0;
        uStack_108 = 2;
        local_148 = pSVar2;
        local_120 = pSVar2;
        do {
          cVar6 = FUN_181264c70(&local_120,
                                Method_System_Collections_Generic_Dictionary_Enumerator<int,_int>_MoveNext__
                               );
          if (cVar6 == '\0') goto LAB_1804b1ab2;
        } while ((int)((ulonglong)local_110 >> 0x20) == -1);
        if ((int)local_110 == 6) {
          if (pSVar10 == (System_Collections_Generic_List_CardSkillControl_CardState__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          local_98 = uVar9;
          uStack_90 = uVar4;
          local_88 = pSVar2;
          FUN_180013670(pSVar10,&local_98);
          bVar7 = false;
          local_198 = 0;
          local_194 = iVar5 + 1;
          local_1a8[(longlong)local_190 + 1] = 0x103;
        }
        else {
LAB_1804b1ab2:
          local_194 = iVar5 + 1;
          local_1a8[(longlong)local_190 + 1] = 0x103;
        }
        iVar13 = iVar5 + 1;
        if (((iVar13 != -1) && (local_1a8[iVar13] == 0x103)) && (-1 < iVar13)) {
          iVar13 = iVar5;
          local_194 = iVar5;
        }
        local_190 = iVar13;
        if (!bVar7) {
          CardSkillControl__DelOldOperations(__this,(MethodInfo *)0x0);
          if (pSVar10 == (System_Collections_Generic_List_CardSkillControl_CardState__o *)0x0)
          goto LAB_1804b1c3e;
          uVar1 = (pSVar10->fields)._size;
          if (uVar1 <= uVar1 - 1) goto LAB_1804b1c36;
          pCVar12 = (pSVar10->fields)._items;
          pCVar11 = pCVar12->m_Items + (longlong)(int)uVar1 + -1;
          local_78[0].fields.rankExpectHP =
               pCVar12->m_Items[(longlong)(int)uVar1 + -1].fields.rankExpectHP;
          local_160 = (ulonglong)(uint)(pCVar11->fields).cardRank;
          local_f8._0_8_ = local_160;
          local_f8._8_4_ = (pCVar11->fields).cardId;
          CardSkillControl__AddOperations
                    (__this,(CardSkillControl_AIoperation_o *)local_f8,(MethodInfo *)0x0);
          pCVar12 = (CardSkillControl_CardState_array *)FUN_180013710(pSVar10);
          bVar7 = CardSkillControl__MoreCardKillLeader(__this,round + -1,pCVar12,(MethodInfo *)0x0);
          if (bVar7) {
            return true;
          }
          break;
        }
        local_178 = uVar1 + 1;
      }
      local_188 = local_188 + 1;
    }
  }
LAB_1804b1c3e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



// ==== EmotionSystem$$.ctor @ 180ab97d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmotionSystem___ctor(EmotionSystem_o *__this,PlayerConf_o *conf,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  System_Int32_array *pSVar5;
  System_Collections_Generic_List_int__o *pSVar6;
  System_Collections_Generic_Dictionary_int__int__o *pSVar7;
  undefined8 uVar8;
  int32_t iVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58e4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d400 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d404 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58e4 = '\x01';
  }
  pSVar6 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar6);
  (__this->fields).NonTriggeredNightEvents = pSVar6;
  pSVar7 = (System_Collections_Generic_Dictionary_int__int__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<int,_int>_TypeInfo);
  if (pSVar7 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
    puVar4 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)(Method_System_Collections_Generic_Dictionary<int,_int>__ctor__ + 0x18)
               + 0xc0);
    (*(code *)*puVar4)(pSVar7,0,0,puVar4);
    (__this->fields).everyFunNumDic = pSVar7;
    if (conf != (PlayerConf_o *)0x0) {
      (__this->fields).EmotionValue = (float)(conf->fields).emotionValue;
      pSVar6 = (conf->fields).NonTriggeredNightEvents;
      if (pSVar6 == (System_Collections_Generic_List_int__o *)0x0) {
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        iVar9 = OptionValue_TypeInfo->static_fields->NightJudgeEmotionMinId;
        while( true ) {
          if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          if (OptionValue_TypeInfo->static_fields->NightJudgeEmotionMaxId < iVar9) break;
          pSVar6 = (__this->fields).NonTriggeredNightEvents;
          if ((pSVar6 == (System_Collections_Generic_List_int__o *)0x0) ||
             (pSVar5 = (pSVar6->fields)._items, pSVar5 == (System_Int32_array *)0x0))
          goto LAB_180ab99a6;
          iVar2 = (pSVar6->fields)._size;
          if (iVar2 == (int)pSVar5->max_length) {
            puVar4 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) +
                        0xc0) + 0x60);
            (*(code *)*puVar4)(pSVar6,iVar2 + 1,puVar4);
          }
          pSVar5 = (pSVar6->fields)._items;
          uVar3 = (pSVar6->fields)._size;
          (pSVar6->fields)._size = uVar3 + 1;
          if (pSVar5 == (System_Int32_array *)0x0) goto LAB_180ab99a6;
          if ((uint)pSVar5->max_length <= uVar3) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pSVar5->m_Items[(int)uVar3] = iVar9;
          piVar1 = &(pSVar6->fields)._version;
          *piVar1 = *piVar1 + 1;
          iVar9 = iVar9 + 1;
        }
      }
      else {
        (__this->fields).NonTriggeredNightEvents = pSVar6;
      }
      EmotionSystem__UpdateDay(__this,(MethodInfo *)0x0);
      return;
    }
  }
LAB_180ab99a6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionSystem$$InitEmotionSysstem @ 180ab99b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmotionSystem__InitEmotionSysstem(EmotionSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  AttitudeSystem_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5904 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d3e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d3e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5904 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar2->fields).GetattitudeSystem, __this_00 == (AttitudeSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  AttitudeSystem__ChangeEmotion(__this_00,0,(int)(__this->fields).EmotionValue,(MethodInfo *)0x0);
  return;
}


// ==== EmotionSystem$$UpdateDay @ 180ab9a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmotionSystem__UpdateDay(EmotionSystem_o *__this,MethodInfo *method)

{
  uint uVar1;
  undefined4 uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *pFVar4;
  System_Collections_Generic_List_HappyPlayConfig__o *pSVar5;
  longlong lVar6;
  FrameWork_PlayerManager_o *pFVar7;
  PlayerConf_o *__this_00;
  Il2CppClass *pIVar8;
  EveryFunWorkInfo_c *pEVar9;
  void *pvVar10;
  char cVar11;
  int32_t iVar12;
  longlong lVar13;
  System_Int32_array *pSVar14;
  EveryFunWorkInfo_array *pEVar15;
  EveryFunWorkInfo_o *pEVar16;
  EveryFunWorkInfo_o *pEVar17;
  undefined8 uVar18;
  longlong lVar19;
  uint uVar20;
  
  if (DAT_1826c58a1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d3f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d3fc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58a1 = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar4 = (pFVar3->fields).m_DataManager, pFVar4 == (FrameWork_DataManager_o *)0x0))
  goto LAB_180ab9e2f;
  pSVar5 = (pFVar4->fields).HappyPlayConfigList;
  lVar13 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar13);
  uVar20 = 0;
  if (pSVar5 == (System_Collections_Generic_List_HappyPlayConfig__o *)0x0) goto LAB_180ab9e2f;
  lVar19 = 0x20;
  while( true ) {
    uVar1 = (pSVar5->fields)._size;
    if ((int)uVar1 <= (int)uVar20) break;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_180ab9e2f;
    if ((pFVar3->fields).StroyID == 1) {
      pFVar7 = (pFVar3->fields).m_PlayerManager;
      if ((pFVar7 == (FrameWork_PlayerManager_o *)0x0) ||
         (__this_00 = (pFVar7->fields).PlayerConf, __this_00 == (PlayerConf_o *)0x0))
      goto LAB_180ab9e2f;
      iVar12 = PlayerConf__get_Days(__this_00,(MethodInfo *)0x0);
      if ((uint)(pSVar5->fields)._size <= uVar20) goto LAB_180ab9e27;
      lVar6 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar19 + -0x20);
      if (lVar6 == 0) goto LAB_180ab9e2f;
      if (*(int *)(lVar6 + 0x30) <= iVar12) {
        if (lVar13 != 0) {
          uVar2 = *(undefined4 *)(lVar6 + 0x10);
          goto LAB_180ab9bd1;
        }
        goto LAB_180ab9e2f;
      }
    }
    else {
      if (uVar1 <= uVar20) goto LAB_180ab9e27;
      lVar6 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar19 + -0x20);
      if ((lVar6 == 0) || (lVar13 == 0)) goto LAB_180ab9e2f;
      uVar2 = *(undefined4 *)(lVar6 + 0x10);
LAB_180ab9bd1:
      FUN_180003cf0(lVar13,uVar2);
    }
    uVar20 = uVar20 + 1;
    lVar19 = lVar19 + 8;
  }
  if (lVar13 == 0) goto LAB_180ab9e2f;
  iVar12 = *(int32_t *)(lVar13 + 0x18);
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar14 = Tools__GetRandomSequence(iVar12,2,(MethodInfo *)0x0);
  pEVar15 = (EveryFunWorkInfo_array *)FUN_18010dcc0(EveryFunWorkInfo___TypeInfo,2);
  (__this->fields).EveryFunWork = pEVar15;
  pEVar16 = (EveryFunWorkInfo_o *)FUN_18011e230(EveryFunWorkInfo_TypeInfo);
  if (pEVar15 == (EveryFunWorkInfo_array *)0x0) goto LAB_180ab9e2f;
  if (pEVar16 != (EveryFunWorkInfo_o *)0x0) {
    pIVar8 = (((pEVar15->obj).klass)->_1).element_class;
    pEVar9 = pEVar16->klass;
    cVar11 = FUN_180110520(pIVar8,pEVar9);
    if (cVar11 == '\0') {
      if (((pEVar9->_2).bitflags2 & 8) == 0) goto LAB_180ab9e35;
      if ((((((pIVar8->_2).flags & 0x20) != 0) ||
           (cVar11 = *(char *)((longlong)&(pIVar8->_1).byval_arg.bits + 2), cVar11 == '\x13')) ||
          (cVar11 == '\x1e')) &&
         ((pvVar10 = (pIVar8->_1).interopData, pvVar10 != (void *)0x0 &&
          (*(longlong *)((longlong)pvVar10 + 0x28) != 0)))) {
        lVar19 = FUN_180137c50(pEVar16);
        if (lVar19 != 0) goto LAB_180ab9cc9;
      }
      pEVar17 = (EveryFunWorkInfo_o *)0x0;
      if (pIVar8 == DAT_1826be1d8) {
        pEVar17 = pEVar16;
      }
      if (pEVar17 == (EveryFunWorkInfo_o *)0x0) {
LAB_180ab9e35:
        uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
    }
  }
LAB_180ab9cc9:
  if ((int)pEVar15->max_length == 0) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  pEVar15->m_Items[0] = pEVar16;
  pEVar15 = (__this->fields).EveryFunWork;
  if (pEVar15 == (EveryFunWorkInfo_array *)0x0) goto LAB_180ab9e2f;
  if ((int)pEVar15->max_length == 0) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  if (pSVar14 == (System_Int32_array *)0x0) goto LAB_180ab9e2f;
  if ((int)pSVar14->max_length == 0) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  if (*(uint *)(lVar13 + 0x18) <= (uint)pSVar14->m_Items[0]) goto LAB_180ab9e27;
  if (pEVar15->m_Items[0] == (EveryFunWorkInfo_o *)0x0) goto LAB_180ab9e2f;
  (pEVar15->m_Items[0]->fields).workid =
       *(int32_t *)(*(longlong *)(lVar13 + 0x10) + 0x20 + (longlong)pSVar14->m_Items[0] * 4);
  pEVar15 = (__this->fields).EveryFunWork;
  pEVar16 = (EveryFunWorkInfo_o *)FUN_18011e230(EveryFunWorkInfo_TypeInfo);
  if (pEVar15 == (EveryFunWorkInfo_array *)0x0) goto LAB_180ab9e2f;
  if (pEVar16 != (EveryFunWorkInfo_o *)0x0) {
    pIVar8 = (((pEVar15->obj).klass)->_1).element_class;
    pEVar9 = pEVar16->klass;
    cVar11 = FUN_180110520(pIVar8,pEVar9);
    if (cVar11 == '\0') {
      if (((pEVar9->_2).bitflags2 & 8) == 0) goto LAB_180ab9e75;
      if ((((((pIVar8->_2).flags & 0x20) != 0) ||
           (cVar11 = *(char *)((longlong)&(pIVar8->_1).byval_arg.bits + 2), cVar11 == '\x13')) ||
          (cVar11 == '\x1e')) &&
         ((pvVar10 = (pIVar8->_1).interopData, pvVar10 != (void *)0x0 &&
          (*(longlong *)((longlong)pvVar10 + 0x28) != 0)))) {
        lVar19 = FUN_180137c50(pEVar16);
        if (lVar19 != 0) goto LAB_180ab9dbb;
      }
      pEVar17 = (EveryFunWorkInfo_o *)0x0;
      if (pIVar8 == DAT_1826be1d8) {
        pEVar17 = pEVar16;
      }
      if (pEVar17 == (EveryFunWorkInfo_o *)0x0) {
LAB_180ab9e75:
        uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
    }
  }
LAB_180ab9dbb:
  if ((uint)pEVar15->max_length < 2) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  pEVar15->m_Items[1] = pEVar16;
  pEVar15 = (__this->fields).EveryFunWork;
  if (pEVar15 != (EveryFunWorkInfo_array *)0x0) {
    if ((uint)pEVar15->max_length < 2) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((uint)pSVar14->max_length < 2) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if (*(uint *)(lVar13 + 0x18) <= (uint)pSVar14->m_Items[1]) {
LAB_180ab9e27:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (pEVar15->m_Items[1] != (EveryFunWorkInfo_o *)0x0) {
      (pEVar15->m_Items[1]->fields).workid =
           *(int32_t *)(*(longlong *)(lVar13 + 0x10) + 0x20 + (longlong)pSVar14->m_Items[1] * 4);
      return;
    }
  }
LAB_180ab9e2f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionSystem$$JudgeIsDayFunWork @ 180ab9ec0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_ValueTuple_bool__bool__o
EmotionSystem__JudgeIsDayFunWork(EmotionSystem_o *__this,int32_t workid,MethodInfo *method)

{
  EveryFunWorkInfo_array *pEVar1;
  EveryFunWorkInfo_o *pEVar2;
  undefined8 uVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  
  uVar4 = 0;
  if (DAT_1826c58a7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d3e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d3ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58a7 = '\x01';
  }
  pEVar1 = (__this->fields).EveryFunWork;
  uVar5 = 0;
  uVar6 = 0;
  if (pEVar1 == (EveryFunWorkInfo_array *)0x0) {
LAB_180ab9f96:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  do {
    if ((uint)pEVar1->max_length <= uVar4) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pEVar2 = pEVar1->m_Items[(int)uVar4];
    if (pEVar2 == (EveryFunWorkInfo_o *)0x0) goto LAB_180ab9f96;
    if ((pEVar2->fields).workid == workid) {
      uVar5 = 1;
      if (pEVar1 == (EveryFunWorkInfo_array *)0x0) goto LAB_180ab9f96;
      uVar6 = (ushort)(pEVar2->fields).isfinish;
    }
    uVar4 = uVar4 + 1;
    if (1 < (int)uVar4) {
      return (System_ValueTuple_bool__bool__o)
             (System_ValueTuple_bool__bool__Fields)(uVar6 << 8 | uVar5);
    }
  } while( true );
}


// ==== EmotionSystem$$GetFunWorkEmotion @ 180ab9fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t EmotionSystem__GetFunWorkEmotion
                  (EmotionSystem_o *__this,int32_t workid,int32_t emotionValue,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = EmotionSystem__GetFunWorkEmotion(__this,workid,(float)emotionValue,(MethodInfo *)0x0);
  return iVar1;
}


// ==== EmotionSystem$$GetFunWorkEmotion @ 180ab9fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t EmotionSystem__GetFunWorkEmotion
                  (EmotionSystem_o *__this,int32_t workid,float emotionValue,MethodInfo *method)

{
  float fVar1;
  System_Collections_Generic_Dictionary_int__int__o *pSVar2;
  undefined8 *puVar3;
  int iVar4;
  float fVar5;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c594a == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d3d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d3dc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c594a = '\x01';
  }
  if (emotionValue <= 0.0) {
    iVar4 = 0;
  }
  else {
    pSVar2 = (__this->fields).everyFunNumDic;
    if (pSVar2 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_180aba19d;
    puVar3 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18) +
                0xc0) + 0x88);
    iVar4 = (*(code *)*puVar3)(pSVar2,workid,puVar3);
    pSVar2 = (__this->fields).everyFunNumDic;
    if (iVar4 < 0) {
      if (pSVar2 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_180aba19d;
      puVar3 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18) + 0xc0) +
                0x90);
      (*(code *)*puVar3)(pSVar2,workid,1,2,puVar3);
    }
    else {
      if (pSVar2 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
LAB_180aba19d:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar4 = FUN_18000aba0(pSVar2,workid);
      puVar3 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_Dictionary<int,_int>_set_Item__ + 0x18) +
                  0xc0) + 0x90);
      (*(code *)*puVar3)(pSVar2,workid,iVar4 + 1,1,puVar3);
      pSVar2 = (__this->fields).everyFunNumDic;
      if (pSVar2 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_180aba19d;
      FUN_18000aba0(pSVar2,workid);
    }
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(OptionValue_TypeInfo);
    }
    fVar1 = OptionValue_TypeInfo->static_fields->EmoDecline;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar5 = (float)FUN_180254220(fVar1);
    fVar1 = DAT_182365f50;
    if (DAT_182365f50 <= fVar5 * emotionValue) {
      fVar1 = fVar5 * emotionValue;
    }
    iVar4 = (int)fVar1;
  }
  return iVar4;
}


// ==== EmotionSystem$$CompleteFunWork @ 180aba1b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmotionSystem__CompleteFunWork(EmotionSystem_o *__this,int32_t workid,MethodInfo *method)

{
  EveryFunWorkInfo_array *pEVar1;
  EveryFunWorkInfo_o *pEVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar3 = 0;
  while (pEVar1 = (__this->fields).EveryFunWork, pEVar1 != (EveryFunWorkInfo_array *)0x0) {
    if ((uint)pEVar1->max_length <= uVar3) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pEVar2 = pEVar1->m_Items[(int)uVar3];
    if (pEVar2 == (EveryFunWorkInfo_o *)0x0) break;
    if ((pEVar2->fields).workid == workid) {
      (pEVar2->fields).isfinish = true;
    }
    uVar3 = uVar3 + 1;
    if (1 < (int)uVar3) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionSystem$$SetEmotionValue @ 180aba210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmotionSystem__SetEmotionValue
               (EmotionSystem_o *__this,int32_t _emotionValue,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  AttitudeSystem_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  MainEmotionDetail_o *__this_02;
  PlayerConf_o *pPVar3;
  TransitionPanel_o *pTVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5979 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d3f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d3f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5979 = '\x01';
  }
  (__this->fields).EmotionValue = (float)_emotionValue;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_00 = (pFVar2->fields).GetattitudeSystem, __this_00 != (AttitudeSystem_o *)0x0)) {
    AttitudeSystem__ChangeEmotion(__this_00,0,(int)(float)_emotionValue,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
      pTVar4 = FrameWork_UIManager__GetPanel<TransitionPanel>
                         (__this_01,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__);
      if ((pTVar4 != (TransitionPanel_o *)0x0) &&
         (__this_02 = *(MainEmotionDetail_o **)&(pTVar4->fields).type,
         __this_02 != (MainEmotionDetail_o *)0x0)) {
        MainEmotionDetail__ChangeEmotinShow(__this_02,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0))
           && (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0)) {
          (pPVar3->fields).emotionValue = (int)(__this->fields).EmotionValue;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionSystem$$ChangeEmotion @ 180aba360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmotionSystem__ChangeEmotion(EmotionSystem_o *__this,float _emotionValue,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  BuffSystem_o *__this_00;
  AttitudeSystem_o *__this_01;
  FrameWork_UIManager_o *__this_02;
  MainEmotionDetail_o *__this_03;
  PlayerConf_o *pPVar3;
  PlayerMoveController_o *__this_04;
  PlayerDeBuffInfo_o *pPVar4;
  TransitionPanel_o *pTVar5;
  float fVar6;
  float fVar7;
  
  if (DAT_1826c58e8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d3c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d3cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58e8 = '\x01';
  }
  fVar7 = _emotionValue + (__this->fields).EmotionValue;
  fVar6 = DAT_1823666f8;
  if (fVar7 <= DAT_1823666f8) {
    fVar6 = fVar7;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (__this_00 = (pFVar2->fields).PlayerBuffSystem, __this_00 != (BuffSystem_o *)0x0)) {
    pPVar4 = BuffSystem__isHoldDebuff(__this_00,0x26,(MethodInfo *)0x0);
    if (pPVar4 == (PlayerDeBuffInfo_o *)0x0) {
      fVar7 = fVar6;
      if (fVar6 < 0.0) {
        fVar7 = 0.0;
      }
    }
    else {
      fVar7 = DAT_1823666ec;
      if (DAT_1823666ec <= fVar6) {
        fVar7 = fVar6;
      }
    }
    (__this->fields).EmotionValue = fVar7;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       (__this_01 = (pFVar2->fields).GetattitudeSystem, __this_01 != (AttitudeSystem_o *)0x0)) {
      AttitudeSystem__ChangeEmotion(__this_01,0,(int)fVar7,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
          (__this_02 = (pFVar1->fields).m_UIManager, __this_02 != (FrameWork_UIManager_o *)0x0)) &&
         ((pTVar5 = FrameWork_UIManager__GetPanel<TransitionPanel>
                              (__this_02,7,Method_FrameWork_UIManager_GetPanel<GameMainPanel>__),
          pTVar5 != (TransitionPanel_o *)0x0 &&
          (__this_03 = *(MainEmotionDetail_o **)&(pTVar5->fields).type,
          __this_03 != (MainEmotionDetail_o *)0x0)))) {
        MainEmotionDetail__ChangeEmotinShow(__this_03,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0))
           && (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0)) {
          (pPVar3->fields).emotionValue = (int)(__this->fields).EmotionValue;
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0
              )) && (__this_04 = (pFVar2->fields).PlayerMove,
                    __this_04 != (PlayerMoveController_o *)0x0)) {
            PlayerMoveController__CheckSpeedBuff(__this_04,0.0,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionSystem$$GetCurEmotion @ 180aba570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t EmotionSystem__GetCurEmotion(EmotionSystem_o *__this,MethodInfo *method)

{
  return (int)(__this->fields).EmotionValue;
}


// ==== EmotionSystem$$GetEmotionState @ 180aba580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_ValueTuple_EmotionState__int__o
EmotionSystem__GetEmotionState(float value,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  EmotionSystem_o *pEVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar5 = 0;
  if (DAT_1826c58f1 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d3d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d3d4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58f1 = '\x01';
  }
  if (value == DAT_182366964) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pEVar3 = (pFVar2->fields).emotionSystem, pEVar3 == (EmotionSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    value = (pEVar3->fields).EmotionValue;
  }
  if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if ((OptionValue_TypeInfo->static_fields->GreeEmotionRange).fields.x <= value) {
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (value < (OptionValue_TypeInfo->static_fields->GreeEmotionRange).fields.y) {
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      uVar4 = OptionValue_TypeInfo->static_fields->GreeAttitudeChangeValue;
      goto LAB_180aba7d5;
    }
  }
  if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if ((OptionValue_TypeInfo->static_fields->YelloEmotionRange).fields.x <= value) {
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (value < (OptionValue_TypeInfo->static_fields->YelloEmotionRange).fields.y) {
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      uVar4 = OptionValue_TypeInfo->static_fields->YelloAttitudeChangeValue;
      uVar5 = 1;
      goto LAB_180aba7d5;
    }
  }
  if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if ((OptionValue_TypeInfo->static_fields->RedEmotionRange).fields.x <= value) {
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (value < (OptionValue_TypeInfo->static_fields->RedEmotionRange).fields.y) {
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      uVar4 = OptionValue_TypeInfo->static_fields->RedAttitudeChangeValue;
      uVar5 = 2;
      goto LAB_180aba7d5;
    }
  }
  uVar4 = 0;
  uVar5 = 3;
LAB_180aba7d5:
  return (System_ValueTuple_EmotionState__int__o)((ulonglong)uVar4 << 0x20 | uVar5);
}



// ==== Forwardbody$$Awake @ 1802731b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Forwardbody__Awake(Forwardbody_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_ForwardbodyCom__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0896 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24388 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2438c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0896 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_ForwardbodyCom__o *)
           FUN_18011e230(System_Collections_Generic_List<ForwardbodyCom>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<ForwardbodyCom>__ctor__);
  (__this->fields).fcoms = pSVar1;
  pSVar1 = (System_Collections_Generic_List_ForwardbodyCom__o *)
           FUN_18011e230(System_Collections_Generic_List<ForwardbodyCom>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<ForwardbodyCom>__ctor__);
  (__this->fields).updates = pSVar1;
  return;
}


// ==== Forwardbody$$Update @ 180273270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Forwardbody__Update(Forwardbody_o *__this,MethodInfo *method)

{
  Forwardbody__PosContains(__this,(MethodInfo *)0x0);
  Forwardbody__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== Forwardbody$$OnStop @ 180273290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Forwardbody__OnStop(Forwardbody_o *__this,MethodInfo *method)

{
  char cVar1;
  System_Collections_Generic_List_ForwardbodyCom__o *pSVar2;
  longlong lVar3;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong local_28;
  
  if (DAT_1826c0912 == '\0') {
    local_50 = (System_Collections_Generic_List_ForwardbodyCom__o *)0x0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x243a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x243ac + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0912 = '\x01';
  }
  (__this->fields).IsStop = true;
  pSVar2 = (System_Collections_Generic_List_ForwardbodyCom__o *)
           FUN_18011e230(System_Collections_Generic_List<ForwardbodyCom>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar2,Method_System_Collections_Generic_List<ForwardbodyCom>__ctor__);
  (__this->fields).stopcoms = pSVar2;
  lVar3 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<RZMTBConveyorCtrl>__);
  if (lVar3 != 0) {
    *(undefined1 *)(lVar3 + 0x30) = 1;
    pSVar2 = (__this->fields).fcoms;
    if (pSVar2 != (System_Collections_Generic_List_ForwardbodyCom__o *)0x0) {
      uStack_2c = (pSVar2->fields)._version;
      lStack_48 = (ulonglong)uStack_2c << 0x20;
      local_40 = 0;
      local_50._0_4_ = SUB84(pSVar2,0);
      local_50._4_4_ = (undefined4)((ulonglong)pSVar2 >> 0x20);
      local_38 = (undefined4)local_50;
      uStack_34 = local_50._4_4_;
      uStack_30 = 0;
      local_28 = 0;
      local_50 = pSVar2;
      while( true ) {
        do {
          cVar1 = FUN_180c27ae0(&local_38,
                                Method_System_Collections_Generic_List_Enumerator<ForwardbodyCom>_MoveNext__
                               );
          if (cVar1 == '\0') {
            return;
          }
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          lVar3 = local_28;
          cVar1 = UnityEngine_Object__op_Inequality(local_28,0,0);
        } while (cVar1 == '\0');
        if (lVar3 == 0) break;
        lVar3 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar3,Method_UnityEngine_Component_GetComponent<MTBCubeVo>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar1 = UnityEngine_Object__op_Inequality(lVar3,0,0);
        if (cVar1 != '\0') {
          if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined1 *)(lVar3 + 0x38) = 0;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Forwardbody$$OnContinue @ 180273460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Forwardbody__OnContinue(Forwardbody_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_ForwardbodyCom__o *pSVar1;
  char cVar2;
  longlong lVar3;
  undefined8 local_40;
  longlong lStack_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  uint uStack_1c;
  longlong local_18;
  
  if (DAT_1826c090f == '\0') {
    local_40 = (System_Collections_Generic_List_ForwardbodyCom__o *)0x0;
    lStack_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x243a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x243a4 + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c090f = '\x01';
  }
  (__this->fields).IsStop = false;
  lVar3 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<RZMTBConveyorCtrl>__);
  if (lVar3 != 0) {
    *(undefined1 *)(lVar3 + 0x30) = 0;
    pSVar1 = (__this->fields).fcoms;
    if (pSVar1 != (System_Collections_Generic_List_ForwardbodyCom__o *)0x0) {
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
        do {
          cVar2 = FUN_180c27ae0(&local_28,
                                Method_System_Collections_Generic_List_Enumerator<ForwardbodyCom>_MoveNext__
                               );
          if (cVar2 == '\0') {
            return;
          }
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          lVar3 = local_18;
          cVar2 = UnityEngine_Object__op_Inequality(local_18,0,0);
        } while (cVar2 == '\0');
        if (lVar3 == 0) break;
        lVar3 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar3,Method_UnityEngine_Component_GetComponent<MTBCubeVo>__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar2 = UnityEngine_Object__op_Inequality(lVar3,0,0);
        if (cVar2 != '\0') {
          if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          *(undefined1 *)(lVar3 + 0x38) = 1;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Forwardbody$$Loading @ 180273610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Forwardbody__Loading(Forwardbody_o *__this,MethodInfo *method)

{
  ForwardbodyCom_o *__this_00;
  char cVar1;
  System_Collections_Generic_List_ForwardbodyCom__o *local_40;
  longlong lStack_38;
  undefined8 local_30;
  System_Collections_Generic_List_ForwardbodyCom__o *local_28;
  longlong lStack_20;
  ForwardbodyCom_o *local_18;
  
  if (DAT_1826c0886 == '\0') {
    local_40 = (System_Collections_Generic_List_ForwardbodyCom__o *)0x0;
    lStack_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2439c + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0886 = '\x01';
  }
  if ((__this->fields).IsStop == false) {
    local_28 = (__this->fields).updates;
    if (local_28 == (System_Collections_Generic_List_ForwardbodyCom__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lStack_38 = (ulonglong)(uint)(local_28->fields)._version << 0x20;
    local_30 = 0;
    lStack_20 = lStack_38;
    local_18 = (ForwardbodyCom_o *)0x0;
    local_40 = local_28;
    while (cVar1 = FUN_180c27ae0(&local_28), cVar1 != '\0') {
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = local_18;
      cVar1 = UnityEngine_Object__op_Inequality(local_18,0,0);
      if ((cVar1 != '\0') && ((__this->fields).IsStop == false)) {
        if (__this_00 == (ForwardbodyCom_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        ForwardbodyCom__KeepDistanceUpdate(__this_00,(MethodInfo *)0x0);
      }
    }
  }
  return;
}


// ==== Forwardbody$$PosContains @ 180273770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Forwardbody__PosContains(Forwardbody_o *__this,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  ForwardbodyCom_array *pFVar3;
  ForwardbodyCom_o *pFVar4;
  ForwardbodyCom_o *__this_00;
  System_Collections_Generic_List_ForwardbodyCom__o *pSVar5;
  float fVar6;
  bool bVar7;
  char cVar8;
  longlong lVar9;
  code *pcVar10;
  longlong lVar11;
  UnityEngine_Vector3_array *arr;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar12;
  System_Collections_Generic_List_ForwardbodyCom__o *pSVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  ulonglong local_50;
  undefined8 local_48;
  
  if (DAT_1826c0941 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x243b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x243b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0941 = '\x01';
  }
  pSVar13 = (__this->fields).fcoms;
  if (pSVar13 == (System_Collections_Generic_List_ForwardbodyCom__o *)0x0) {
LAB_180273b1f:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar2 = (pSVar13->fields)._size;
  if (1 < iVar2) {
    uVar15 = iVar2 - 1;
    lVar16 = (longlong)(int)uVar15;
    lVar17 = lVar16 * 8 + 0x20;
    do {
      if (pSVar13 == (System_Collections_Generic_List_ForwardbodyCom__o *)0x0) goto LAB_180273b1f;
      if ((uint)(pSVar13->fields)._size <= uVar15) {
LAB_180273b17:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar9 = *(longlong *)((longlong)((pSVar13->fields)._items)->m_Items + lVar17 + -0x20);
      if (lVar9 == 0) goto LAB_180273b1f;
      if (*(char *)(lVar9 + 0x2c) == '\0') {
        lVar9 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar9,0);
        if (lVar9 == 0) goto LAB_180273b1f;
        local_68 = 0;
        local_60 = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0(
                                         "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                         );
          if (pcVar10 == (code *)0x0) {
            uVar12 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cade8 = pcVar10;
        }
        (*DAT_1826cade8)(lVar9,&local_68);
        fVar6 = local_60;
        uVar14 = 0;
        lVar9 = 0;
        lVar18 = 0x20;
        while( true ) {
          pSVar13 = (__this->fields).fcoms;
          if (pSVar13 == (System_Collections_Generic_List_ForwardbodyCom__o *)0x0)
          goto LAB_180273b1f;
          uVar1 = (pSVar13->fields)._size;
          if ((int)uVar1 <= (int)uVar14) break;
          if (uVar1 <= uVar14) goto LAB_180273b17;
          lVar11 = *(longlong *)((longlong)((pSVar13->fields)._items)->m_Items + lVar18 + -0x20);
          if (lVar11 == 0) goto LAB_180273b1f;
          lVar11 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar11,0);
          if (lVar11 == 0) goto LAB_180273b1f;
          local_58 = 0;
          local_50 = local_50 & 0xffffffff00000000;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0(
                                           "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                           );
            if (pcVar10 == (code *)0x0) {
              uVar12 = FUN_180116240(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cade8 = pcVar10;
          }
          (*DAT_1826cade8)(lVar11,&local_58);
          if ((lVar16 != lVar9) && (fVar6 < (float)local_50)) {
            pSVar13 = (__this->fields).fcoms;
            if (pSVar13 == (System_Collections_Generic_List_ForwardbodyCom__o *)0x0)
            goto LAB_180273b1f;
            uVar1 = (pSVar13->fields)._size;
            if (uVar1 <= uVar14) goto LAB_180273b17;
            pFVar3 = (pSVar13->fields)._items;
            pFVar4 = *(ForwardbodyCom_o **)((longlong)pFVar3->m_Items + lVar18 + -0x20);
            if (uVar1 <= uVar15) goto LAB_180273b17;
            __this_00 = *(ForwardbodyCom_o **)((longlong)pFVar3->m_Items + lVar17 + -0x20);
            if (__this_00 == (ForwardbodyCom_o *)0x0) goto LAB_180273b1f;
            arr = ForwardbodyCom__BoxColliderVertexPositions(__this_00,(MethodInfo *)0x0);
            if (pFVar4 == (ForwardbodyCom_o *)0x0) goto LAB_180273b1f;
            bVar7 = ForwardbodyCom__ContainsVertexPos(pFVar4,arr,(MethodInfo *)0x0);
            if (bVar7) {
              pSVar13 = (__this->fields).fcoms;
              if (pSVar13 == (System_Collections_Generic_List_ForwardbodyCom__o *)0x0)
              goto LAB_180273b1f;
              uVar1 = (pSVar13->fields)._size;
              if (uVar1 <= uVar15) goto LAB_180273b17;
              pFVar3 = (pSVar13->fields)._items;
              pFVar4 = *(ForwardbodyCom_o **)((longlong)pFVar3->m_Items + lVar17 + -0x20);
              if (uVar1 <= uVar14) goto LAB_180273b17;
              lVar11 = *(longlong *)((longlong)pFVar3->m_Items + lVar18 + -0x20);
              if (lVar11 == 0) goto LAB_180273b1f;
              obj = (UnityEngine_GameObject_o *)
                    UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                              (lVar11,0);
              if (pFVar4 == (ForwardbodyCom_o *)0x0) goto LAB_180273b1f;
              ForwardbodyCom__ComponentInit(pFVar4,obj,(MethodInfo *)0x0);
              pSVar13 = (__this->fields).fcoms;
              if (pSVar13 == (System_Collections_Generic_List_ForwardbodyCom__o *)0x0)
              goto LAB_180273b1f;
              if ((uint)(pSVar13->fields)._size <= uVar15) goto LAB_180273b17;
              lVar11 = *(longlong *)((longlong)((pSVar13->fields)._items)->m_Items + lVar17 + -0x20)
              ;
              if (lVar11 == 0) goto LAB_180273b1f;
              lVar11 = UnityEngine_Component__GetComponent<Renderer>
                                 (lVar11,Method_UnityEngine_Component_GetComponent<MTBCubeVo>__);
              if (lVar11 == 0) goto LAB_180273b1f;
              *(bool *)(lVar11 + 0x38) = (__this->fields).IsStop == false;
              pSVar13 = (__this->fields).stopcoms;
              pSVar5 = (__this->fields).fcoms;
              if (pSVar5 == (System_Collections_Generic_List_ForwardbodyCom__o *)0x0)
              goto LAB_180273b1f;
              if ((uint)(pSVar5->fields)._size <= uVar15) goto LAB_180273b17;
              if (pSVar13 == (System_Collections_Generic_List_ForwardbodyCom__o *)0x0)
              goto LAB_180273b1f;
              System_Collections_Generic_List<lossItemInfo>__Add
                        (pSVar13,*(undefined8 *)
                                  ((longlong)((pSVar5->fields)._items)->m_Items + lVar17 + -0x20),
                         Method_System_Collections_Generic_List<ForwardbodyCom>_Add__);
              pSVar13 = (__this->fields).updates;
              pSVar5 = (__this->fields).fcoms;
              if (pSVar5 == (System_Collections_Generic_List_ForwardbodyCom__o *)0x0)
              goto LAB_180273b1f;
              if ((uint)(pSVar5->fields)._size <= uVar15) goto LAB_180273b17;
              if (pSVar13 == (System_Collections_Generic_List_ForwardbodyCom__o *)0x0)
              goto LAB_180273b1f;
              cVar8 = System_Collections_Generic_List<Node>__Contains
                                (pSVar13,*(undefined8 *)
                                          ((longlong)((pSVar5->fields)._items)->m_Items +
                                          lVar17 + -0x20));
              if (cVar8 == '\0') {
                pSVar13 = (__this->fields).updates;
                pSVar5 = (__this->fields).fcoms;
                if (pSVar5 == (System_Collections_Generic_List_ForwardbodyCom__o *)0x0)
                goto LAB_180273b1f;
                if ((uint)(pSVar5->fields)._size <= uVar15) goto LAB_180273b17;
                if (pSVar13 == (System_Collections_Generic_List_ForwardbodyCom__o *)0x0)
                goto LAB_180273b1f;
                System_Collections_Generic_List<lossItemInfo>__Add
                          (pSVar13,*(undefined8 *)
                                    ((longlong)((pSVar5->fields)._items)->m_Items + lVar17 + -0x20))
                ;
              }
            }
          }
          uVar14 = uVar14 + 1;
          lVar9 = lVar9 + 1;
          lVar18 = lVar18 + 8;
        }
      }
      lVar16 = lVar16 + -1;
      lVar17 = lVar17 + -8;
      uVar15 = uVar15 - 1;
    } while (-1 < (int)uVar15);
  }
  return;
}


// ==== Forwardbody$$AddCom @ 180273b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Forwardbody__AddCom(Forwardbody_o *__this,ForwardbodyCom_o *com,MethodInfo *method)

{
  System_Collections_Generic_List_ForwardbodyCom__o *pSVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0904 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24380 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24384 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0904 = '\x01';
  }
  pSVar1 = (__this->fields).fcoms;
  if (pSVar1 == (System_Collections_Generic_List_ForwardbodyCom__o *)0x0) {
LAB_180273c09:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar2 = System_Collections_Generic_List<Node>__Contains
                    (pSVar1,com,Method_System_Collections_Generic_List<ForwardbodyCom>_Contains__);
  if (cVar2 == '\0') {
    pSVar1 = (__this->fields).fcoms;
    if (pSVar1 == (System_Collections_Generic_List_ForwardbodyCom__o *)0x0) goto LAB_180273c09;
    System_Collections_Generic_List<lossItemInfo>__Add
              (pSVar1,com,Method_System_Collections_Generic_List<ForwardbodyCom>_Add__);
  }
  return;
}


// ==== Forwardbody$$DeleteCom @ 180273c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Forwardbody__DeleteCom(Forwardbody_o *__this,ForwardbodyCom_o *com,MethodInfo *method)

{
  System_Collections_Generic_List_ForwardbodyCom__o *pSVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  bool bVar4;
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  int iVar9;
  uint uVar10;
  longlong *plVar11;
  longlong lVar12;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c08b0 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24390 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x24394 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08b0 = '\x01';
  }
  pSVar1 = (__this->fields).fcoms;
  if (pSVar1 != (System_Collections_Generic_List_ForwardbodyCom__o *)0x0) {
    uVar10 = (pSVar1->fields)._size - 1;
    if (-1 < (int)uVar10) {
      lVar12 = (longlong)(int)uVar10 * 8 + 0x20;
      do {
        pSVar1 = (__this->fields).fcoms;
        if (pSVar1 == (System_Collections_Generic_List_ForwardbodyCom__o *)0x0) goto LAB_180273fb7;
        if ((uint)(pSVar1->fields)._size <= uVar10) goto LAB_180273faf;
        lVar6 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar12 + -0x20);
        if (lVar6 == 0) goto LAB_180273fb7;
        uVar2 = *(undefined8 *)(lVar6 + 0x18);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar5 = UnityEngine_Object__op_Inequality(uVar2,0,0);
        if (cVar5 == '\0') goto LAB_180273f0e;
        pSVar1 = (__this->fields).fcoms;
        if (pSVar1 == (System_Collections_Generic_List_ForwardbodyCom__o *)0x0) goto LAB_180273fb7;
        if ((uint)(pSVar1->fields)._size <= uVar10) goto LAB_180273faf;
        lVar6 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar12 + -0x20);
        if ((((lVar6 == 0) || (*(longlong *)(lVar6 + 0x18) == 0)) ||
            (lVar6 = UnityEngine_Object__get_name(), com == (ForwardbodyCom_o *)0x0)) ||
           (lVar7 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(com),
           lVar7 == 0)) goto LAB_180273fb7;
        lVar7 = UnityEngine_Object__get_name(lVar7);
        if (lVar6 == lVar7) {
LAB_180273e10:
          pSVar1 = (__this->fields).fcoms;
          if (pSVar1 == (System_Collections_Generic_List_ForwardbodyCom__o *)0x0)
          goto LAB_180273fb7;
          if ((uint)(pSVar1->fields)._size <= uVar10) {
LAB_180273faf:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar6 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar12 + -0x20);
          if (lVar6 == 0) goto LAB_180273fb7;
          *(undefined1 *)(lVar6 + 0x2c) = 0;
          pSVar1 = (__this->fields).fcoms;
          if (pSVar1 == (System_Collections_Generic_List_ForwardbodyCom__o *)0x0)
          goto LAB_180273fb7;
          if ((uint)(pSVar1->fields)._size <= uVar10) goto LAB_180273faf;
          lVar6 = *(longlong *)((longlong)((pSVar1->fields)._items)->m_Items + lVar12 + -0x20);
          if (lVar6 == 0) goto LAB_180273fb7;
          *(undefined8 *)(lVar6 + 0x18) = 0;
          pSVar1 = (__this->fields).fcoms;
          if (pSVar1 == (System_Collections_Generic_List_ForwardbodyCom__o *)0x0)
          goto LAB_180273fb7;
          if ((uint)(pSVar1->fields)._size <= uVar10) goto LAB_180273faf;
          if ((__this->fields).updates == (System_Collections_Generic_List_ForwardbodyCom__o *)0x0)
          goto LAB_180273fb7;
          cVar5 = System_Collections_Generic_List<Node>__Contains();
          lVar6 = Method_System_Collections_Generic_List<ForwardbodyCom>_Remove__;
          if (cVar5 != '\0') {
            pSVar1 = (__this->fields).fcoms;
            if (pSVar1 == (System_Collections_Generic_List_ForwardbodyCom__o *)0x0)
            goto LAB_180273fb7;
            if ((uint)(pSVar1->fields)._size <= uVar10) goto LAB_180273faf;
            if ((__this->fields).updates == (System_Collections_Generic_List_ForwardbodyCom__o *)0x0
               ) goto LAB_180273fb7;
            iVar9 = (*(code *)**(undefined8 **)
                                (*(longlong *)
                                  (*(longlong *)
                                    (Method_System_Collections_Generic_List<ForwardbodyCom>_Remove__
                                    + 0x18) + 0xc0) + 0x110))();
            if (-1 < iVar9) {
              (*(code *)**(undefined8 **)(*(longlong *)(*(longlong *)(lVar6 + 0x18) + 0xc0) + 0x120)
              )();
            }
          }
        }
        else if (((lVar6 != 0) && (lVar7 != 0)) &&
                (iVar9 = *(int *)(lVar6 + 0x10), iVar9 == *(int *)(lVar7 + 0x10))) {
          plVar8 = (longlong *)(lVar6 + 0x14);
          plVar11 = (longlong *)(lVar7 + 0x14);
          for (; 0xb < iVar9; iVar9 = iVar9 + -0xc) {
            if (((*plVar8 != *plVar11) || (plVar8[1] != plVar11[1])) || (plVar8[2] != plVar11[2])) {
              bVar4 = false;
              goto LAB_180273e08;
            }
            plVar8 = plVar8 + 3;
            plVar11 = plVar11 + 3;
          }
          if (0 < iVar9) {
            lVar6 = (longlong)plVar11 - (longlong)plVar8;
            do {
              if ((int)*plVar8 != *(int *)(lVar6 + (longlong)plVar8)) break;
              plVar8 = (longlong *)((longlong)plVar8 + 4);
              iVar9 = iVar9 + -2;
            } while (0 < iVar9);
          }
          bVar4 = iVar9 < 1;
LAB_180273e08:
          if (bVar4) goto LAB_180273e10;
        }
LAB_180273f0e:
        lVar12 = lVar12 + -8;
        uVar10 = uVar10 - 1;
      } while (-1 < (int)uVar10);
    }
    pSVar1 = (__this->fields).fcoms;
    if (pSVar1 != (System_Collections_Generic_List_ForwardbodyCom__o *)0x0) {
      cVar5 = System_Collections_Generic_List<Node>__Contains
                        (pSVar1,com,
                         Method_System_Collections_Generic_List<ForwardbodyCom>_Contains__);
      lVar12 = Method_System_Collections_Generic_List<ForwardbodyCom>_Remove__;
      if (cVar5 != '\0') {
        pSVar1 = (__this->fields).fcoms;
        if (pSVar1 == (System_Collections_Generic_List_ForwardbodyCom__o *)0x0) goto LAB_180273fb7;
        puVar3 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<ForwardbodyCom>_Remove__ + 0x18) +
                    0xc0) + 0x110);
        iVar9 = (*(code *)*puVar3)(pSVar1,com,puVar3);
        if (-1 < iVar9) {
          puVar3 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar12 + 0x18) + 0xc0) + 0x120);
          (*(code *)*puVar3)(pSVar1,iVar9,puVar3);
        }
      }
      return;
    }
  }
LAB_180273fb7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Forwardbody$$ResetCom @ 180273fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Forwardbody__ResetCom(Forwardbody_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_ForwardbodyCom__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c08a0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x243b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x243bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08a0 = '\x01';
  }
  pSVar3 = (__this->fields).fcoms;
  if (pSVar3 != (System_Collections_Generic_List_ForwardbodyCom__o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    if (0 < iVar2) {
      System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
      (pSVar3->fields)._size = 0;
    }
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar3 = (__this->fields).updates;
    if (pSVar3 != (System_Collections_Generic_List_ForwardbodyCom__o *)0x0) {
      iVar2 = (pSVar3->fields)._size;
      if (0 < iVar2) {
        System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
        (pSVar3->fields)._size = 0;
      }
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Forwardbody$$.ctor @ 180274090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Forwardbody___ctor(Forwardbody_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_ForwardbodyCom__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0920 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x243c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x243c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0920 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_ForwardbodyCom__o *)
           FUN_18011e230(System_Collections_Generic_List<ForwardbodyCom>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<ForwardbodyCom>__ctor__);
  (__this->fields).stopcoms = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}



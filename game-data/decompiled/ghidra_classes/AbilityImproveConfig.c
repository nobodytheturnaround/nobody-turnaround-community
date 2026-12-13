// ==== AbilityImproveConfig$$InitConfig @ 18053ecf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AbilityImproveConfig__InitConfig(AbilityImproveConfig_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_DataManager_o *pFVar5;
  System_Collections_Generic_Dictionary_string__int__o *pSVar6;
  System_String_o *pSVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  System_Int32_array *pSVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int32_t iVar13;
  System_Collections_Generic_Dictionary_int__int__o *pSVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 uVar18;
  longlong *plVar19;
  Il2CppObject *message;
  System_Collections_Generic_List_int__o *pSVar20;
  undefined8 uVar21;
  uint uVar22;
  uint uVar23;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar23 = 0;
  if (DAT_1826c384d == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e0 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e4 + DAT_1826bf490),
                  &local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c384d = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 == (FrameWork_DataManager_o *)0x0))
  goto LAB_18053f20d;
  pSVar6 = (pFVar5->fields).AbilityImproveConfigHelpDic;
  pSVar7 = (__this->fields).parentnode;
  if ((pSVar7 != (System_String_o *)0x0) && ((pSVar7->fields).m_stringLength != 0)) {
    pSVar14 = (System_Collections_Generic_Dictionary_int__int__o *)
              FUN_18011e230(System_Collections_Generic_Dictionary<int,_int>_TypeInfo);
    if (pSVar14 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_18053f20d;
    puVar8 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)(Method_System_Collections_Generic_Dictionary<int,_int>__ctor__ + 0x18)
               + 0xc0);
    (*(code *)*puVar8)(pSVar14,0,0,puVar8);
    (__this->fields).ParentNodeRequire = pSVar14;
    FUN_18000aa80(pSVar14);
    pSVar7 = (__this->fields).parentnode;
    lVar15 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar15 == 0) goto LAB_18053f20d;
    if (*(int *)(lVar15 + 0x18) == 0) {
      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    *(undefined2 *)(lVar15 + 0x20) = 0x23;
    if (pSVar7 == (System_String_o *)0x0) goto LAB_18053f20d;
    lVar15 = System_String__SplitInternal(pSVar7,lVar15,0x7fffffff,0,0);
    uVar22 = 0;
    if (lVar15 == 0) goto LAB_18053f20d;
    while ((int)uVar22 < (int)*(uint *)(lVar15 + 0x18)) {
      if (*(uint *)(lVar15 + 0x18) <= uVar22) {
        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar21,0);
      }
      lVar17 = *(longlong *)(lVar15 + 0x20 + (longlong)(int)uVar22 * 8);
      lVar16 = FUN_18010dcc0(char___TypeInfo,1);
      if (lVar16 == 0) goto LAB_18053f20d;
      if (*(int *)(lVar16 + 0x18) == 0) {
        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar21,0);
      }
      *(undefined2 *)(lVar16 + 0x20) = 0x2c;
      if ((lVar17 == 0) ||
         (lVar17 = System_String__SplitInternal(lVar17,lVar16,0x7fffffff,0,0), lVar17 == 0))
      goto LAB_18053f20d;
      uVar2 = *(uint *)(lVar17 + 0x18);
      if ((int)uVar2 < 2) {
        plVar19 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
        if (plVar19 == (longlong *)0x0) goto LAB_18053f20d;
        if ((STR_Id___2708b68 != 0) &&
           (lVar17 = FUN_18011e180(STR_Id___2708b68,*(undefined8 *)(*plVar19 + 0x40)), lVar17 == 0))
        {
          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if ((int)plVar19[3] == 0) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        plVar19[4] = STR_Id___2708b68;
        lVar17 = FUN_18011de60(int_TypeInfo);
        if ((lVar17 != 0) && (lVar16 = FUN_18011e180(lVar17), lVar16 == 0)) {
          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if (*(uint *)(plVar19 + 3) < 2) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        plVar19[5] = lVar17;
        if ((STR___parent___2708ff8 != 0) && (lVar17 = FUN_18011e180(), lVar17 == 0)) {
          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if (*(uint *)(plVar19 + 3) < 3) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        plVar19[6] = STR___parent___2708ff8;
        pSVar7 = (__this->fields).parentnode;
        if ((pSVar7 != (System_String_o *)0x0) && (lVar17 = FUN_18011e180(pSVar7), lVar17 == 0)) {
          uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if (*(uint *)(plVar19 + 3) < 4) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        plVar19[7] = (longlong)pSVar7;
        message = (Il2CppObject *)System_String__Concat(plVar19);
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        Log__Error(message,(MethodInfo *)0x0);
        uVar22 = uVar22 + 1;
      }
      else {
        if (uVar2 == 0) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        uVar21 = *(undefined8 *)(lVar17 + 0x20);
        if (uVar2 < 2) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        uVar9 = *(undefined8 *)(lVar17 + 0x28);
        uVar18 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar11 = System_Number__ParseInt32(uVar9,7,uVar18);
        if (pSVar6 == (System_Collections_Generic_Dictionary_string__int__o *)0x0)
        goto LAB_18053f20d;
        uVar12 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                           (pSVar6,uVar21,
                            Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
        pSVar14 = (__this->fields).ParentNodeRequire;
        if (pSVar14 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) goto LAB_18053f20d;
        puVar8 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_int>_Add__ + 0x18) + 0xc0)
                  + 0x90);
        (*(code *)*puVar8)(pSVar14,uVar12,uVar11,2,puVar8);
        uVar22 = uVar22 + 1;
      }
    }
  }
  pSVar7 = (__this->fields).childnode;
  if ((pSVar7 == (System_String_o *)0x0) || ((pSVar7->fields).m_stringLength == 0)) {
    return;
  }
  pSVar20 = (System_Collections_Generic_List_int__o *)
            FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar20);
  (__this->fields).ChildNodelist = pSVar20;
  pSVar7 = (__this->fields).childnode;
  lVar15 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar15 != 0) {
    if (*(int *)(lVar15 + 0x18) == 0) {
      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    *(undefined2 *)(lVar15 + 0x20) = 0x23;
    if ((pSVar7 != (System_String_o *)0x0) &&
       (lVar15 = System_String__SplitInternal(pSVar7,lVar15,0x7fffffff,0,0), lVar15 != 0)) {
      while( true ) {
        if ((int)*(uint *)(lVar15 + 0x18) <= (int)uVar23) {
          return;
        }
        if (*(uint *)(lVar15 + 0x18) <= uVar23) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        if (pSVar6 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) break;
        iVar13 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                           (pSVar6,*(undefined8 *)(lVar15 + 0x20 + (longlong)(int)uVar23 * 8),
                            Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
        pSVar20 = (__this->fields).ChildNodelist;
        if ((pSVar20 == (System_Collections_Generic_List_int__o *)0x0) ||
           (pSVar10 = (pSVar20->fields)._items, pSVar10 == (System_Int32_array *)0x0)) break;
        iVar3 = (pSVar20->fields)._size;
        if (iVar3 == (int)pSVar10->max_length) {
          puVar8 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) +
                      0xc0) + 0x60);
          (*(code *)*puVar8)(pSVar20,iVar3 + 1,puVar8);
        }
        pSVar10 = (pSVar20->fields)._items;
        uVar22 = (pSVar20->fields)._size;
        (pSVar20->fields)._size = uVar22 + 1;
        if (pSVar10 == (System_Int32_array *)0x0) break;
        if ((uint)pSVar10->max_length <= uVar22) {
          uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar21,0);
        }
        pSVar10->m_Items[(int)uVar22] = iVar13;
        piVar1 = &(pSVar20->fields)._version;
        *piVar1 = *piVar1 + 1;
        uVar23 = uVar23 + 1;
      }
    }
  }
LAB_18053f20d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



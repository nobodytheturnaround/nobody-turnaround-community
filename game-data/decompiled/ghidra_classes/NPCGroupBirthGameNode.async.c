// ==== NPCGroupBirthGameNode.<NodeCheckBirth>d__10$$MoveNext -> FUN_1804fc360 @ 1804fc360

void FUN_1804fc360(undefined4 *param_1)

{
  char *pcVar1;
  uint8_t avoidpriority;
  undefined4 uVar2;
  undefined8 *puVar3;
  Il2CppClass *pIVar4;
  Node_o *start;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_CoroutineManager_o *__this;
  float fVar6;
  intptr_t *piVar7;
  char cVar8;
  uint uVar9;
  Il2CppObject *pIVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  code *pcVar14;
  longlong lVar15;
  NPCConfigData_o *pNVar16;
  NPCNormal_o *__this_00;
  longlong lVar17;
  System_Action_o *pCallback;
  undefined8 uVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  float fVar22;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c36ef == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ff60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ff64 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36ef = '\x01';
  }
  lVar17 = *(longlong *)(param_1 + 0xc);
  pIVar10 = (Il2CppObject *)FUN_18011e230(NPCGroupBirthGameNode_<>c__DisplayClass10_0_TypeInfo);
  if (pIVar10 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar10[1].klass = *(Il2CppClass **)(param_1 + 10);
  if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar17 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = *(longlong *)(*(longlong *)(lVar17 + 0x38) + 0x58);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                     (lVar11,param_1[0xe],
                      Method_System_Collections_Generic_Dictionary<int,_List<Node>>_get_Item__);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar3 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)(Method_System_Collections_Generic_List<Node>_IndexOf__ + 0x18) + 0xc0)
            + 0x108);
  uVar9 = (*(code *)*puVar3)(*(undefined8 *)(lVar11 + 0x10),pIVar10[1].klass,0,
                             *(undefined4 *)(lVar11 + 0x18),puVar3);
  lVar11 = FUN_18011e230(System_Collections_Generic_List<Node>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (lVar11,Method_System_Collections_Generic_List<Node>__ctor__);
  fVar6 = DAT_182366608;
  uVar20 = 0;
  while( true ) {
    if (*(longlong *)(lVar17 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = *(longlong *)(*(longlong *)(lVar17 + 0x38) + 0x58);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (lVar12,param_1[0xe],
                        Method_System_Collections_Generic_Dictionary<int,_List<Node>>_get_Item__);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar12 + 0x18) <= (int)uVar20) break;
    if (*(longlong *)(lVar17 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = *(longlong *)(*(longlong *)(lVar17 + 0x38) + 0x58);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (lVar12,param_1[0xe],
                        Method_System_Collections_Generic_Dictionary<int,_List<Node>>_get_Item__);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar12 + 0x18) <= uVar20) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar12 = *(longlong *)(*(longlong *)(lVar12 + 0x10) + 0x20 + (longlong)(int)uVar20 * 8);
    pIVar4 = pIVar10[1].klass;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar8 = UnityEngine_Object__op_Equality(lVar12,pIVar4,0);
    if (cVar8 == '\0') {
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar13 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar12,0);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_88 = 0;
      local_80 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar14 == (code *)0x0) {
          uVar18 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826cade8 = pcVar14;
      }
      (*DAT_1826cade8)(lVar13,&local_88);
      if (pIVar10[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar13 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pIVar10[1].klass,0)
      ;
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_98 = 0;
      local_90 = 0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
        if (pcVar14 == (code *)0x0) {
          uVar18 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826cade8 = pcVar14;
      }
      (*DAT_1826cade8)(lVar13,&local_98);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_78 = local_98;
      local_70 = local_90;
      local_68 = local_88;
      local_60 = CONCAT44(local_60._4_4_,local_80);
      fVar22 = (float)UnityEngine_Vector3__Distance(&local_68,&local_78,0);
      if (fVar6 < fVar22) {
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<lossItemInfo>__Add
                  (lVar11,lVar12,Method_System_Collections_Generic_List<Node>_Add__);
      }
    }
    uVar20 = uVar20 + 1;
  }
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar19 = *(int *)(lVar11 + 0x18);
  if (iVar19 < 1) {
    iVar19 = 0;
    uVar20 = uVar9;
    do {
      if (uVar20 != uVar9) break;
      if (*(longlong *)(lVar17 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar11 = *(longlong *)(*(longlong *)(lVar17 + 0x38) + 0x58);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar11 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (lVar11,param_1[0xe],
                          Method_System_Collections_Generic_Dictionary<int,_List<Node>>_get_Item__);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar2 = *(undefined4 *)(lVar11 + 0x18);
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0(
                                       "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                       );
        if (pcVar14 == (code *)0x0) {
          uVar18 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar18,0);
        }
        DAT_1826cef00 = pcVar14;
      }
      uVar20 = (*DAT_1826cef00)(0,uVar2);
      iVar19 = iVar19 + 1;
    } while (iVar19 < 10);
  }
  else {
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cef00 = pcVar14;
    }
    uVar20 = (*DAT_1826cef00)(0,iVar19);
    if (*(longlong *)(lVar17 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = *(longlong *)(*(longlong *)(lVar17 + 0x38) + 0x58);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (lVar12,param_1[0xe],
                        Method_System_Collections_Generic_Dictionary<int,_List<Node>>_get_Item__);
    if (*(uint *)(lVar11 + 0x18) <= uVar20) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar3 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)(Method_System_Collections_Generic_List<Node>_IndexOf__ + 0x18) + 0xc0
                ) + 0x108);
    uVar20 = (*(code *)*puVar3)(*(undefined8 *)(lVar12 + 0x10),
                                *(undefined8 *)
                                 (*(longlong *)(lVar11 + 0x10) + 0x20 + (longlong)(int)uVar20 * 8),0
                                ,*(undefined4 *)(lVar12 + 0x18),puVar3);
  }
  if (*(longlong *)(lVar17 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (1 < *(int *)(*(longlong *)(lVar17 + 0x18) + 0x18)) {
    pIVar4 = pIVar10[1].klass;
    if (pIVar4 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)&(pIVar4->_1).byval_arg.bits == 0) {
      uVar18 = FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (uVar18,Method_System_Collections_Generic_List<GameObject>__ctor__);
      *(undefined8 *)&(pIVar4->_1).byval_arg.bits = uVar18;
    }
    if (pIVar10[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar11 = *(longlong *)&((pIVar10[1].klass)->_1).byval_arg.bits;
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar11 + 0x18)) {
      System_Array__Clear(*(undefined8 *)(lVar11 + 0x10),0);
      *(undefined4 *)(lVar11 + 0x18) = 0;
    }
    *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
    fVar6 = DAT_182365f50;
    if (*(longlong *)(lVar17 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    avoidpriority = *(uint8_t *)(*(longlong *)(lVar17 + 0x38) + 0xa0);
    uVar21 = 0;
    while( true ) {
      lVar11 = *(longlong *)(lVar17 + 0x18);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((int)*(uint *)(lVar11 + 0x18) <= (int)uVar21) break;
      if (*(uint *)(lVar11 + 0x18) <= uVar21) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0x10) + 0x20 + (longlong)(int)uVar21 * 8);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar18 = *(undefined8 *)(lVar11 + 0x60);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar12 = UnityEngine_Object__Instantiate<object>
                         (uVar18,Method_UnityEngine_Object_Instantiate<GameObject>__);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar13 = UnityEngine_GameObject__get_transform(lVar12,0);
      lVar15 = UnityEngine_GameObject__Find(STR_NPC_26d6378,0);
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar18 = UnityEngine_GameObject__get_transform(lVar15,0);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Transform__SetParent(lVar13,uVar18,0);
      uVar18 = UnityEngine_GameObject__GetComponent<Renderer>
                         (lVar12,Method_UnityEngine_GameObject_GetComponent<NPCConfigData>__);
      cVar8 = UnityEngine_Object__op_Equality(uVar18,0,0);
      if (cVar8 != '\0') {
        UnityEngine_GameObject__AddComponent<object>
                  (lVar12,Method_UnityEngine_GameObject_AddComponent<NPCConfigData>__);
      }
      lVar13 = UnityEngine_GameObject__GetComponent<Renderer>
                         (lVar12,Method_UnityEngine_GameObject_GetComponent<NPCConfigData>__);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(longlong *)(lVar13 + 0x88) = lVar11;
      pNVar16 = (NPCConfigData_o *)UnityEngine_GameObject__GetComponent<Renderer>(lVar12);
      if (pNVar16 == (NPCConfigData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      NPCConfigData__Init(pNVar16,(MethodInfo *)0x0);
      uVar18 = UnityEngine_GameObject__GetComponent<Renderer>
                         (lVar12,Method_UnityEngine_GameObject_GetComponent<NPCNormal>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar8 = UnityEngine_Object__op_Equality(uVar18,0,0);
      if (cVar8 != '\0') {
        UnityEngine_GameObject__AddComponent<object>
                  (lVar12,Method_UnityEngine_GameObject_AddComponent<NPCNormal>__);
      }
      __this_00 = (NPCNormal_o *)
                  UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar12,Method_UnityEngine_GameObject_GetComponent<NPCNormal>__);
      if (*(longlong *)(lVar17 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar11 = *(longlong *)(*(longlong *)(lVar17 + 0x38) + 0x58);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar11 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (lVar11,param_1[0xe],
                          Method_System_Collections_Generic_Dictionary<int,_List<Node>>_get_Item__);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar11 + 0x18) <= uVar9) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      start = *(Node_o **)(*(longlong *)(lVar11 + 0x10) + 0x20 + (longlong)(int)uVar9 * 8);
      if (*(longlong *)(lVar17 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar11 = *(longlong *)(*(longlong *)(lVar17 + 0x38) + 0x58);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar11 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (lVar11,param_1[0xe],
                          Method_System_Collections_Generic_Dictionary<int,_List<Node>>_get_Item__);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar11 + 0x18) <= uVar20) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      if (__this_00 == (NPCNormal_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      NPCNormal__StartNav(__this_00,start,
                          *(Node_o **)
                           (*(longlong *)(lVar11 + 0x10) + 0x20 + (longlong)(int)uVar20 * 8),
                          avoidpriority,true,(MethodInfo *)0x0);
      pNVar16 = (NPCConfigData_o *)
                UnityEngine_GameObject__GetComponent<Renderer>
                          (lVar12,Method_UnityEngine_GameObject_GetComponent<NPCConfigData>__);
      if (pNVar16 == (NPCConfigData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      NPCConfigData__SetAgentSpeed(pNVar16,fVar6,(MethodInfo *)0x0);
      if (pIVar10[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined1 *)&((pIVar10[1].klass)->_1).this_arg.data = 1;
      if (pIVar10[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar11 = *(longlong *)&((pIVar10[1].klass)->_1).byval_arg.bits;
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      System_Collections_Generic_List<lossItemInfo>__Add(lVar11,lVar12);
      uVar21 = uVar21 + 1;
    }
    if (*(longlong *)(lVar17 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pcVar1 = (char *)(*(longlong *)(lVar17 + 0x38) + 0xa0);
    *pcVar1 = *pcVar1 + '\x01';
    if (pIVar10[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar17 = *(longlong *)&((pIVar10[1].klass)->_1).byval_arg.bits;
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar17 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar17 = *(longlong *)(*(longlong *)(lVar17 + 0x10) + 0x20);
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar17 = UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar17,Method_UnityEngine_GameObject_GetComponent<NPCNormal>__);
    if (pIVar10[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar11 = *(longlong *)&((pIVar10[1].klass)->_1).byval_arg.bits;
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar11 + 0x18) < 2) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar17 + 0x98) = *(undefined8 *)(*(longlong *)(lVar11 + 0x10) + 0x28);
    if (pIVar10[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar17 = *(longlong *)&((pIVar10[1].klass)->_1).byval_arg.bits;
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar17 + 0x18) < 2) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar17 = *(longlong *)(*(longlong *)(lVar17 + 0x10) + 0x28);
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar17 = UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar17,Method_UnityEngine_GameObject_GetComponent<NPCNormal>__);
    if (pIVar10[1].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar11 = *(longlong *)&((pIVar10[1].klass)->_1).byval_arg.bits;
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar11 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar17 + 0x98) = *(undefined8 *)(*(longlong *)(lVar11 + 0x10) + 0x20);
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar5->fields).m_CoroutineManager;
    pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar7 = Method_NPCGroupBirthGameNode_<>c__DisplayClass10_0_<NodeCheckBirth>b__0__;
    (pCallback->fields).super.super.method_ptr =
         *Method_NPCGroupBirthGameNode_<>c__DisplayClass10_0_<NodeCheckBirth>b__0__;
    (pCallback->fields).super.super.method = (intptr_t)piVar7;
    (pCallback->fields).super.super.m_target = pIVar10;
    if (__this == (FrameWork_CoroutineManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_CoroutineManager__CallDelay(__this,fVar6,pCallback,(MethodInfo *)0x0);
  }
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}



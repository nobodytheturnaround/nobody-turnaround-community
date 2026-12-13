// ==== FrameWork.AudioManager.<PlayMusic>d__47$$MoveNext -> FUN_18027ca20 @ 18027ca20

void FUN_18027ca20(int *param_1,ET_ETTask_AudioClip__o *param_2)

{
  int32_t *piVar1;
  FrameWork_ClipInfo_o *pFVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  FrameWork_AudioManager_o *__this;
  FrameWork_GameManager_o *pFVar6;
  ResTools_o *__this_00;
  System_Collections_Generic_List_ClipInfo__o *pSVar7;
  FrameWork_ClipInfo_array *pFVar8;
  undefined8 *puVar9;
  UnityEngine_AudioSource_o *pUVar10;
  char cVar11;
  UnityEngine_AudioClip_o *pUVar12;
  code *pcVar13;
  undefined8 uVar14;
  ET_ETTask_AudioClip__o *pEVar15;
  ET_ETTask_AudioClip__o *local_res10;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  local_res10 = param_2;
  if (DAT_1826c08d2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x500a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x500ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08d2 = '\x01';
  }
  __this = *(FrameWork_AudioManager_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar15 = *(ET_ETTask_AudioClip__o **)(param_1 + 0xe);
    if (pEVar15 == (ET_ETTask_AudioClip__o *)0x0) {
      pEVar15 = (ET_ETTask_AudioClip__o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      bVar3 = (ET_ETTask<AudioClip>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar15->klass->_2).typeHierarchyDepth < bVar3) ||
         ((pEVar15->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] !=
          (Il2CppClass *)ET_ETTask<AudioClip>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar15);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar12 = FrameWork_AudioManager__GetAudioClip
                        (__this,*(System_String_o **)(param_1 + 0xc),(MethodInfo *)0x0);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar11 = UnityEngine_Object__op_Equality(pUVar12,0);
    if (cVar11 == '\0') goto LAB_18027cc7e;
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar6->fields).m_ResTools;
    if (__this_00 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar15 = ResTools__LoadAudio(__this_00,*(System_String_o **)(param_1 + 0xc),
                                  (System_Action_AudioClip__o *)0x0,(MethodInfo *)0x0);
    if (pEVar15 == (ET_ETTask_AudioClip__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar15;
    if ((pEVar15->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AudioClip__o **)(param_1 + 0xe) = pEVar15;
      FUN_181240ef0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AudioClip>,_AudioManager_<PlayMusic>d__47>__
                   );
      return;
    }
  }
  if (pEVar15 == (ET_ETTask_AudioClip__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar12 = (UnityEngine_AudioClip_o *)
            ET_ETTask<GameObject>__GetResult(pEVar15,Method_ET_ETTask<AudioClip>_GetResult__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar11 = UnityEngine_Object__op_Inequality(pUVar12,0,0);
  if (cVar11 != '\0') {
    uVar14 = *(undefined8 *)(param_1 + 0xc);
    if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar7 = (__this->fields).cliplist;
    if (pSVar7 == (System_Collections_Generic_List_ClipInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar4 = (pSVar7->fields)._size;
    pFVar8 = (pSVar7->fields)._items;
    if (pFVar8 == (FrameWork_ClipInfo_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (iVar4 == (int)pFVar8->max_length) {
      puVar9 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<ClipInfo>_Add__ + 0x18) +
                  0xc0) + 0x60);
      (*(code *)*puVar9)(pSVar7,iVar4 + 1,puVar9);
    }
    pFVar8 = (pSVar7->fields)._items;
    uVar5 = (pSVar7->fields)._size;
    (pSVar7->fields)._size = uVar5 + 1;
    if (pFVar8 == (FrameWork_ClipInfo_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)pFVar8->max_length <= uVar5) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    local_48 = (undefined4)uVar14;
    uStack_44 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uStack_40 = SUB84(pUVar12,0);
    uStack_3c = (undefined4)((ulonglong)pUVar12 >> 0x20);
    pFVar2 = pFVar8->m_Items + (int)uVar5;
    *(undefined4 *)&(pFVar2->fields).clipname = local_48;
    *(undefined4 *)((longlong)&(pFVar2->fields).clipname + 4) = uStack_44;
    *(undefined4 *)&(pFVar2->fields).clip = uStack_40;
    *(undefined4 *)((longlong)&(pFVar2->fields).clip + 4) = uStack_3c;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
  }
LAB_18027cc7e:
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar11 = UnityEngine_Object__op_Inequality(pUVar12,0,0);
  if (cVar11 != '\0') {
    if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar10 = (__this->fields).musicSource;
    if (pUVar10 == (UnityEngine_AudioSource_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_AudioSource__set_clip(pUVar10,pUVar12,0);
    pUVar10 = (__this->fields).musicSource;
    if (pUVar10 == (UnityEngine_AudioSource_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826d4260 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0(
                                     "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                     );
      if (pcVar13 == (code *)0x0) {
        uVar14 = FUN_180116240(
                              "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar14,0);
      }
      DAT_1826d4260 = pcVar13;
    }
    (*DAT_1826d4260)(pUVar10,0);
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== FrameWork.AudioManager.<PlayMusicArray>d__48$$MoveNext -> FUN_18027cdf0 @ 18027cdf0

void FUN_18027cdf0(int *param_1,ET_ETTask_AudioClip__o *param_2)

{
  int32_t *piVar1;
  FrameWork_ClipInfo_o *pFVar2;
  byte bVar3;
  int iVar4;
  FrameWork_AudioManager_o *__this;
  FrameWork_GameManager_o *pFVar5;
  ResTools_o *__this_00;
  longlong lVar6;
  System_Collections_Generic_List_ClipInfo__o *pSVar7;
  FrameWork_ClipInfo_array *pFVar8;
  undefined8 *puVar9;
  System_Collections_Generic_List_AudioClip__o *pSVar10;
  char cVar11;
  uint uVar12;
  UnityEngine_AudioClip_o *pUVar13;
  undefined8 uVar14;
  ET_ETTask_AudioClip__o *pEVar15;
  ET_ETTask_AudioClip__o *local_res10;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c094c == '\0') {
    local_48 = 0;
    uStack_40 = (UnityEngine_AudioClip_o *)0x0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x500a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x500a4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c094c = '\x01';
  }
  __this = *(FrameWork_AudioManager_o **)(param_1 + 10);
  if (*param_1 != 0) {
    if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar10 = (__this->fields).LoopBgMusiclist;
    if (pSVar10 == (System_Collections_Generic_List_AudioClip__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < (pSVar10->fields)._size) {
      System_Array__Clear((pSVar10->fields)._items,0);
      (pSVar10->fields)._size = 0;
    }
    piVar1 = &(pSVar10->fields)._version;
    *piVar1 = *piVar1 + 1;
    param_1[0xe] = 0;
    uVar12 = 0;
    goto LAB_18027cf13;
  }
  pEVar15 = *(ET_ETTask_AudioClip__o **)(param_1 + 0x10);
  if (pEVar15 == (ET_ETTask_AudioClip__o *)0x0) {
    pEVar15 = (ET_ETTask_AudioClip__o *)0x0;
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    *param_1 = -1;
  }
  else {
    bVar3 = (ET_ETTask<AudioClip>_TypeInfo->_2).typeHierarchyDepth;
    if (((pEVar15->klass->_2).typeHierarchyDepth < bVar3) ||
       ((pEVar15->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] !=
        (Il2CppClass *)ET_ETTask<AudioClip>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pEVar15);
    }
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    *param_1 = -1;
  }
  while( true ) {
    if (pEVar15 == (ET_ETTask_AudioClip__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar13 = (UnityEngine_AudioClip_o *)
              ET_ETTask<GameObject>__GetResult(pEVar15,Method_ET_ETTask<AudioClip>_GetResult__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar11 = UnityEngine_Object__op_Inequality(pUVar13,0,0);
    if (cVar11 != '\0') {
      lVar6 = *(longlong *)(param_1 + 0xc);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar6 + 0x18) <= (uint)param_1[0xe]) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      uVar14 = *(undefined8 *)(lVar6 + 0x20 + (longlong)param_1[0xe] * 8);
      if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar7 = (__this->fields).cliplist;
      if (pSVar7 == (System_Collections_Generic_List_ClipInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar4 = (pSVar7->fields)._size;
      pFVar8 = (pSVar7->fields)._items;
      if (pFVar8 == (FrameWork_ClipInfo_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (iVar4 == (int)pFVar8->max_length) {
        puVar9 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<ClipInfo>_Add__ + 0x18) +
                    0xc0) + 0x60);
        (*(code *)*puVar9)(pSVar7,iVar4 + 1,puVar9);
      }
      pFVar8 = (pSVar7->fields)._items;
      uVar12 = (pSVar7->fields)._size;
      (pSVar7->fields)._size = uVar12 + 1;
      if (pFVar8 == (FrameWork_ClipInfo_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_48 = uVar14;
      uStack_40 = pUVar13;
      if ((uint)pFVar8->max_length <= uVar12) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      local_48._0_4_ = (undefined4)uVar14;
      local_48._4_4_ = (undefined4)((ulonglong)uVar14 >> 0x20);
      uStack_40._0_4_ = SUB84(pUVar13,0);
      uStack_40._4_4_ = (undefined4)((ulonglong)pUVar13 >> 0x20);
      pFVar2 = pFVar8->m_Items + (int)uVar12;
      *(undefined4 *)&(pFVar2->fields).clipname = (undefined4)local_48;
      *(undefined4 *)((longlong)&(pFVar2->fields).clipname + 4) = local_48._4_4_;
      *(undefined4 *)&(pFVar2->fields).clip = (undefined4)uStack_40;
      *(undefined4 *)((longlong)&(pFVar2->fields).clip + 4) = uStack_40._4_4_;
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
    }
    do {
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar11 = UnityEngine_Object__op_Inequality(pUVar13,0,0);
      if (cVar11 != '\0') {
        if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar10 = (__this->fields).LoopBgMusiclist;
        if (pSVar10 == (System_Collections_Generic_List_AudioClip__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        System_Collections_Generic_List<lossItemInfo>__Add
                  (pSVar10,pUVar13,Method_System_Collections_Generic_List<AudioClip>_Add__);
      }
      param_1[0xe] = param_1[0xe] + 1;
      uVar12 = param_1[0xe];
LAB_18027cf13:
      lVar6 = *(longlong *)(param_1 + 0xc);
      if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((int)*(uint *)(lVar6 + 0x18) <= (int)uVar12) {
        *param_1 = -2;
        if (*(longlong *)(param_1 + 2) == 0) {
          return;
        }
        FUN_180c999f0();
        return;
      }
      if (*(uint *)(lVar6 + 0x18) <= uVar12) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar13 = FrameWork_AudioManager__GetAudioClip
                          (__this,*(System_String_o **)(lVar6 + 0x20 + (longlong)(int)uVar12 * 8),
                           (MethodInfo *)0x0);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar11 = UnityEngine_Object__op_Equality(pUVar13);
    } while (cVar11 == '\0');
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar5->fields).m_ResTools;
    lVar6 = *(longlong *)(param_1 + 0xc);
    if (lVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar6 + 0x18) <= (uint)param_1[0xe]) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if (__this_00 == (ResTools_o *)0x0) break;
    pEVar15 = ResTools__LoadAudio(__this_00,
                                  *(System_String_o **)(lVar6 + 0x20 + (longlong)param_1[0xe] * 8),
                                  (System_Action_AudioClip__o *)0x0,(MethodInfo *)0x0);
    if (pEVar15 == (ET_ETTask_AudioClip__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar15;
    if ((pEVar15->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AudioClip__o **)(param_1 + 0x10) = pEVar15;
      FUN_1812410d0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AudioClip>,_AudioManager_<PlayMusicArray>d__48>__
                   );
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FrameWork.AudioManager.<PlaySound>d__42$$MoveNext -> FUN_18027d250 @ 18027d250

void FUN_18027d250(int *param_1,ET_ETTask_AudioClip__o *param_2)

{
  int32_t *piVar1;
  FrameWork_ClipInfo_o *pFVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  FrameWork_AudioManager_o *__this;
  FrameWork_GameManager_o *pFVar6;
  ResTools_o *__this_00;
  System_Collections_Generic_List_ClipInfo__o *pSVar7;
  FrameWork_ClipInfo_array *pFVar8;
  undefined8 *puVar9;
  UnityEngine_AudioSource_o *pUVar10;
  char cVar11;
  UnityEngine_AudioClip_o *pUVar12;
  undefined8 uVar13;
  ET_ETTask_AudioClip__o *pEVar14;
  ET_ETTask_AudioClip__o *local_res10;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  local_res10 = param_2;
  if (DAT_1826c087b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x500d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x500d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c087b = '\x01';
  }
  __this = *(FrameWork_AudioManager_o **)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar14 = *(ET_ETTask_AudioClip__o **)(param_1 + 0xe);
    if (pEVar14 == (ET_ETTask_AudioClip__o *)0x0) {
      pEVar14 = (ET_ETTask_AudioClip__o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      bVar3 = (ET_ETTask<AudioClip>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar14->klass->_2).typeHierarchyDepth < bVar3) ||
         ((pEVar14->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] !=
          (Il2CppClass *)ET_ETTask<AudioClip>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar14);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  else {
    if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar12 = FrameWork_AudioManager__GetAudioClip
                        (__this,*(System_String_o **)(param_1 + 0xc),(MethodInfo *)0x0);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar11 = UnityEngine_Object__op_Equality(pUVar12,0);
    if (cVar11 == '\0') goto LAB_18027d4ae;
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar6->fields).m_ResTools;
    if (__this_00 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar14 = ResTools__LoadAudio(__this_00,*(System_String_o **)(param_1 + 0xc),
                                  (System_Action_AudioClip__o *)0x0,(MethodInfo *)0x0);
    if (pEVar14 == (ET_ETTask_AudioClip__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar14;
    if ((pEVar14->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AudioClip__o **)(param_1 + 0xe) = pEVar14;
      FUN_1812412c0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AudioClip>,_AudioManager_<PlaySound>d__42>__
                   );
      return;
    }
  }
  if (pEVar14 == (ET_ETTask_AudioClip__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar12 = (UnityEngine_AudioClip_o *)
            ET_ETTask<GameObject>__GetResult(pEVar14,Method_ET_ETTask<AudioClip>_GetResult__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar11 = UnityEngine_Object__op_Inequality(pUVar12,0,0);
  if (cVar11 != '\0') {
    uVar13 = *(undefined8 *)(param_1 + 0xc);
    if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar7 = (__this->fields).cliplist;
    if (pSVar7 == (System_Collections_Generic_List_ClipInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar4 = (pSVar7->fields)._size;
    pFVar8 = (pSVar7->fields)._items;
    if (pFVar8 == (FrameWork_ClipInfo_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (iVar4 == (int)pFVar8->max_length) {
      puVar9 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<ClipInfo>_Add__ + 0x18) +
                  0xc0) + 0x60);
      (*(code *)*puVar9)(pSVar7,iVar4 + 1,puVar9);
    }
    pFVar8 = (pSVar7->fields)._items;
    uVar5 = (pSVar7->fields)._size;
    (pSVar7->fields)._size = uVar5 + 1;
    if (pFVar8 == (FrameWork_ClipInfo_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)pFVar8->max_length <= uVar5) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    local_48 = (undefined4)uVar13;
    uStack_44 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uStack_40 = SUB84(pUVar12,0);
    uStack_3c = (undefined4)((ulonglong)pUVar12 >> 0x20);
    pFVar2 = pFVar8->m_Items + (int)uVar5;
    *(undefined4 *)&(pFVar2->fields).clipname = local_48;
    *(undefined4 *)((longlong)&(pFVar2->fields).clipname + 4) = uStack_44;
    *(undefined4 *)&(pFVar2->fields).clip = uStack_40;
    *(undefined4 *)((longlong)&(pFVar2->fields).clip + 4) = uStack_3c;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
  }
LAB_18027d4ae:
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar11 = UnityEngine_Object__op_Inequality(pUVar12,0,0);
  if (cVar11 != '\0') {
    if (__this == (FrameWork_AudioManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pUVar10 = (__this->fields).soundSource;
    if (pUVar10 == (UnityEngine_AudioSource_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_AudioSource__PlayOneShot(pUVar10,pUVar12,0);
  }
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== FrameWork.AudioManager.<PreLoadAudio>d__38$$MoveNext -> FUN_18027d5c0 @ 18027d5c0

void FUN_18027d5c0(int *param_1,ET_ETTask_AudioClip__o *param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  longlong lVar3;
  FrameWork_GameManager_o *pFVar4;
  ResTools_o *__this;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  FrameWork_PlayerManager_o *pFVar9;
  PlayerConf_o *pPVar10;
  char cVar11;
  undefined8 uVar12;
  code *pcVar13;
  uint uVar14;
  ET_ETTask_AudioClip__o *pEVar15;
  undefined4 uVar16;
  ET_ETTask_AudioClip__o *local_res10;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c08ad == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50100 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50104 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08ad = '\x01';
  }
  lVar3 = *(longlong *)(param_1 + 4);
  if (*param_1 != 0) {
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar5 = *(longlong *)(lVar3 + 0x68);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (0 < *(int *)(lVar5 + 0x18)) {
      System_Array__Clear(*(undefined8 *)(lVar5 + 0x10),0,*(int *)(lVar5 + 0x18),0);
      *(undefined4 *)(lVar5 + 0x18) = 0;
    }
    *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    param_1[8] = 0;
    uVar14 = 0;
    goto LAB_18027d6e3;
  }
  pEVar15 = *(ET_ETTask_AudioClip__o **)(param_1 + 10);
  if (pEVar15 == (ET_ETTask_AudioClip__o *)0x0) {
    pEVar15 = (ET_ETTask_AudioClip__o *)0x0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    *param_1 = -1;
  }
  else {
    bVar2 = (ET_ETTask<AudioClip>_TypeInfo->_2).typeHierarchyDepth;
    if (((pEVar15->klass->_2).typeHierarchyDepth < bVar2) ||
       ((pEVar15->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
        (Il2CppClass *)ET_ETTask<AudioClip>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pEVar15);
    }
    param_1[10] = 0;
    param_1[0xb] = 0;
    *param_1 = -1;
  }
  while( true ) {
    if (pEVar15 == (ET_ETTask_AudioClip__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar12 = ET_ETTask<GameObject>__GetResult(pEVar15,Method_ET_ETTask<AudioClip>_GetResult__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar11 = UnityEngine_Object__op_Inequality(uVar12,0,0);
    if (cVar11 != '\0') {
      lVar5 = *(longlong *)(param_1 + 6);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar5 + 0x18) <= (uint)param_1[8]) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      uVar6 = *(undefined8 *)(lVar5 + 0x20 + (longlong)param_1[8] * 8);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar5 = *(longlong *)(lVar3 + 0x68);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(lVar5 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar5 + 0x18) == *(int *)(*(longlong *)(lVar5 + 0x10) + 0x18)) {
        puVar7 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<ClipInfo>_Add__ + 0x18) +
                    0xc0) + 0x60);
        (*(code *)*puVar7)(lVar5,*(int *)(lVar5 + 0x18) + 1,puVar7);
      }
      lVar8 = *(longlong *)(lVar5 + 0x10);
      uVar14 = *(uint *)(lVar5 + 0x18);
      *(uint *)(lVar5 + 0x18) = uVar14 + 1;
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_48 = uVar6;
      uStack_40 = uVar12;
      if (*(uint *)(lVar8 + 0x18) <= uVar14) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      local_48._0_4_ = (undefined4)uVar6;
      local_48._4_4_ = (undefined4)((ulonglong)uVar6 >> 0x20);
      uStack_40._0_4_ = (undefined4)uVar12;
      uStack_40._4_4_ = (undefined4)((ulonglong)uVar12 >> 0x20);
      puVar1 = (undefined4 *)(lVar8 + ((longlong)(int)uVar14 + 2) * 0x10);
      *puVar1 = (undefined4)local_48;
      puVar1[1] = local_48._4_4_;
      puVar1[2] = (undefined4)uStack_40;
      puVar1[3] = uStack_40._4_4_;
      *(int *)(lVar5 + 0x1c) = *(int *)(lVar5 + 0x1c) + 1;
    }
    param_1[8] = param_1[8] + 1;
    uVar14 = param_1[8];
LAB_18027d6e3:
    lVar5 = *(longlong *)(param_1 + 6);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((int)*(uint *)(lVar5 + 0x18) <= (int)uVar14) break;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar4 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar4->fields).m_ResTools;
    if (*(uint *)(lVar5 + 0x18) <= uVar14) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if (__this == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar15 = ResTools__LoadAudio(__this,*(System_String_o **)
                                          (lVar5 + 0x20 + (longlong)(int)uVar14 * 8),
                                  (System_Action_AudioClip__o *)0x0,(MethodInfo *)0x0);
    if (pEVar15 == (ET_ETTask_AudioClip__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar15;
    if ((pEVar15->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AudioClip__o **)(param_1 + 10) = pEVar15;
      FUN_18042fba0(param_1 + 2,&local_res10,param_1,
                    Method_ET_ETAsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AudioClip>,_AudioManager_<PreLoadAudio>d__38>__
                   );
      return;
    }
  }
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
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
  pPVar10 = (pFVar9->fields).PlayerConf;
  if (pPVar10 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar3 + 0x50) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_AudioSource__set_volume(*(longlong *)(lVar3 + 0x50),(pPVar10->fields).soundVolum,0);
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
  pPVar10 = (pFVar9->fields).PlayerConf;
  if (pPVar10 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar3 + 0x48) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_AudioSource__set_volume(*(longlong *)(lVar3 + 0x48),(pPVar10->fields).musicVolum,0);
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
  pPVar10 = (pFVar9->fields).PlayerConf;
  if (pPVar10 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar3 + 0x58) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_AudioSource__set_volume(*(longlong *)(lVar3 + 0x58),(pPVar10->fields).soundVolum,0);
  lVar5 = *(longlong *)(lVar3 + 0x50);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d4328 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.AudioSource::get_volume()");
    if (pcVar13 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.AudioSource::get_volume()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826d4328 = pcVar13;
  }
  uVar16 = (*DAT_1826d4328)(lVar5);
  *(undefined4 *)(lVar3 + 0x14) = uVar16;
  lVar5 = *(longlong *)(lVar3 + 0x48);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d4328 == (code *)0x0) {
    pcVar13 = (code *)FUN_180117fa0("UnityEngine.AudioSource::get_volume()");
    if (pcVar13 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.AudioSource::get_volume()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826d4328 = pcVar13;
  }
  uVar16 = (*DAT_1826d4328)(lVar5);
  *(undefined4 *)(lVar3 + 0x18) = uVar16;
  *param_1 = -2;
  if (*(ET_ETTask_o **)(param_1 + 2) == (ET_ETTask_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask__SetResult(*(ET_ETTask_o **)(param_1 + 2),(MethodInfo *)0x0);
  return;
}



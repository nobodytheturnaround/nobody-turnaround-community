// ==== FrameWork.AssetBundleManager.<LoadBundleAsync>d__19$$MoveNext -> FUN_180277c30 @ 180277c30

void FUN_180277c30(int *param_1,System_Threading_Tasks_Task_ABInfo__o *param_2)

{
  FrameWork_AssetBundleManager_o *__this;
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  System_String_o *pSVar5;
  System_String_array *pSVar6;
  System_Threading_Tasks_Task_ABInfo__o *pSVar7;
  undefined8 uVar8;
  System_Threading_Tasks_Task_ABInfo__o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c08d8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd6c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08d8 = '\x01';
  }
  __this = *(FrameWork_AssetBundleManager_o **)(param_1 + 10);
  if (*param_1 != 0) {
    if (*(longlong *)(param_1 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar5 = (System_String_o *)System_String__ToLower(*(longlong *)(param_1 + 8),0);
    *(System_String_o **)(param_1 + 8) = pSVar5;
    if (__this == (FrameWork_AssetBundleManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar6 = FrameWork_AssetBundleManager___GetSortedDependencies(__this,pSVar5,(MethodInfo *)0x0);
    *(System_String_array **)(param_1 + 0xe) = pSVar6;
    param_1[0x10] = 0;
    uVar4 = 0;
    goto LAB_180277d13;
  }
  pSVar7 = *(System_Threading_Tasks_Task_ABInfo__o **)(param_1 + 0x12);
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *param_1 = -1;
  do {
    lVar2 = Method_System_Runtime_CompilerServices_TaskAwaiter<ABInfo>_GetResult__;
    System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(pSVar7,0);
    if (pSVar7 == (System_Threading_Tasks_Task_ABInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar1 = *(longlong *)(lVar2 + 0x18);
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    lVar2 = *(longlong *)(lVar2 + 0x18);
    if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar2);
    }
    (**(code **)**(undefined8 **)(lVar2 + 0xc0))(pSVar7,**(undefined8 **)(lVar1 + 0xc0));
    do {
      param_1[0x10] = param_1[0x10] + 1;
      uVar4 = param_1[0x10];
LAB_180277d13:
      lVar2 = *(longlong *)(param_1 + 0xe);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((int)*(uint *)(lVar2 + 0x18) <= (int)uVar4) {
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        *param_1 = -2;
        FUN_180c995f0(param_1 + 2);
        return;
      }
      if (*(uint *)(lVar2 + 0x18) <= uVar4) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pSVar5 = *(System_String_o **)(lVar2 + 0x20 + (longlong)(int)uVar4 * 8);
    } while ((pSVar5 == (System_String_o *)0x0) || ((pSVar5->fields).m_stringLength == 0));
    if (__this == (FrameWork_AssetBundleManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar7 = FrameWork_AssetBundleManager__LoadOneBundleAsync
                       (__this,pSVar5,SUB41(param_1[0xc],0),(MethodInfo *)0x0);
    if (pSVar7 == (System_Threading_Tasks_Task_ABInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pSVar7;
    cVar3 = System_Threading_Tasks_Task__get_IsCompleted(pSVar7);
    if (cVar3 == '\0') {
      *param_1 = 0;
      *(System_Threading_Tasks_Task_ABInfo__o **)(param_1 + 0x12) = pSVar7;
      FUN_1810c7ab0(param_1 + 2,&local_res10,param_1,
                    **(undefined8 **)
                      (
                      Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<ABInfo>,_AssetBundleManager_<LoadBundleAsync>d__19>__
                      + 0x30));
      return;
    }
  } while( true );
}


// ==== FrameWork.AssetBundleManager.<LoadCommonAssetBundles>d__18$$MoveNext -> FUN_180277e90 @ 180277e90

void FUN_180277e90(int *param_1,System_Threading_Tasks_Task_ABInfo__o *param_2)

{
  byte bVar1;
  FrameWork_AssetBundleManager_o *__this;
  bool bVar2;
  int *piVar3;
  char cVar4;
  UnityEngine_Object_o *pUVar5;
  System_String_o *pSVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong lVar10;
  FrameWork_MessageManager_o *pFVar11;
  System_Object_array *pSVar12;
  Il2CppObject *pIVar13;
  System_Threading_Tasks_Task_ABInfo__o *pSVar14;
  longlong *plVar15;
  longlong *plVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  System_Threading_Tasks_Task_ABInfo__o *local_res10;
  int *local_res18;
  int *local_res20;
  int local_a8 [8];
  FrameWork_AssetBundleManager_o *local_88;
  longlong local_68;
  longlong lStack_60;
  undefined8 local_58;
  
  local_res10 = param_2;
  local_res20 = param_1;
  if (DAT_1826c08c5 == '\0') {
    local_68 = 0;
    lStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fd74 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08c5 = '\x01';
  }
  local_res18 = local_a8;
  iVar19 = *param_1;
  __this = *(FrameWork_AssetBundleManager_o **)(param_1 + 8);
  local_88 = __this;
  if (iVar19 == 0) {
    pSVar14 = *(System_Threading_Tasks_Task_ABInfo__o **)(param_1 + 0xe);
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    iVar19 = -1;
    *param_1 = -1;
    local_res18 = local_a8;
  }
  else {
    piVar3 = local_a8;
    if (iVar19 == 1) goto LAB_180278488;
    if (__this == (FrameWork_AssetBundleManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res18 = local_a8;
    pSVar14 = FrameWork_AssetBundleManager__LoadOneBundleAsync
                        (__this,STR_Bundle_270fd00,true,(MethodInfo *)0x0);
    if (pSVar14 == (System_Threading_Tasks_Task_ABInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pSVar14;
    cVar4 = System_Threading_Tasks_Task__get_IsCompleted(pSVar14,0);
    if (cVar4 == '\0') {
      *param_1 = 0;
      *(System_Threading_Tasks_Task_ABInfo__o **)(param_1 + 0xe) = pSVar14;
      FUN_1810c7ce0(param_1 + 2,&local_res10,param_1,
                    **(undefined8 **)
                      (
                      Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<ABInfo>,_AssetBundleManager_<LoadCommonAssetBundles>d__18>__
                      + 0x30));
      return;
    }
  }
  lVar8 = Method_System_Runtime_CompilerServices_TaskAwaiter<ABInfo>_GetResult__;
  System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(pSVar14,0);
  if (pSVar14 == (System_Threading_Tasks_Task_ABInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar10 = *(longlong *)(lVar8 + 0x18);
  if ((*(byte *)(lVar10 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar10);
  }
  lVar8 = *(longlong *)(lVar8 + 0x18);
  if ((*(byte *)(lVar8 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar8);
  }
  (**(code **)**(undefined8 **)(lVar8 + 0xc0))(pSVar14,**(undefined8 **)(lVar10 + 0xc0));
  if (__this == (FrameWork_AssetBundleManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar5 = FrameWork_AssetBundleManager__GetAsset
                     (__this,STR_Bundle_270fd00,STR_AssetBundleManifest_27114c8,(MethodInfo *)0x0);
  if (pUVar5 == (UnityEngine_Object_o *)0x0) {
    pUVar5 = (UnityEngine_Object_o *)0x0;
  }
  else {
    bVar1 = (UnityEngine_AssetBundleManifest_TypeInfo->_2).typeHierarchyDepth;
    if (((pUVar5->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pUVar5->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)UnityEngine_AssetBundleManifest_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pUVar5);
    }
  }
  if (DAT_1826c08e1 == '\0') {
    local_68 = 0;
    lStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a98 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8a9c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08e1 = '\x01';
  }
  FrameWork_AssetBundleManager_TypeInfo->static_fields->_AssetBundleManifest_k__BackingField =
       (UnityEngine_AssetBundleManifest_o *)pUVar5;
  pSVar6 = FrameWork_PathHelper__get_AppHotfixResPath((MethodInfo *)0x0);
  if ((((System_IO_Path_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_IO_Path_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  System_IO_Path__Combine(pSVar6,STR_Version_txt_2711398,0);
  cVar4 = System_IO_File__Exists();
  if (cVar4 == '\0') {
    if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    Log__Error(STR________version_txt________________2710e88,(MethodInfo *)0x0);
  }
  else {
    pSVar6 = FrameWork_PathHelper__get_AppHotfixResPath((MethodInfo *)0x0);
    plVar7 = (longlong *)FUN_18011e230(System_IO_DirectoryInfo_TypeInfo);
    System_IO_DirectoryInfo___ctor(plVar7,pSVar6,0);
    if (plVar7 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar4 = (**(code **)(*plVar7 + 0x1c0))(plVar7,*(undefined8 *)(*plVar7 + 0x1c8));
    if (cVar4 != '\0') {
      lVar8 = System_IO_DirectoryInfo__GetFiles(plVar7,0);
      uVar9 = FUN_18011e230(System_Collections_Generic_List<FileInfo>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (uVar9,Method_System_Collections_Generic_List<FileInfo>__ctor__);
      *(undefined8 *)(param_1 + 10) = uVar9;
      uVar17 = 0;
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      for (; (int)uVar17 < (int)*(uint *)(lVar8 + 0x18); uVar17 = uVar17 + 1) {
        if (*(uint *)(lVar8 + 0x18) <= uVar17) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        plVar7 = *(longlong **)(lVar8 + 0x20 + (longlong)(int)uVar17 * 8);
        if (plVar7 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar10 = (**(code **)(*plVar7 + 0x1b0))(plVar7,*(undefined8 *)(*plVar7 + 0x1b8));
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        cVar4 = System_String__Contains(lVar10,STR_common_2711b10,0);
        if ((cVar4 != '\0') &&
           (lVar10 = System_IO_FileSystemInfo__get_Extension(), lVar10 != STR__manifest_2710cf0)) {
          if ((lVar10 != 0) &&
             ((STR__manifest_2710cf0 != 0 &&
              (iVar18 = *(int *)(lVar10 + 0x10), iVar18 == *(int *)(STR__manifest_2710cf0 + 0x10))))
             ) {
            plVar7 = (longlong *)(lVar10 + 0x14);
            plVar16 = (longlong *)(STR__manifest_2710cf0 + 0x14);
            if (0xb < iVar18) {
              do {
                if (((*plVar7 != *plVar16) ||
                    (*(longlong *)((lVar10 - STR__manifest_2710cf0) + 8 + (longlong)plVar16) !=
                     plVar16[1])) ||
                   (*(longlong *)((lVar10 - STR__manifest_2710cf0) + 0x10 + (longlong)plVar16) !=
                    plVar16[2])) {
                  bVar2 = true;
                  goto LAB_1802782ae;
                }
                plVar7 = plVar7 + 3;
                plVar16 = plVar16 + 3;
                iVar18 = iVar18 + -0xc;
              } while (0xb < iVar18);
            }
            if (0 < iVar18) {
              lVar10 = (longlong)plVar16 - (longlong)plVar7;
              do {
                if ((int)*plVar7 != *(int *)(lVar10 + (longlong)plVar7)) break;
                plVar7 = (longlong *)((longlong)plVar7 + 4);
                iVar18 = iVar18 + -2;
              } while (0 < iVar18);
            }
            bVar2 = 0 < iVar18;
LAB_1802782ae:
            if (!bVar2) goto LAB_18027842b;
          }
          lVar10 = System_IO_FileSystemInfo__get_Extension();
          if (lVar10 != STR__meta_2713a40) {
            if (((lVar10 != 0) && (STR__meta_2713a40 != 0)) &&
               (iVar18 = *(int *)(lVar10 + 0x10), iVar18 == *(int *)(STR__meta_2713a40 + 0x10))) {
              plVar7 = (longlong *)(lVar10 + 0x14);
              plVar16 = (longlong *)(STR__meta_2713a40 + 0x14);
              if (0xb < iVar18) {
                do {
                  if (((*plVar7 != *plVar16) ||
                      (*(longlong *)((lVar10 - STR__meta_2713a40) + 8 + (longlong)plVar16) !=
                       plVar16[1])) ||
                     (*(longlong *)((lVar10 - STR__meta_2713a40) + 0x10 + (longlong)plVar16) !=
                      plVar16[2])) {
                    bVar2 = true;
                    goto LAB_18027835e;
                  }
                  plVar7 = plVar7 + 3;
                  plVar16 = plVar16 + 3;
                  iVar18 = iVar18 + -0xc;
                } while (0xb < iVar18);
              }
              if (0 < iVar18) {
                lVar10 = (longlong)plVar16 - (longlong)plVar7;
                do {
                  if ((int)*plVar7 != *(int *)(lVar10 + (longlong)plVar7)) break;
                  plVar7 = (longlong *)((longlong)plVar7 + 4);
                  iVar18 = iVar18 + -2;
                } while (0 < iVar18);
              }
              bVar2 = 0 < iVar18;
LAB_18027835e:
              if (!bVar2) goto LAB_18027842b;
            }
            lVar10 = System_IO_FileSystemInfo__get_Extension();
            if (lVar10 != STR__txt_2713e38) {
              if (((lVar10 != 0) && (STR__txt_2713e38 != 0)) &&
                 (iVar18 = *(int *)(lVar10 + 0x10), iVar18 == *(int *)(STR__txt_2713e38 + 0x10))) {
                plVar7 = (longlong *)(lVar10 + 0x14);
                plVar16 = (longlong *)(STR__txt_2713e38 + 0x14);
                if (0xb < iVar18) {
                  do {
                    if (((*plVar7 != *plVar16) ||
                        (*(longlong *)((longlong)plVar16 + (lVar10 - STR__txt_2713e38) + 8) !=
                         plVar16[1])) ||
                       (*(longlong *)((longlong)plVar16 + (lVar10 - STR__txt_2713e38) + 0x10) !=
                        plVar16[2])) {
                      bVar2 = true;
                      goto LAB_18027840a;
                    }
                    plVar7 = plVar7 + 3;
                    plVar16 = plVar16 + 3;
                    iVar18 = iVar18 + -0xc;
                  } while (0xb < iVar18);
                }
                if (0 < iVar18) {
                  lVar10 = (longlong)plVar16 - (longlong)plVar7;
                  do {
                    if ((int)*plVar7 != *(int *)((longlong)plVar7 + lVar10)) break;
                    plVar7 = (longlong *)((longlong)plVar7 + 4);
                    iVar18 = iVar18 + -2;
                  } while (0 < iVar18);
                }
                bVar2 = 0 < iVar18;
LAB_18027840a:
                if (!bVar2) goto LAB_18027842b;
              }
              if (*(longlong *)(param_1 + 10) == 0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              System_Collections_Generic_List<lossItemInfo>__Add();
            }
          }
        }
LAB_18027842b:
      }
      lVar8 = *(longlong *)(param_1 + 10);
      if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar8 + 0x18) != 0) {
        param_1[0xc] = 0;
        lStack_60 = (ulonglong)*(uint *)(lVar8 + 0x1c) << 0x20;
        local_58 = 0;
        *(longlong *)(param_1 + 0x10) = lVar8;
        *(longlong *)(param_1 + 0x12) = lStack_60;
        param_1[0x14] = 0;
        param_1[0x15] = 0;
        piVar3 = local_res18;
        local_68 = lVar8;
LAB_180278488:
        local_res18 = piVar3;
        if (iVar19 != 1) goto LAB_180278518;
        pSVar14 = *(System_Threading_Tasks_Task_ABInfo__o **)(param_1 + 0x16);
        param_1[0x16] = 0;
        param_1[0x17] = 0;
        *param_1 = -1;
LAB_18027895a:
        System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(pSVar14,0);
LAB_180278518:
        do {
          cVar4 = FUN_180c27ae0();
          if (cVar4 == '\0') {
            *local_res18 = 0x2d8;
            goto LAB_1802789b8;
          }
          plVar7 = *(longlong **)(param_1 + 0x14);
          if (plVar7 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar8 = System_IO_FileSystemInfo__get_Extension(plVar7);
        } while (lVar8 == STR__manifest_2710cf0);
        if (((lVar8 != 0) && (STR__manifest_2710cf0 != 0)) &&
           (iVar19 = *(int *)(lVar8 + 0x10), iVar19 == *(int *)(STR__manifest_2710cf0 + 0x10))) {
          plVar16 = (longlong *)(lVar8 + 0x14);
          plVar15 = (longlong *)(STR__manifest_2710cf0 + 0x14);
          if (0xb < iVar19) {
            do {
              if (((*plVar16 != *plVar15) ||
                  (*(longlong *)((longlong)plVar15 + (lVar8 - STR__manifest_2710cf0) + 8) !=
                   plVar15[1])) ||
                 (*(longlong *)((longlong)plVar15 + (lVar8 - STR__manifest_2710cf0) + 0x10) !=
                  plVar15[2])) {
                bVar2 = true;
                goto LAB_1802785ee;
              }
              plVar16 = plVar16 + 3;
              plVar15 = plVar15 + 3;
              iVar19 = iVar19 + -0xc;
            } while (0xb < iVar19);
          }
          if (0 < iVar19) {
            lVar8 = (longlong)plVar15 - (longlong)plVar16;
            do {
              if ((int)*plVar16 != *(int *)((longlong)plVar16 + lVar8)) break;
              plVar16 = (longlong *)((longlong)plVar16 + 4);
              iVar19 = iVar19 + -2;
            } while (0 < iVar19);
          }
          bVar2 = 0 < iVar19;
LAB_1802785ee:
          if (!bVar2) goto LAB_180278518;
        }
        lVar8 = System_IO_FileSystemInfo__get_Extension(plVar7);
        if (lVar8 != STR__meta_2713a40) {
          if (((lVar8 != 0) && (STR__meta_2713a40 != 0)) &&
             (iVar19 = *(int *)(lVar8 + 0x10), iVar19 == *(int *)(STR__meta_2713a40 + 0x10))) {
            plVar16 = (longlong *)(lVar8 + 0x14);
            plVar15 = (longlong *)(STR__meta_2713a40 + 0x14);
            if (0xb < iVar19) {
              do {
                if (((*plVar16 != *plVar15) ||
                    (*(longlong *)((longlong)plVar15 + (lVar8 - STR__meta_2713a40) + 8) !=
                     plVar15[1])) ||
                   (*(longlong *)((longlong)plVar15 + (lVar8 - STR__meta_2713a40) + 0x10) !=
                    plVar15[2])) {
                  bVar2 = true;
                  goto LAB_18027869e;
                }
                plVar16 = plVar16 + 3;
                plVar15 = plVar15 + 3;
                iVar19 = iVar19 + -0xc;
              } while (0xb < iVar19);
            }
            if (0 < iVar19) {
              lVar8 = (longlong)plVar15 - (longlong)plVar16;
              do {
                if ((int)*plVar16 != *(int *)((longlong)plVar16 + lVar8)) break;
                plVar16 = (longlong *)((longlong)plVar16 + 4);
                iVar19 = iVar19 + -2;
              } while (0 < iVar19);
            }
            bVar2 = 0 < iVar19;
LAB_18027869e:
            if (!bVar2) goto LAB_180278518;
          }
          lVar8 = System_IO_FileSystemInfo__get_Extension(plVar7);
          if (lVar8 != STR__txt_2713e38) {
            if (((lVar8 == 0) || (STR__txt_2713e38 == 0)) ||
               (iVar19 = *(int *)(lVar8 + 0x10), iVar19 != *(int *)(STR__txt_2713e38 + 0x10)))
            goto LAB_180278766;
            plVar16 = (longlong *)(lVar8 + 0x14);
            plVar15 = (longlong *)(STR__txt_2713e38 + 0x14);
            if (0xb < iVar19) {
              do {
                if (((*plVar16 != *plVar15) ||
                    (*(longlong *)((lVar8 - STR__txt_2713e38) + 8 + (longlong)plVar15) != plVar15[1]
                    )) || (*(longlong *)((lVar8 - STR__txt_2713e38) + 0x10 + (longlong)plVar15) !=
                           plVar15[2])) {
                  bVar2 = true;
                  goto LAB_18027875e;
                }
                plVar16 = plVar16 + 3;
                plVar15 = plVar15 + 3;
                iVar19 = iVar19 + -0xc;
              } while (0xb < iVar19);
            }
            if (0 < iVar19) {
              lVar8 = (longlong)plVar15 - (longlong)plVar16;
              do {
                if ((int)*plVar16 != *(int *)(lVar8 + (longlong)plVar16)) break;
                plVar16 = (longlong *)((longlong)plVar16 + 4);
                iVar19 = iVar19 + -2;
              } while (0 < iVar19);
            }
            bVar2 = 0 < iVar19;
LAB_18027875e:
            if (bVar2) goto LAB_180278766;
          }
        }
        goto LAB_180278518;
      }
    }
  }
  goto LAB_180278a82;
LAB_180278766:
  param_1[0xc] = param_1[0xc] + 1;
  if (__this == (FrameWork_AssetBundleManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar11 = FrameWork_AssetBundleManager__get_MessageManager(__this,(MethodInfo *)0x0);
  pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,4);
  if (pSVar12 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR________270fe00 != (Il2CppObject *)0x0) &&
     (lVar8 = FUN_18011e180(STR________270fe00,(((pSVar12->obj).klass)->_1).element_class),
     lVar8 == 0)) {
    uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  if ((int)pSVar12->max_length == 0) {
    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  pSVar12->m_Items[0] = STR________270fe00;
  local_res10 = (System_Threading_Tasks_Task_ABInfo__o *)CONCAT44(local_res10._4_4_,param_1[0xc]);
  pIVar13 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if ((pIVar13 != (Il2CppObject *)0x0) &&
     (lVar8 = FUN_18011e180(pIVar13,(((pSVar12->obj).klass)->_1).element_class), lVar8 == 0)) {
    uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  if ((uint)pSVar12->max_length < 2) {
    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  pSVar12->m_Items[1] = pIVar13;
  if (*(longlong *)(param_1 + 10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = (System_Threading_Tasks_Task_ABInfo__o *)
                CONCAT44(local_res10._4_4_,*(undefined4 *)(*(longlong *)(param_1 + 10) + 0x18));
  pIVar13 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if ((pIVar13 != (Il2CppObject *)0x0) &&
     (lVar8 = FUN_18011e180(pIVar13,(((pSVar12->obj).klass)->_1).element_class), lVar8 == 0)) {
    uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  if ((uint)pSVar12->max_length < 3) {
    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  pSVar12->m_Items[2] = pIVar13;
  if (*(longlong *)(param_1 + 10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = (System_Threading_Tasks_Task_ABInfo__o *)
                CONCAT44(local_res10._4_4_,
                         (float)param_1[0xc] / (float)*(int *)(*(longlong *)(param_1 + 10) + 0x18));
  pIVar13 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,&local_res10);
  if ((pIVar13 != (Il2CppObject *)0x0) &&
     (lVar8 = FUN_18011e180(pIVar13,(((pSVar12->obj).klass)->_1).element_class), lVar8 == 0)) {
    uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  if ((uint)pSVar12->max_length < 4) {
    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  pSVar12->m_Items[3] = pIVar13;
  if (pFVar11 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__DelayDispatchMessage(pFVar11,0x7d3,pSVar12,(MethodInfo *)0x0);
  pSVar6 = (System_String_o *)
           (**(code **)(*plVar7 + 0x1b0))(plVar7,*(undefined8 *)(*plVar7 + 0x1b8));
  pSVar14 = (System_Threading_Tasks_Task_ABInfo__o *)
            FrameWork_AssetBundleManager__LoadBundleAsync(__this,pSVar6,true,(MethodInfo *)0x0);
  if (pSVar14 == (System_Threading_Tasks_Task_ABInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = pSVar14;
  cVar4 = System_Threading_Tasks_Task__get_IsCompleted(pSVar14);
  if (cVar4 == '\0') goto LAB_180278969;
  goto LAB_18027895a;
LAB_180278969:
  *param_1 = 1;
  *(System_Threading_Tasks_Task_ABInfo__o **)(param_1 + 0x16) = pSVar14;
  FUN_1810c7910(param_1 + 2,&local_res10,param_1);
  *local_res18 = 0x330;
LAB_1802789b8:
  if (*local_res18 == 0x330) {
    return;
  }
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  if (__this == (FrameWork_AssetBundleManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pFVar11 = FrameWork_AssetBundleManager__get_MessageManager(__this,(MethodInfo *)0x0);
  pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar12 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR_______________2711628 != (Il2CppObject *)0x0) &&
     (lVar8 = FUN_18011e180(STR_______________2711628,(((pSVar12->obj).klass)->_1).element_class),
     lVar8 == 0)) {
    uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  if ((int)pSVar12->max_length == 0) {
    uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar9,0);
  }
  pSVar12->m_Items[0] = STR_______________2711628;
  if (pFVar11 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_MessageManager__DelayDispatchMessage(pFVar11,0x7d4,pSVar12,(MethodInfo *)0x0);
LAB_180278a82:
  *param_1 = -2;
  FUN_180c995f0(param_1 + 2);
  return;
}


// ==== FrameWork.AssetBundleManager.<LoadOneBundleAsync>d__20$$MoveNext -> FUN_180278bf0 @ 180278bf0

/* WARNING: Removing unreachable block (ram,0x00018027948c) */

void FUN_180278bf0(int *param_1)

{
  Il2CppObject *pIVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  System_Threading_Tasks_Task_AssetBundle__o *pSVar5;
  char cVar6;
  undefined8 uVar7;
  System_Threading_Tasks_Task_AssetBundle__o *pSVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong lVar11;
  Il2CppObject *pIVar12;
  int *piVar13;
  System_String_o *pSVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  longlong *plVar19;
  System_Threading_Tasks_Task_AssetBundle__o *local_res20;
  int local_128 [8];
  longlong local_108;
  int *local_100;
  longlong *local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  longlong local_d8;
  longlong local_d0;
  undefined8 local_c8;
  int *local_c0;
  longlong *local_b8;
  longlong *local_b0;
  int *local_a8;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  longlong local_78;
  undefined8 local_70;
  
  uVar15 = 0;
  local_a8 = param_1;
  if (DAT_1826c088a == '\0') {
    local_f0 = 0;
    local_e8 = 0;
    local_e0 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fda0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fda4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c088a = '\x01';
  }
  pSVar14 = (System_String_o *)0x0;
  local_108 = 0;
  local_c8 = 0;
  local_d0 = 0;
  local_100 = local_128;
  iVar18 = -1;
  iVar16 = *param_1;
  local_d8 = *(longlong *)(param_1 + 8);
  local_c0 = local_100;
  piVar13 = param_1;
  if (iVar16 == 0) {
LAB_180278db6:
    plVar19 = (longlong *)(param_1 + 0x12);
    local_f8 = plVar19;
    if (iVar16 == 0) {
      pSVar8 = *(System_Threading_Tasks_Task_AssetBundle__o **)(param_1 + 0x14);
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      iVar16 = -1;
      *param_1 = -1;
LAB_180278e1d:
      pSVar5 = Method_System_Runtime_CompilerServices_TaskAwaiter<AssetBundle>_GetResult__;
      local_res20 = Method_System_Runtime_CompilerServices_TaskAwaiter<AssetBundle>_GetResult__;
      System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(pSVar8,0);
      if (pSVar8 == (System_Threading_Tasks_Task_AssetBundle__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pIVar12 = (pSVar5->fields).super.m_action;
      if (((ulonglong)pIVar12[0x12].monitor & 0x1000000000000) == 0) {
        FUN_180114120(pIVar12);
      }
      pIVar1 = (local_res20->fields).super.m_action;
      if (((ulonglong)pIVar1[0x12].monitor & 0x1000000000000) == 0) {
        FUN_180114120(pIVar1);
      }
      uVar7 = (**(code **)((pIVar1[0xc].klass)->_1).image)(pSVar8,((pIVar12[0xc].klass)->_1).image);
      piVar17 = local_100;
      *(undefined8 *)(param_1 + 0x10) = uVar7;
      *local_100 = 0x115;
      if ((iVar16 < 0) && (*plVar19 != 0)) {
        FUN_1800022d0(0,System_IDisposable_TypeInfo);
      }
    }
    else {
      if ((FrameWork_AssetsBundleLoaderAsync_o *)*plVar19 ==
          (FrameWork_AssetsBundleLoaderAsync_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar8 = FrameWork_AssetsBundleLoaderAsync__LoadAsync
                         ((FrameWork_AssetsBundleLoaderAsync_o *)*plVar19,pSVar14,(MethodInfo *)0x0)
      ;
      if (pSVar8 == (System_Threading_Tasks_Task_AssetBundle__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res20 = pSVar8;
      cVar6 = System_Threading_Tasks_Task__get_IsCompleted(pSVar8,0);
      if (cVar6 != '\0') goto LAB_180278e1d;
      iVar16 = 0;
      *param_1 = 0;
      *(System_Threading_Tasks_Task_AssetBundle__o **)(param_1 + 0x14) = pSVar8;
      FUN_1810c6040(param_1 + 2,&local_res20,param_1,
                    Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<ABInfo>_AwaitUnsafeOnCompleted<TaskAwaiter<AssetBundle>,_AssetBundleManager_<LoadOneBundleAsync>d__20>__
                   );
      piVar17 = local_100;
      *local_100 = 0x253;
    }
    iVar18 = 0;
    if (*piVar17 == 0x253) {
      return;
    }
    if (*piVar17 == 0x115) {
      iVar18 = -1;
    }
    *plVar19 = 0;
    uVar7 = *(undefined8 *)(param_1 + 0x10);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar6 = UnityEngine_Object__op_Equality(uVar7,0,0);
    if (cVar6 != '\0') {
      pIVar12 = (Il2CppObject *)
                System_String__Concat
                          (STR_assets_bundle_not_found___2711cd0,*(undefined8 *)(param_1 + 10),0);
      if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      Log__Error(pIVar12,(MethodInfo *)0x0);
      goto LAB_180279417;
    }
    uVar7 = *(undefined8 *)(param_1 + 0x10);
    lVar9 = FUN_18011e230(FrameWork_AssetsLoaderAsync_TypeInfo);
    *(undefined8 *)(lVar9 + 0x10) = uVar7;
    *(longlong *)(param_1 + 0x16) = lVar9;
  }
  else if (iVar16 != 1) {
    if (local_d8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(longlong *)(local_d8 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar6 = FUN_180002680(*(longlong *)(local_d8 + 0x10),*(undefined8 *)(param_1 + 10));
    if (cVar6 != '\0') {
      if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      piVar17 = (int *)(*(longlong *)(param_1 + 0xe) + 0x18);
      *piVar17 = *piVar17 + 1;
      goto LAB_180279417;
    }
    pSVar14 = FrameWork_PathHelper__get_AppHotfixResPath((MethodInfo *)0x0);
    uVar7 = *(undefined8 *)(param_1 + 10);
    if ((((System_IO_Path_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_IO_Path_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar14 = (System_String_o *)System_IO_Path__Combine(pSVar14,uVar7);
    cVar6 = System_IO_File__Exists(pSVar14,0);
    if (cVar6 == '\0') {
      pSVar14 = FrameWork_PathHelper__get_AppResPath4Web((MethodInfo *)0x0);
      uVar7 = *(undefined8 *)(param_1 + 10);
      if ((((System_IO_Path_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_IO_Path_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pSVar14 = (System_String_o *)System_IO_Path__Combine(pSVar14,uVar7);
    }
    uVar7 = FUN_18011e230(FrameWork_AssetsBundleLoaderAsync_TypeInfo);
    *(undefined8 *)(param_1 + 0x12) = uVar7;
    goto LAB_180278db6;
  }
  plVar19 = (longlong *)(param_1 + 0x16);
  local_res20 = (System_Threading_Tasks_Task_AssetBundle__o *)CONCAT44(local_res20._4_4_,iVar18);
  local_b0 = plVar19;
  if (iVar16 == 1) {
    local_f8 = *(longlong **)(param_1 + 0x18);
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    iVar16 = -1;
    *param_1 = -1;
LAB_18027910b:
    plVar10 = local_f8;
    local_108 = Method_System_Runtime_CompilerServices_TaskAwaiter<Object[]>_GetResult__;
    System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(local_f8,0);
    lVar9 = local_108;
    if (plVar10 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar11 = *(longlong *)(local_108 + 0x18);
    if ((*(byte *)(lVar11 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar11);
    }
    lVar9 = *(longlong *)(lVar9 + 0x18);
    if ((*(byte *)(lVar9 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar9);
    }
    lVar11 = (**(code **)**(undefined8 **)(lVar9 + 0xc0))(local_f8,**(undefined8 **)(lVar11 + 0xc0))
    ;
    lVar9 = local_d0;
    piVar13 = local_100;
    local_100[(longlong)(int)local_res20 + 1] = 0x1e0;
    local_108 = lVar11;
    if ((iVar16 < 0) && (*plVar19 != 0)) {
      FUN_1800022d0(0,System_IDisposable_TypeInfo);
    }
    if (lVar9 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(lVar9,0);
    }
  }
  else {
    lVar9 = *plVar19;
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826c0883 == '\0') {
      local_f0 = 0;
      local_e8 = 0;
      local_e0 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8c50 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x8c54 + DAT_1826bf490),&local_f0);
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c0883 = '\x01';
    }
    local_98 = 0;
    local_90 = 0;
    uStack_88 = 0;
    local_80 = 0;
    local_70 = 0;
    local_78 = lVar9;
    if ((((System_Runtime_CompilerServices_AsyncTaskMethodBuilder<Object[]>_TypeInfo->_2).bitflags2
         & 2) != 0) &&
       ((System_Runtime_CompilerServices_AsyncTaskMethodBuilder<Object[]>_TypeInfo->_2).
        cctor_finished == 0)) {
      FUN_180125050();
    }
    local_e0 = 0;
    local_90 = 0;
    uStack_88 = 0;
    local_80 = 0;
    local_98 = CONCAT44(local_98._4_4_,0xffffffff);
    FUN_1810c65a0(&local_f0,&local_98,
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<Object[]>_Start<AssetsLoaderAsync_<LoadAllAssetsAsync>d__5>__
                 );
    plVar10 = (longlong *)
              FUN_181649b80(&local_90,
                            Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<Object[]>_get_Task__
                           );
    if (plVar10 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_b8 = plVar10;
    cVar6 = System_Threading_Tasks_Task__get_IsCompleted(plVar10,0);
    local_f8 = plVar10;
    if (cVar6 != '\0') goto LAB_18027910b;
    *param_1 = 1;
    *(longlong **)(param_1 + 0x18) = plVar10;
    FUN_1810c6040(param_1 + 2,&local_b8,param_1,
                  Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<ABInfo>_AwaitUnsafeOnCompleted<TaskAwaiter<Object[]>,_AssetBundleManager_<LoadOneBundleAsync>d__20>__
                 );
    local_100[(longlong)(int)local_res20 + 1] = 0x253;
    piVar13 = local_100;
  }
  if ((iVar18 + 1 != -1) && (piVar13[iVar18 + 1] == 0x253)) {
    return;
  }
  *plVar19 = 0;
  uVar7 = *(undefined8 *)(param_1 + 10);
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  iVar16 = param_1[0xc];
  lVar9 = FUN_18011e230(FrameWork_ABInfo_TypeInfo);
  if (DAT_1826c08f8 == '\0') {
    local_f0 = 0;
    local_e8 = 0;
    local_e0 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10 + DAT_1826bf490),
                  *(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14 + DAT_1826bf490),
                  &local_f0);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c08f8 = '\x01';
  }
  *(undefined8 *)(lVar9 + 0x10) = uVar7;
  *(undefined8 *)(lVar9 + 0x20) = uVar2;
  *(undefined4 *)(lVar9 + 0x18) = 1;
  *(char *)(lVar9 + 0x1c) = (char)iVar16;
  lVar11 = FUN_18011e230(System_Collections_Generic_Dictionary<string,_Object>_TypeInfo);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar3 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (Method_System_Collections_Generic_Dictionary<string,_Object>__ctor__ + 0x18) + 0xc0)
  ;
  (*(code *)*puVar3)(lVar11,0,0,puVar3);
  *(longlong *)(lVar9 + 0x28) = lVar11;
  if (local_108 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  for (; (int)uVar15 < (int)*(uint *)(local_108 + 0x18); uVar15 = uVar15 + 1) {
    if (*(uint *)(local_108 + 0x18) <= uVar15) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    lVar11 = *(longlong *)(local_108 + 0x20 + (longlong)(int)uVar15 * 8);
    lVar4 = *(longlong *)(lVar9 + 0x28);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar7 = UnityEngine_Object__get_name(lVar11,0);
    if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar3 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<string,_Object>_set_Item__ + 0x18) +
                0xc0) + 0x90);
    (*(code *)*puVar3)(lVar4,uVar7,lVar11,
                       CONCAT71((int7)((ulonglong)
                                       *(longlong *)
                                        (
                                        Method_System_Collections_Generic_Dictionary<string,_Object>_set_Item__
                                        + 0x18) >> 8),1),puVar3);
  }
  *(longlong *)(param_1 + 0xe) = lVar9;
  if (local_d8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(local_d8 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar3 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (Method_System_Collections_Generic_Dictionary<string,_ABInfo>_set_Item__ + 0x18) +
              0xc0) + 0x90);
  (*(code *)*puVar3)(*(longlong *)(local_d8 + 0x10),*(undefined8 *)(param_1 + 10),lVar9,1,puVar3);
  piVar13 = local_a8;
LAB_180279417:
  uVar7 = *(undefined8 *)(piVar13 + 0xe);
  *param_1 = -2;
  FUN_181649c60(param_1 + 2,uVar7,
                Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder<ABInfo>_SetResult__);
  return;
}



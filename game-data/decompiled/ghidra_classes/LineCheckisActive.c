// ==== LineCheckisActive$$Start @ 1808f5ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LineCheckisActive__Start(LineCheckisActive_o *__this,MethodInfo *method)

{
  LineCheckisActive__CheckLine(__this,(MethodInfo *)0x0);
  return;
}


// ==== LineCheckisActive$$CheckLine @ 1808f5ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LineCheckisActive__CheckLine(LineCheckisActive_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  AbilityImproveSystem_o *pAVar3;
  AbilityImproveModel_o *pAVar4;
  System_Collections_Generic_Dictionary_int__AbilityNode__o *pSVar5;
  bool bVar6;
  int iVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4d41 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ee90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ee94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d41 = '\x01';
  }
  bVar6 = true;
  iVar7 = (__this->fields).id1;
  if ((iVar7 == 0) || ((__this->fields).id2 == 0)) {
    bVar6 = false;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_1808f5e64;
  pAVar3 = (pFVar2->fields).GetAbilitySystem;
  if (bVar6) {
    if (((pAVar3 == (AbilityImproveSystem_o *)0x0) ||
        (pAVar4 = (pAVar3->fields).model, pAVar4 == (AbilityImproveModel_o *)0x0)) ||
       (pSVar5 = (pAVar4->fields).allabilityNodeDic,
       pSVar5 == (System_Collections_Generic_Dictionary_int__AbilityNode__o *)0x0))
    goto LAB_1808f5e64;
    puVar11 = *(undefined8 **)
               (*(longlong *)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<int,_AbilityNode>_ContainsKey__ +
                   0x18) + 0xc0) + 0x88);
    iVar7 = (*(code *)*puVar11)(pSVar5,iVar7,puVar11);
    if (-1 < iVar7) {
      pAVar4 = (pAVar3->fields).model;
      if ((pAVar4 == (AbilityImproveModel_o *)0x0) ||
         (pSVar5 = (pAVar4->fields).allabilityNodeDic,
         pSVar5 == (System_Collections_Generic_Dictionary_int__AbilityNode__o *)0x0))
      goto LAB_1808f5e64;
      lVar8 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                        (pSVar5,(__this->fields).id1,
                         Method_System_Collections_Generic_Dictionary<int,_AbilityNode>_get_Item__);
      if (lVar8 == 0) goto LAB_1808f5e64;
      if (*(int *)(lVar8 + 0x30) != 0) {
        pAVar4 = (pAVar3->fields).model;
        if ((pAVar4 == (AbilityImproveModel_o *)0x0) ||
           (pSVar5 = (pAVar4->fields).allabilityNodeDic,
           pSVar5 == (System_Collections_Generic_Dictionary_int__AbilityNode__o *)0x0))
        goto LAB_1808f5e64;
        puVar11 = *(undefined8 **)
                   (*(longlong *)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_AbilityNode>_ContainsKey__
                       + 0x18) + 0xc0) + 0x88);
        iVar7 = (*(code *)*puVar11)(pSVar5,(__this->fields).id2,puVar11);
        if (-1 < iVar7) {
          pAVar4 = (pAVar3->fields).model;
          if ((pAVar4 == (AbilityImproveModel_o *)0x0) ||
             (pSVar5 = (pAVar4->fields).allabilityNodeDic,
             pSVar5 == (System_Collections_Generic_Dictionary_int__AbilityNode__o *)0x0))
          goto LAB_1808f5e64;
          lVar8 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                            (pSVar5,(__this->fields).id2,
                             Method_System_Collections_Generic_Dictionary<int,_AbilityNode>_get_Item__
                            );
          if (lVar8 == 0) goto LAB_1808f5e64;
          if (*(int *)(lVar8 + 0x30) != 0) {
            plVar9 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (__this,Method_UnityEngine_Component_GetComponent<Image>__);
            plVar10 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (__this,Method_UnityEngine_Component_GetComponent<Image>__);
            if (plVar10 == (longlong *)0x0) goto LAB_1808f5e64;
            puVar11 = (undefined8 *)
                      (**(code **)(*plVar10 + 0x290))
                                (&local_28,plVar10,*(undefined8 *)(*plVar10 + 0x298));
            local_48 = *puVar11;
            uStack_40 = puVar11[1];
            plVar10 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (__this,Method_UnityEngine_Component_GetComponent<Image>__);
            if (plVar10 == (longlong *)0x0) goto LAB_1808f5e64;
            puVar12 = (undefined4 *)
                      (**(code **)(*plVar10 + 0x290))
                                (&local_28,plVar10,*(undefined8 *)(*plVar10 + 0x298));
            local_38 = *puVar12;
            uStack_34 = puVar12[1];
            uStack_30 = puVar12[2];
            uStack_2c = puVar12[3];
            plVar10 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (__this,Method_UnityEngine_Component_GetComponent<Image>__);
            if (plVar10 == (longlong *)0x0) goto LAB_1808f5e64;
            puVar11 = (undefined8 *)
                      (**(code **)(*plVar10 + 0x290))
                                (&local_28,plVar10,*(undefined8 *)(*plVar10 + 0x298));
            local_28 = *puVar11;
            uStack_20 = puVar11[1];
            if (plVar9 == (longlong *)0x0) goto LAB_1808f5e64;
            uVar13 = DAT_182365f50;
            local_28._0_4_ = (undefined4)local_48;
            goto LAB_1808f5d51;
          }
        }
      }
    }
  }
  plVar9 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Image>__);
  plVar10 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<Image>__);
  if (plVar10 != (longlong *)0x0) {
    puVar11 = (undefined8 *)
              (**(code **)(*plVar10 + 0x290))(&local_28,plVar10,*(undefined8 *)(*plVar10 + 0x298));
    local_28 = *puVar11;
    uStack_20 = puVar11[1];
    plVar10 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (__this,Method_UnityEngine_Component_GetComponent<Image>__);
    if (plVar10 != (longlong *)0x0) {
      puVar12 = (undefined4 *)
                (**(code **)(*plVar10 + 0x290))(&local_38,plVar10,*(undefined8 *)(*plVar10 + 0x298))
      ;
      local_38 = *puVar12;
      uStack_34 = puVar12[1];
      uStack_30 = puVar12[2];
      uStack_2c = puVar12[3];
      plVar10 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (__this,Method_UnityEngine_Component_GetComponent<Image>__);
      if (plVar10 != (longlong *)0x0) {
        puVar11 = (undefined8 *)
                  (**(code **)(*plVar10 + 0x290))
                            (&local_48,plVar10,*(undefined8 *)(*plVar10 + 0x298));
        local_48 = *puVar11;
        uStack_40 = puVar11[1];
        if (plVar9 != (longlong *)0x0) {
          uVar13 = 0;
          uStack_20._0_4_ = (undefined4)uStack_40;
LAB_1808f5d51:
          local_28 = CONCAT44(uStack_34,(undefined4)local_28);
          uStack_20 = CONCAT44(uVar13,(undefined4)uStack_20);
          (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_28,*(undefined8 *)(*plVar9 + 0x2a8));
          return;
        }
      }
    }
  }
LAB_1808f5e64:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



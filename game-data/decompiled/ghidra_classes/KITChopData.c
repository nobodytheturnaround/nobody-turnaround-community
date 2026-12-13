// ==== KITChopData$$.ctor @ 1809529c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopData___ctor(KITChopData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__KitchenPoolCfg__o **ppSVar1;
  uint uVar2;
  undefined8 *puVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_DataManager_o *pFVar5;
  System_Collections_Generic_List_KitchenPoolCfg__o *pSVar6;
  KitchenPoolCfg_array *pKVar7;
  KitchenPoolCfg_o *pKVar8;
  char cVar9;
  System_Collections_Generic_Dictionary_int__KitchenFoodCfg__o *pSVar10;
  System_Collections_Generic_Dictionary_int__KitchenPoolCfg__o *pSVar11;
  undefined8 uVar12;
  uint uVar13;
  undefined4 local_88 [4];
  undefined4 *local_78;
  System_Collections_Generic_Dictionary_int__KitchenPoolCfg__o **local_70;
  System_Collections_Generic_List_KitchenPoolCfg__o *local_58;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined8 local_48;
  System_Collections_Generic_List_KitchenPoolCfg__o *local_40;
  longlong lStack_38;
  longlong local_30;
  
  if (DAT_1826c4ffe == '\0') {
    local_40 = (System_Collections_Generic_List_KitchenPoolCfg__o *)0x0;
    lStack_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2caf8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cafc + DAT_1826bf490),&local_40);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ffe = '\x01';
  }
  local_78 = local_88;
  pSVar10 = (System_Collections_Generic_Dictionary_int__KitchenFoodCfg__o *)
            FUN_18011e230(System_Collections_Generic_Dictionary<int,_KitchenFoodCfg>_TypeInfo);
  if (pSVar10 != (System_Collections_Generic_Dictionary_int__KitchenFoodCfg__o *)0x0) {
    puVar3 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<int,_KitchenFoodCfg>__ctor__ + 0x18)
               + 0xc0);
    (*(code *)*puVar3)(pSVar10,0,0,puVar3);
    (__this->fields).kitFoodCfgs = pSVar10;
    pSVar11 = (System_Collections_Generic_Dictionary_int__KitchenPoolCfg__o *)
              FUN_18011e230(System_Collections_Generic_Dictionary<int,_KitchenPoolCfg>_TypeInfo);
    if (pSVar11 != (System_Collections_Generic_Dictionary_int__KitchenPoolCfg__o *)0x0) {
      puVar3 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<int,_KitchenPoolCfg>__ctor__ + 0x18
                   ) + 0xc0);
      (*(code *)*puVar3)(pSVar11,0,0,puVar3);
      ppSVar1 = &(__this->fields).kitPoolCfgs;
      *ppSVar1 = pSVar11;
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      local_70 = ppSVar1;
      if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 != (FrameWork_DataManager_o *)0x0)) &&
         (pSVar6 = (System_Collections_Generic_List_KitchenPoolCfg__o *)
                   (pFVar5->fields).kitchenFoodCfgs,
         pSVar6 != (System_Collections_Generic_List_KitchenPoolCfg__o *)0x0)) {
        uStack_50 = 0;
        uStack_4c = (pSVar6->fields)._version;
        local_48 = 0;
        lStack_38 = (ulonglong)uStack_4c << 0x20;
        local_30 = 0;
        local_58 = pSVar6;
        local_40 = pSVar6;
        while (cVar9 = FUN_180c27ae0(&local_40,
                                     Method_System_Collections_Generic_List_Enumerator<KitchenFoodCfg>_MoveNext__
                                    ), cVar9 != '\0') {
          pSVar10 = (__this->fields).kitFoodCfgs;
          if (local_30 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (pSVar10 == (System_Collections_Generic_Dictionary_int__KitchenFoodCfg__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0(0,*(undefined4 *)(local_30 + 0x10));
          }
          puVar3 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_KitchenFoodCfg>_Add__ +
                        0x18) + 0xc0) + 0x90);
          (*(code *)*puVar3)(pSVar10,*(undefined4 *)(local_30 + 0x10),local_30,
                             CONCAT71((int7)((ulonglong)
                                             *(longlong *)
                                              (
                                              Method_System_Collections_Generic_Dictionary<int,_KitchenFoodCfg>_Add__
                                              + 0x18) >> 8),2),puVar3);
        }
        local_88[0] = 0x66;
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 != (FrameWork_DataManager_o *)0x0)) &&
           (pSVar6 = (pFVar5->fields).kitchenPoolCfgs,
           pSVar6 != (System_Collections_Generic_List_KitchenPoolCfg__o *)0x0)) {
          uStack_50 = 0;
          uVar2 = (pSVar6->fields)._version;
          lStack_38 = (ulonglong)uVar2 << 0x20;
          uVar13 = 0;
          local_58 = pSVar6;
          uStack_4c = uVar2;
          local_40 = pSVar6;
          while( true ) {
            if (pSVar6 == (System_Collections_Generic_List_KitchenPoolCfg__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((uVar2 != (pSVar6->fields)._version) || ((uint)(pSVar6->fields)._size <= uVar13)) {
              if ((*(byte *)(*(longlong *)
                              (
                              Method_System_Collections_Generic_List_Enumerator<KitchenPoolCfg>_MoveNext__
                              + 0x18) + 0x12e) & 1) == 0) {
                FUN_180114120();
              }
              if (uVar2 != (pSVar6->fields)._version) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowInvalidOperationException(0x20);
              }
              return;
            }
            pKVar7 = (pSVar6->fields)._items;
            if (pKVar7 == (KitchenPoolCfg_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((uint)pKVar7->max_length <= uVar13) break;
            pKVar8 = pKVar7->m_Items[(int)uVar13];
            uVar13 = uVar13 + 1;
            if (pKVar8 == (KitchenPoolCfg_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if (*ppSVar1 == (System_Collections_Generic_Dictionary_int__KitchenPoolCfg__o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            puVar3 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_Dictionary<int,_KitchenPoolCfg>_Add__ +
                          0x18) + 0xc0) + 0x90);
            (*(code *)*puVar3)(*ppSVar1,(pKVar8->fields).poolId,pKVar8,
                               CONCAT71((int7)((ulonglong)
                                               *(longlong *)
                                                (
                                                Method_System_Collections_Generic_Dictionary<int,_KitchenPoolCfg>_Add__
                                                + 0x18) >> 8),2),puVar3);
          }
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



// ==== RZSTEELData$$.ctor @ 180a2e060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSTEELData___ctor(RZSTEELData_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_SteelCommonCfg__o *pSVar4;
  char cVar5;
  System_Collections_Generic_Dictionary_string__float__o *pSVar6;
  undefined8 local_50;
  longlong lStack_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  longlong local_28;
  
  if (DAT_1826c5504 == '\0') {
    local_50 = (System_Collections_Generic_List_SteelCommonCfg__o *)0x0;
    lStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c1f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c1fc + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5504 = '\x01';
  }
  pSVar6 = (System_Collections_Generic_Dictionary_string__float__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<string,_float>_TypeInfo);
  if (pSVar6 != (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<string,_float>__ctor__ + 0x18) + 0xc0
               );
    (*(code *)*puVar1)(pSVar6,0,0,puVar1);
    (__this->fields).SteelDatas = pSVar6;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) &&
       (pSVar4 = (pFVar3->fields).steelCommonCfgs,
       pSVar4 != (System_Collections_Generic_List_SteelCommonCfg__o *)0x0)) {
      uStack_2c = (pSVar4->fields)._version;
      lStack_48 = (ulonglong)uStack_2c << 0x20;
      local_40 = 0;
      local_50._0_4_ = SUB84(pSVar4,0);
      local_50._4_4_ = (undefined4)((ulonglong)pSVar4 >> 0x20);
      local_38 = (undefined4)local_50;
      uStack_34 = local_50._4_4_;
      uStack_30 = 0;
      local_28 = 0;
      local_50 = pSVar4;
      while( true ) {
        cVar5 = FUN_180c27ae0(&local_38,
                              Method_System_Collections_Generic_List_Enumerator<SteelCommonCfg>_MoveNext__
                             );
        if (cVar5 == '\0') {
          return;
        }
        pSVar6 = (__this->fields).SteelDatas;
        if (local_28 == 0) break;
        if (pSVar6 == (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        puVar1 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<string,_float>_Add__ + 0x18) +
                    0xc0) + 0x90);
        (*(code *)*puVar1)(pSVar6,*(undefined8 *)(local_28 + 0x10),*(undefined4 *)(local_28 + 0x18),
                           2,puVar1);
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



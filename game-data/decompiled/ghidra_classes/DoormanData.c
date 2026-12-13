// ==== DoormanData$$.ctor @ 181d7fb20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DoormanData___ctor(DoormanData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__float__o **ppSVar1;
  undefined8 *puVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *pFVar4;
  System_Collections_Generic_List_DoormanCommonCfg__o *pSVar5;
  char cVar6;
  System_Collections_Generic_Dictionary_string__float__o *pSVar7;
  float fVar8;
  undefined8 local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  longlong local_38;
  
  if (DAT_1826d59e5 == '\0') {
    local_60 = (System_Collections_Generic_List_DoormanCommonCfg__o *)0x0;
    lStack_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bb90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1bb94 + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59e5 = '\x01';
  }
  pSVar7 = (System_Collections_Generic_Dictionary_string__float__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<string,_float>_TypeInfo);
  if (pSVar7 != (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
    puVar2 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<string,_float>__ctor__ + 0x18) + 0xc0
               );
    (*(code *)*puVar2)(pSVar7,0,0,puVar2);
    ppSVar1 = &(__this->fields)._________;
    *ppSVar1 = pSVar7;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar3->fields).m_DataManager, pFVar4 != (FrameWork_DataManager_o *)0x0)) &&
       (pSVar5 = (pFVar4->fields).doormanCommonCfgs,
       pSVar5 != (System_Collections_Generic_List_DoormanCommonCfg__o *)0x0)) {
      uStack_3c = (pSVar5->fields)._version;
      lStack_58 = (ulonglong)uStack_3c << 0x20;
      local_50 = 0;
      local_60._0_4_ = SUB84(pSVar5,0);
      local_60._4_4_ = (undefined4)((ulonglong)pSVar5 >> 0x20);
      local_48 = (undefined4)local_60;
      uStack_44 = local_60._4_4_;
      uStack_40 = 0;
      local_38 = 0;
      local_60 = pSVar5;
      while( true ) {
        cVar6 = FUN_180c27ae0(&local_48,
                              Method_System_Collections_Generic_List_Enumerator<DoormanCommonCfg>_MoveNext__
                             );
        if (cVar6 == '\0') break;
        if (local_38 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*ppSVar1 == (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        puVar2 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<string,_float>_Add__ + 0x18) +
                    0xc0) + 0x90);
        (*(code *)*puVar2)(*ppSVar1,*(undefined8 *)(local_38 + 0x10),
                           *(undefined4 *)(local_38 + 0x18),2,puVar2);
      }
      if (*ppSVar1 != (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
        fVar8 = (float)FUN_18023d080(*ppSVar1,STR_luckyDice_2733708);
        (__this->fields).lazyDice = (int)fVar8;
        if (*ppSVar1 != (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
          fVar8 = (float)FUN_18023d080(*ppSVar1,STR_absenceTime_2720f90);
          (__this->fields).absenceTime = fVar8;
          if (*ppSVar1 != (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
            fVar8 = (float)FUN_18023d080(*ppSVar1,STR_fastTimeRatio_271ce78);
            (__this->fields).fastTimeRatio = fVar8;
            if (*ppSVar1 != (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
              fVar8 = (float)FUN_18023d080(*ppSVar1,STR_gameTime_26dceb8);
              (__this->fields).duration = fVar8;
              if (*ppSVar1 != (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
                fVar8 = (float)FUN_18023d080(*ppSVar1,STR_minMoveSpeed_2718008);
                (__this->fields).minMoveSpeed = fVar8;
                if (*ppSVar1 != (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
                  fVar8 = (float)FUN_18023d080(*ppSVar1,STR_maxMoveSpeed_27355b8);
                  (__this->fields).maxMoveSpeed = fVar8;
                  if (*ppSVar1 != (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
                    fVar8 = (float)FUN_18023d080(*ppSVar1,STR_needBowNum_2721168);
                    (__this->fields).needBowNum = fVar8;
                    (__this->fields).subSpeed =
                         (__this->fields).maxMoveSpeed - (__this->fields).minMoveSpeed;
                    (__this->fields).intervalTime = (__this->fields).duration / fVar8;
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}



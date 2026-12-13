// ==== SendEamilSystem$$Init @ 181d26420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendEamilSystem__Init(SendEamilSystem_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  longlong lVar2;
  UnityEngine_Application_LogCallback_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  UnityEngine_Application_LogCallback_o *pUVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pUVar6 = (UnityEngine_Application_LogCallback_o *)0x0;
  if (DAT_1826d57a6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41c80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41c84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57a6 = '\x01';
  }
  (__this->fields).isSending = false;
  lVar2 = FUN_18011e230(UnityEngine_Application_LogCallback_TypeInfo);
  puVar1 = Method_SendEamilSystem_<Init>b__6_0__;
  *(undefined8 *)(lVar2 + 0x10) = *Method_SendEamilSystem_<Init>b__6_0__;
  *(undefined8 **)(lVar2 + 0x28) = puVar1;
  *(SendEamilSystem_o **)(lVar2 + 0x20) = __this;
  if (DAT_1826ce191 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1a10 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1a14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826ce191 = '\x01';
  }
  pUVar3 = (UnityEngine_Application_LogCallback_o *)
           System_Delegate__Combine
                     (UnityEngine_Application_TypeInfo->static_fields->s_LogCallbackHandler,lVar2,0)
  ;
  if (pUVar3 != (UnityEngine_Application_LogCallback_o *)0x0) {
    if (pUVar3->klass == UnityEngine_Application_LogCallback_TypeInfo) {
      pUVar6 = pUVar3;
    }
    if (pUVar6 == (UnityEngine_Application_LogCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pUVar3);
    }
  }
  UnityEngine_Application_TypeInfo->static_fields->s_LogCallbackHandler = pUVar6;
  if (DAT_1826ce150 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Application::SetLogCallbackDefined(System.Boolean)")
    ;
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Application::SetLogCallbackDefined(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826ce150 = pcVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x000181d26588. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ce150)(1);
  return;
}


// ==== SendEamilSystem$$UpdateData @ 181d265b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendEamilSystem__UpdateData(SendEamilSystem_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  FrameWork_GameManager_o *pFVar2;
  longlong lVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57b8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41ca8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41cac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57b8 = '\x01';
  }
  if ((__this->fields).isSending != false) {
    return;
  }
  pSVar1 = (__this->fields).ReadySendMessage;
  if (pSVar1 != (System_Collections_Generic_List_string__o *)0x0) {
    if ((pSVar1->fields)._size < 1) {
      return;
    }
    (__this->fields).SendingErr = ((pSVar1->fields)._items)->m_Items[0];
    System_Collections_Generic_List<SerieData>__RemoveAt
              (pSVar1,0,Method_System_Collections_Generic_List<string>_RemoveAt__);
    (__this->fields).isSending = true;
    pSVar1 = (__this->fields).AlreadySendMessage;
    if (pSVar1 != (System_Collections_Generic_List_string__o *)0x0) {
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar1,(__this->fields).SendingErr,
                 Method_System_Collections_Generic_List<string>_Add__);
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (DAT_1826d57ce == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41c88 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41c8c + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826d57ce = '\x01';
      }
      lVar3 = FUN_18011e230(SendEamilSystem_<JieTu>d__8_TypeInfo);
      *(undefined4 *)(lVar3 + 0x10) = 0;
      *(SendEamilSystem_o **)(lVar3 + 0x20) = __this;
      if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
        UnityEngine_MonoBehaviour__StartCoroutine(pFVar2,lVar3,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SendEamilSystem$$JieTu @ 181d26720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
SendEamilSystem__JieTu(SendEamilSystem_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57ce == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41c88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41c8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57ce = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(SendEamilSystem_<JieTu>d__8_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== SendEamilSystem$$SendEmail @ 181d267b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendEamilSystem__SendEmail(SendEamilSystem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_Dictionary_string__GameParamConfig__o *pSVar3;
  EmailFormat_o *emailFormat;
  System_Collections_Generic_List_string__o *pSVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong lVar8;
  ulonglong uVar9;
  System_String_o *pSVar10;
  undefined8 uVar11;
  int local_res18 [2];
  ulonglong local_res20;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826d5797 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41c98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41c9c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5797 = '\x01';
  }
  emailFormat = (EmailFormat_o *)FUN_18011e230(EmailFormat_TypeInfo);
  if (DAT_1826c597c == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cde8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1cdec + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c597c = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<string>__ctor__);
  (emailFormat->fields)._Attachments_k__BackingField = pSVar4;
  pSVar4 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar4,Method_System_Collections_Generic_List<string>__ctor__);
  (emailFormat->fields)._To_k__BackingField = pSVar4;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) &&
     (pSVar3 = (pFVar2->fields).GameParamConfigDic,
     pSVar3 != (System_Collections_Generic_Dictionary_string__GameParamConfig__o *)0x0)) {
    lVar5 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                      (pSVar3,STR_FromEmail_2720720,
                       Method_System_Collections_Generic_Dictionary<string,_GameParamConfig>_get_Item__
                      );
    if (lVar5 != 0) {
      (emailFormat->fields)._From_k__BackingField = *(System_String_o **)(lVar5 + 0x18);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) &&
         (pSVar3 = (pFVar2->fields).GameParamConfigDic,
         pSVar3 != (System_Collections_Generic_Dictionary_string__GameParamConfig__o *)0x0)) {
        lVar5 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                          (pSVar3,STR_EmailCode_27192b0,
                           Method_System_Collections_Generic_Dictionary<string,_GameParamConfig>_get_Item__
                          );
        if (lVar5 != 0) {
          (emailFormat->fields)._AuthorizationCode_k__BackingField =
               *(System_String_o **)(lVar5 + 0x18);
          (emailFormat->fields)._SmtpClient_k__BackingField = STR_smtp_qq_com_2733718;
          if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          uVar6 = System_DateTime__get_Now(0);
          local_res20 = uVar6;
          plVar7 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
          local_res18[0] = FUN_18149a4a0(&local_res20,2);
          lVar5 = FUN_18011de60(int_TypeInfo,local_res18);
          if (plVar7 != (longlong *)0x0) {
            if (lVar5 != 0) {
              lVar8 = FUN_18011e180(lVar5,*(undefined8 *)(*plVar7 + 0x40));
              if (lVar8 == 0) {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
            }
            if ((int)plVar7[3] == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            plVar7[4] = lVar5;
            local_res18[0] = FUN_18149a4a0(&local_res20,3);
            lVar5 = FUN_18011de60(int_TypeInfo);
            if (lVar5 != 0) {
              lVar8 = FUN_18011e180(lVar5);
              if (lVar8 == 0) {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
            }
            if (*(uint *)(plVar7 + 3) < 2) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            plVar7[5] = lVar5;
            uVar9 = (uVar6 & 0x3fffffffffffffff) / 36000000000;
            local_res18[0] = (int)uVar9 + (int)(uVar9 / 0x18) * -0x18;
            lVar5 = FUN_18011de60(int_TypeInfo,local_res18);
            if (lVar5 != 0) {
              lVar8 = FUN_18011e180(lVar5,*(undefined8 *)(*plVar7 + 0x40));
              if (lVar8 == 0) {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
            }
            if (*(uint *)(plVar7 + 3) < 3) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            plVar7[6] = lVar5;
            uVar6 = (uVar6 & 0x3fffffffffffffff) / 600000000;
            lVar5 = SUB168(SEXT816(-0x7777777777777777) * SEXT816((longlong)uVar6),8) + uVar6;
            local_res18[0] = (int)uVar6 + ((int)(lVar5 >> 5) - (int)(lVar5 >> 0x3f)) * -0x3c;
            lVar5 = FUN_18011de60(int_TypeInfo,local_res18);
            if (lVar5 != 0) {
              lVar8 = FUN_18011e180(lVar5,*(undefined8 *)(*plVar7 + 0x40));
              if (lVar8 == 0) {
                uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
            }
            if (*(uint *)(plVar7 + 3) < 4) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            plVar7[7] = lVar5;
            pSVar10 = (System_String_o *)
                      System_String__Format(STR_steam_______0____1____2____3__271c708,plVar7,0);
            (emailFormat->fields)._Subject_k__BackingField = pSVar10;
            (emailFormat->fields)._Body_k__BackingField = (__this->fields).SendingErr;
            pSVar4 = (emailFormat->fields)._To_k__BackingField;
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0))
               && (pSVar3 = (pFVar2->fields).GameParamConfigDic,
                  pSVar3 != (System_Collections_Generic_Dictionary_string__GameParamConfig__o *)0x0)
               ) {
              lVar5 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                                (pSVar3,STR_ToEmail_2732f10,
                                 Method_System_Collections_Generic_Dictionary<string,_GameParamConfig>_get_Item__
                                );
              if ((lVar5 != 0) && (pSVar4 != (System_Collections_Generic_List_string__o *)0x0)) {
                System_Collections_Generic_List<lossItemInfo>__Add
                          (pSVar4,*(undefined8 *)(lVar5 + 0x18),
                           Method_System_Collections_Generic_List<string>_Add__);
                SendEamilSystem__SendEmail(emailFormat,(MethodInfo *)0x0);
                return;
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


// ==== SendEamilSystem$$SendEmail @ 181d26cb0

/* WARNING: Removing unreachable block (ram,0x000181d26f90) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendEamilSystem__SendEmail(EmailFormat_o *emailFormat,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  System_String_o *pSVar2;
  System_String_o *pSVar3;
  Il2CppObject *pIVar4;
  intptr_t *piVar5;
  longlong lVar6;
  char cVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined8 uVar11;
  longlong lVar12;
  System_Net_Security_RemoteCertificateValidationCallback_o *pSVar13;
  System_Net_ServerCertValidationCallback_o *pSVar14;
  uint uVar15;
  undefined4 local_a8 [4];
  undefined8 local_98;
  longlong lStack_90;
  undefined8 local_88;
  longlong local_80;
  undefined4 *local_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  longlong local_60;
  EmailFormat_o *local_58;
  EmailFormat_Fields *local_50;
  
  local_58 = emailFormat;
  if (DAT_1826d5777 == '\0') {
    local_98 = (System_Collections_Generic_List_string__o *)0x0;
    lStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41c90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41c94 + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5777 = '\x01';
  }
  local_78 = local_a8;
  if (emailFormat == (EmailFormat_o *)0x0) {
    return;
  }
  pSVar1 = (emailFormat->fields)._To_k__BackingField;
  if (pSVar1 != (System_Collections_Generic_List_string__o *)0x0) {
    if ((pSVar1->fields)._size == 0) {
      return;
    }
    lVar8 = FUN_18011e230(System_Net_Mail_MailMessage_TypeInfo);
    System_Net_Mail_MailMessage___ctor(lVar8,0);
    local_50 = &emailFormat->fields;
    pSVar2 = local_50->_From_k__BackingField;
    local_80 = lVar8;
    uVar9 = FUN_18011e230(System_Net_Mail_MailAddress_TypeInfo);
    System_Net_Mail_MailAddress___ctor(uVar9,pSVar2,0);
    if (lVar8 != 0) {
      *(undefined8 *)(lVar8 + 0x50) = uVar9;
      pSVar1 = (emailFormat->fields)._To_k__BackingField;
      if (pSVar1 != (System_Collections_Generic_List_string__o *)0x0) {
        uStack_64 = (pSVar1->fields)._version;
        lStack_90 = (ulonglong)uStack_64 << 0x20;
        local_88 = 0;
        local_98._0_4_ = SUB84(pSVar1,0);
        local_98._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
        local_70 = (undefined4)local_98;
        uStack_6c = local_98._4_4_;
        uStack_68 = 0;
        local_60 = 0;
        local_98 = pSVar1;
        while (cVar7 = FUN_180c27ae0(&local_70,
                                     Method_System_Collections_Generic_List_Enumerator<string>_MoveNext__
                                    ), cVar7 != '\0') {
          lVar12 = *(longlong *)(lVar8 + 0x60);
          if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (DAT_1826c9208 == '\0') {
            local_98 = (System_Collections_Generic_List_string__o *)0x0;
            lStack_90 = 0;
            local_88 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31240 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31244 + DAT_1826bf490),
                          &local_98);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c9208 = '\x01';
          }
          lVar10 = FUN_18010dcc0(char___TypeInfo,1);
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(int *)(lVar10 + 0x18) == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          *(undefined2 *)(lVar10 + 0x20) = 0x2c;
          if (local_60 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar10 = System_String__SplitInternal(local_60,lVar10,0x7fffffff,0,0);
          uVar15 = 0;
          if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          for (; (int)uVar15 < (int)*(uint *)(lVar10 + 0x18); uVar15 = uVar15 + 1) {
            if (*(uint *)(lVar10 + 0x18) <= uVar15) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            uVar9 = *(undefined8 *)(lVar10 + 0x20 + (longlong)(int)uVar15 * 8);
            uVar11 = FUN_18011e230(System_Net_Mail_MailAddress_TypeInfo);
            System_Net_Mail_MailAddress___ctor(uVar11,uVar9,0);
            System_Collections_ObjectModel_Collection<object>__Add(lVar12);
          }
        }
        local_a8[0] = 0x6c;
        pSVar2 = (local_58->fields)._Subject_k__BackingField;
        if ((pSVar2 != (System_String_o *)0x0) && (*(longlong *)(lVar8 + 0x70) == 0)) {
          uVar9 = System_Net_Mail_MailMessage__GuessEncoding(lVar8,pSVar2,0);
          *(undefined8 *)(lVar8 + 0x70) = uVar9;
        }
        *(System_String_o **)(lVar8 + 0x68) = pSVar2;
        pSVar2 = (emailFormat->fields)._Body_k__BackingField;
        if ((pSVar2 != (System_String_o *)0x0) && (*(longlong *)(lVar8 + 0x78) == 0)) {
          lVar12 = System_Net_Mail_MailMessage__GuessEncoding(lVar8,pSVar2,0);
          if (lVar12 == 0) {
            lVar12 = System_Text_Encoding__get_ASCII(0);
          }
          *(longlong *)(lVar8 + 0x78) = lVar12;
        }
        *(System_String_o **)(lVar8 + 0x30) = pSVar2;
        pSVar1 = (emailFormat->fields)._Attachments_k__BackingField;
        if ((pSVar1 != (System_Collections_Generic_List_string__o *)0x0) &&
           (0 < (pSVar1->fields)._size)) {
          uStack_64 = (pSVar1->fields)._version;
          lStack_90 = (ulonglong)uStack_64 << 0x20;
          local_88 = 0;
          local_98._0_4_ = SUB84(pSVar1,0);
          local_98._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
          local_70 = (undefined4)local_98;
          uStack_6c = local_98._4_4_;
          uStack_68 = 0;
          local_60 = 0;
          local_98 = pSVar1;
          while (cVar7 = FUN_180c27ae0(&local_70,
                                       Method_System_Collections_Generic_List_Enumerator<string>_MoveNext__
                                      ), cVar7 != '\0') {
            lVar12 = *(longlong *)(lVar8 + 0x18);
            lVar10 = FUN_18011e230(System_Net_Mail_Attachment_TypeInfo);
            if (DAT_1826c91d2 == '\0') {
              local_98 = (System_Collections_Generic_List_string__o *)0x0;
              lStack_90 = 0;
              local_88 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa650 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa654 + DAT_1826bf490),
                            &local_98);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c91d2 = '\x01';
            }
            uVar9 = FUN_18011e230(System_Net_Mime_ContentDisposition_TypeInfo);
            System_Net_Mime_ContentDisposition___ctor(uVar9,0);
            lVar6 = local_60;
            *(undefined8 *)(lVar10 + 0x30) = uVar9;
            System_Net_Mail_AttachmentBase___ctor(lVar10,local_60,0);
            if (DAT_1826c91cd == '\0') {
              local_98 = (System_Collections_Generic_List_string__o *)0x0;
              lStack_90 = 0;
              local_88 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa640 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xa644 + DAT_1826bf490),
                            &local_98);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c91cd = '\x01';
            }
            if (lVar6 == 0) {
              uVar9 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
              System_ArgumentNullException___ctor(uVar9,STR_fileName_26db898,0);
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,Method_System_Net_Mail_Attachment_InitName__);
            }
            if ((((System_IO_Path_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((System_IO_Path_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            uVar9 = System_IO_Path__GetFileName(lVar6,0);
            if (*(longlong *)(lVar10 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            System_Net_Mime_ContentType__set_Name(*(longlong *)(lVar10 + 0x18),uVar9,0);
            if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            System_Collections_ObjectModel_Collection<object>__Add(lVar12,lVar10);
          }
          local_a8[0] = 0xda;
        }
        pSVar2 = (emailFormat->fields)._SmtpClient_k__BackingField;
        lVar12 = FUN_18011e230(System_Net_Mail_SmtpClient_TypeInfo);
        System_Net_Mail_SmtpClient___ctor(lVar12,pSVar2,0,0);
        pSVar2 = local_50->_From_k__BackingField;
        pSVar3 = (emailFormat->fields)._AuthorizationCode_k__BackingField;
        uVar9 = FUN_18011e230(System_Net_NetworkCredential_TypeInfo);
        System_Net_NetworkCredential___ctor(uVar9,pSVar2,pSVar3,0);
        if (lVar12 != 0) {
          System_Net_Mail_SmtpClient__CheckState(lVar12,0);
          *(undefined8 *)(lVar12 + 0x20) = uVar9;
          System_Net_Mail_SmtpClient__CheckState(lVar12,0);
          *(undefined1 *)(lVar12 + 0x34) = 1;
          if ((((SendEamilSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((SendEamilSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar13 = SendEamilSystem_<>c_TypeInfo->static_fields->__9__10_0;
          if (pSVar13 == (System_Net_Security_RemoteCertificateValidationCallback_o *)0x0) {
            if ((((SendEamilSystem_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((SendEamilSystem_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar4 = (Il2CppObject *)SendEamilSystem_<>c_TypeInfo->static_fields->__9;
            pSVar13 = (System_Net_Security_RemoteCertificateValidationCallback_o *)
                      FUN_18011e230(System_Net_Security_RemoteCertificateValidationCallback_TypeInfo
                                   );
            piVar5 = Method_SendEamilSystem_<>c_<SendEmail>b__10_0__;
            (pSVar13->fields).super.super.method_ptr =
                 *Method_SendEamilSystem_<>c_<SendEmail>b__10_0__;
            (pSVar13->fields).super.super.method = (intptr_t)piVar5;
            (pSVar13->fields).super.super.m_target = pIVar4;
            SendEamilSystem_<>c_TypeInfo->static_fields->__9__10_0 = pSVar13;
          }
          if ((((System_Net_ServicePointManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((System_Net_ServicePointManager_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050(System_Net_ServicePointManager_TypeInfo);
          }
          if (DAT_1826c73ef == '\0') {
            local_98 = (System_Collections_Generic_List_string__o *)0x0;
            lStack_90 = 0;
            local_88 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x42fb0 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x42fb4 + DAT_1826bf490),
                          &local_98);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c73ef = '\x01';
          }
          if (pSVar13 == (System_Net_Security_RemoteCertificateValidationCallback_o *)0x0) {
            if ((((System_Net_ServicePointManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((System_Net_ServicePointManager_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(System_Net_ServicePointManager_TypeInfo);
            }
            System_Net_ServicePointManager_TypeInfo->static_fields->server_cert_cb =
                 (System_Net_ServerCertValidationCallback_o *)0x0;
          }
          else {
            pSVar14 = (System_Net_ServerCertValidationCallback_o *)
                      FUN_18011e230(System_Net_ServerCertValidationCallback_TypeInfo);
            System_Net_ServerCertValidationCallback___ctor(pSVar14,pSVar13,0);
            if ((((System_Net_ServicePointManager_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((System_Net_ServicePointManager_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(System_Net_ServicePointManager_TypeInfo);
            }
            System_Net_ServicePointManager_TypeInfo->static_fields->server_cert_cb = pSVar14;
          }
          System_Net_Mail_SmtpClient__Send(lVar12,lVar8,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SendEamilSystem$$GlobalMemoryStatus @ 181d27480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendEamilSystem__GlobalMemoryStatus(SendEamilSystem_MEMORY_INFO_o *meminfo,MethodInfo *method)

{
  wchar_t *local_38;
  undefined8 local_30;
  char *local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  
  if (DAT_1826d57d8 == (code *)0x0) {
    local_30 = 8;
    local_38 = L"kernel32";
    local_20 = 0x12;
    local_28 = "GlobalMemoryStatus";
    local_18 = 0;
    local_14 = 2;
    local_10 = 8;
    local_c = 0;
    DAT_1826d57d8 = (code *)FUN_18011e510(&local_38);
  }
                    /* WARNING: Could not recover jumptable at 0x000181d274f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d57d8)(meminfo);
  return;
}


// ==== SendEamilSystem$$.ctor @ 181d27500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendEamilSystem___ctor(SendEamilSystem_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57f5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41cb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41cb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57f5 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).AlreadySendMessage = pSVar1;
  pSVar1 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).ReadySendMessage = pSVar1;
  return;
}


// ==== SendEamilSystem$$<Init>b__6_0 @ 181d275c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendEamilSystem__<Init>b__6_0
               (SendEamilSystem_o *__this,System_String_o *condition,System_String_o *stackTrace,
               int32_t type,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57a9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41ca0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x41ca4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57a9 = '\x01';
  }
  if (((uint)type < 2) || (type == 4)) {
    uVar3 = System_String__Concat(condition,STR_____2729130,stackTrace,0);
    pSVar1 = (__this->fields).AlreadySendMessage;
    if (pSVar1 == (System_Collections_Generic_List_string__o *)0x0) {
LAB_181d276a1:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar2 = System_Collections_Generic_List<Node>__Contains
                      (pSVar1,uVar3,Method_System_Collections_Generic_List<string>_Contains__);
    if (cVar2 == '\0') {
      pSVar1 = (__this->fields).ReadySendMessage;
      if (pSVar1 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_181d276a1;
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar1,uVar3,Method_System_Collections_Generic_List<string>_Add__);
    }
  }
  return;
}


// ==== SendEamilSystem.<>c$$.cctor @ 181d276b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendEamilSystem_<>c___cctor(MethodInfo *method)

{
  SendEamilSystem___c_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d57ad == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x535b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x535b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d57ad = '\x01';
  }
  pSVar1 = (SendEamilSystem___c_o *)FUN_18011e230(SendEamilSystem_<>c_TypeInfo);
  SendEamilSystem_<>c_TypeInfo->static_fields->__9 = pSVar1;
  return;
}


// ==== SendEamilSystem.<JieTu>d__8$$MoveNext @ 181d27730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SendEamilSystem_<JieTu>d__8__MoveNext(SendEamilSystem__JieTu_d__8_o *__this,MethodInfo *method)

{
  int iVar1;
  SendEamilSystem_o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  bool bVar4;
  undefined4 uVar5;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  code *pcVar12;
  longlong lVar13;
  undefined4 *puVar14;
  longlong lVar15;
  ulonglong uVar16;
  System_String_o *pSVar17;
  longlong *local_res8;
  undefined4 *local_res20;
  undefined4 local_f8 [4];
  wchar_t *local_e8;
  undefined8 uStack_e0;
  char *local_d8;
  undefined8 uStack_d0;
  undefined4 *local_c8;
  longlong local_c0;
  wchar_t *local_b8;
  undefined8 uStack_b0;
  char *local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined1 local_8c;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  if (DAT_1826d579c == '\0') {
    local_e8 = (wchar_t *)0x0;
    uStack_e0 = 0;
    local_d8 = (char *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fca8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fcac + DAT_1826bf490),&local_e8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d579c = '\x01';
  }
  local_c0 = 0;
  local_res20 = local_f8;
  iVar1 = (__this->fields).__1__state;
  pSVar2 = (__this->fields).__4__this;
  local_c8 = local_res20;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForEndOfFrame_TypeInfo);
    (__this->fields).__2__current = pIVar6;
    (__this->fields).__1__state = 1;
    bVar4 = true;
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      local_res8 = (longlong *)0xffffffffffffffff;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      uStack_48 = 0;
      local_40 = 0;
      if (DAT_1826d57d8 == (code *)0x0) {
        local_b8 = L"kernel32";
        uStack_b0 = 8;
        local_a8 = "GlobalMemoryStatus";
        uStack_a0 = 0x12;
        local_98 = 0;
        local_94 = 2;
        local_90 = 8;
        local_8c = 0;
        DAT_1826d57d8 = (code *)FUN_18011e510(&local_b8);
      }
      (*DAT_1826d57d8)(&local_70);
      uVar8 = local_60;
      uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar8 = System_Number__FormatUInt64(uVar8,0,uVar7,0);
      if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar9 = System_Convert__ToInt64(uVar8,0);
      plVar10 = (longlong *)
                ((longlong)(lVar9 + (ulonglong)((uint)(lVar9 >> 0x3f) & 0xfffff)) >> 0x14);
      local_res8 = plVar10;
      plVar11 = (longlong *)FUN_18010dcc0(string___TypeInfo,9);
      if (plVar11 == (longlong *)0x0) {
LAB_181d28123:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR_operatingSystem___2700508 != 0) &&
         (lVar9 = FUN_18011e180(STR_operatingSystem___2700508,*(undefined8 *)(*plVar11 + 0x40)),
         lVar9 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if ((int)plVar11[3] == 0) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      plVar11[4] = STR_operatingSystem___2700508;
      if (DAT_1826cb6e8 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.SystemInfo::GetOperatingSystem()");
        if (pcVar12 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.SystemInfo::GetOperatingSystem()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cb6e8 = pcVar12;
      }
      lVar9 = (*DAT_1826cb6e8)();
      if ((lVar9 != 0) &&
         (lVar13 = FUN_18011e180(lVar9,*(undefined8 *)(*plVar11 + 0x40)), lVar13 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (*(uint *)(plVar11 + 3) < 2) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      plVar11[5] = lVar9;
      if ((STR____processorType___2700f20 != 0) &&
         (lVar9 = FUN_18011e180(STR____processorType___2700f20,*(undefined8 *)(*plVar11 + 0x40)),
         lVar9 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (*(uint *)(plVar11 + 3) < 3) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      plVar11[6] = STR____processorType___2700f20;
      if (DAT_1826cb3c8 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.SystemInfo::GetProcessorType()");
        if (pcVar12 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.SystemInfo::GetProcessorType()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cb3c8 = pcVar12;
      }
      lVar9 = (*DAT_1826cb3c8)();
      if ((lVar9 != 0) &&
         (lVar13 = FUN_18011e180(lVar9,*(undefined8 *)(*plVar11 + 0x40)), lVar13 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (*(uint *)(plVar11 + 3) < 4) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      plVar11[7] = lVar9;
      if ((STR____graphicsDeviceVersion___2700790 != 0) &&
         (lVar9 = FUN_18011e180(STR____graphicsDeviceVersion___2700790,
                                *(undefined8 *)(*plVar11 + 0x40)), lVar9 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (*(uint *)(plVar11 + 3) < 5) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      plVar11[8] = STR____graphicsDeviceVersion___2700790;
      if (DAT_1826ca9c8 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.SystemInfo::GetGraphicsDeviceVersion()");
        if (pcVar12 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.SystemInfo::GetGraphicsDeviceVersion()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ca9c8 = pcVar12;
      }
      lVar9 = (*DAT_1826ca9c8)();
      if ((lVar9 != 0) &&
         (lVar13 = FUN_18011e180(lVar9,*(undefined8 *)(*plVar11 + 0x40)), lVar13 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (*(uint *)(plVar11 + 3) < 6) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      plVar11[9] = lVar9;
      if ((STR_____272e7e0 != 0) &&
         (lVar9 = FUN_18011e180(STR_____272e7e0,*(undefined8 *)(*plVar11 + 0x40)), lVar9 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (*(uint *)(plVar11 + 3) < 7) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      plVar11[10] = STR_____272e7e0;
      if (DAT_1826caaa8 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.SystemInfo::GetPhysicalMemoryMB()");
        if (pcVar12 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.SystemInfo::GetPhysicalMemoryMB()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826caaa8 = pcVar12;
      }
      uVar5 = (*DAT_1826caaa8)();
      local_res8 = (longlong *)CONCAT44(local_res8._4_4_,uVar5);
      uVar7 = FUN_18011de60(int_TypeInfo,&local_res8);
      uVar8 = STR_systemMemorySize___0_____2700ee8;
      local_e8 = (wchar_t *)0x0;
      uStack_e0 = 0;
      local_d8 = (char *)0x0;
      uStack_d0 = 0;
      FUN_181694ea0(&local_e8,uVar7);
      local_b8 = local_e8;
      uStack_b0 = uStack_e0;
      local_a8 = local_d8;
      uStack_a0 = uStack_d0;
      lVar9 = System_String__FormatHelper(0,uVar8,&local_b8,0);
      if ((lVar9 != 0) &&
         (lVar13 = FUN_18011e180(lVar9,*(undefined8 *)(*plVar11 + 0x40)), lVar13 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (*(uint *)(plVar11 + 3) < 8) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      plVar11[0xb] = lVar9;
      local_res8 = plVar10;
      uVar7 = FUN_18011de60(long_TypeInfo,&local_res8);
      uVar8 = STR_remainingMemorySize___0_MB_27183f8;
      local_e8 = (wchar_t *)0x0;
      uStack_e0 = 0;
      local_d8 = (char *)0x0;
      uStack_d0 = 0;
      FUN_181694ea0(&local_e8,uVar7);
      local_b8 = local_e8;
      uStack_b0 = uStack_e0;
      local_a8 = local_d8;
      uStack_a0 = uStack_d0;
      lVar9 = System_String__FormatHelper(0,uVar8,&local_b8,0);
      if ((lVar9 != 0) &&
         (lVar13 = FUN_18011e180(lVar9,*(undefined8 *)(*plVar11 + 0x40)), lVar13 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (*(uint *)(plVar11 + 3) < 9) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      plVar11[0xc] = lVar9;
      lVar9 = System_String__Concat(plVar11,0);
      if ((((System_DateTime_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_DateTime_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar14 = (undefined4 *)System_DateTime__get_Now(0);
      local_res20 = puVar14;
      plVar10 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
      plVar11 = (longlong *)FUN_18010dcc0(object___TypeInfo,5);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
         (pSVar17 = (pFVar3->fields).CurVersionStr, plVar11 == (longlong *)0x0)) goto LAB_181d28123;
      if ((pSVar17 != (System_String_o *)0x0) &&
         (lVar13 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar11 + 0x40)), lVar13 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if ((int)plVar11[3] == 0) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      plVar11[4] = (longlong)pSVar17;
      uVar5 = FUN_18149a4a0(&local_res20,2);
      local_res8 = (longlong *)CONCAT44(local_res8._4_4_,uVar5);
      lVar13 = FUN_18011de60(int_TypeInfo,&local_res8);
      if ((lVar13 != 0) &&
         (lVar15 = FUN_18011e180(lVar13,*(undefined8 *)(*plVar11 + 0x40)), lVar15 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (*(uint *)(plVar11 + 3) < 2) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      plVar11[5] = lVar13;
      uVar5 = FUN_18149a4a0(&local_res20,3);
      local_res8 = (longlong *)CONCAT44(local_res8._4_4_,uVar5);
      lVar13 = FUN_18011de60(int_TypeInfo);
      if ((lVar13 != 0) && (lVar15 = FUN_18011e180(lVar13), lVar15 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (*(uint *)(plVar11 + 3) < 3) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      plVar11[6] = lVar13;
      uVar16 = ((ulonglong)puVar14 & 0x3fffffffffffffff) / 36000000000;
      local_res8 = (longlong *)CONCAT44(local_res8._4_4_,(int)uVar16 + (int)(uVar16 / 0x18) * -0x18)
      ;
      lVar13 = FUN_18011de60(int_TypeInfo,&local_res8);
      if ((lVar13 != 0) &&
         (lVar15 = FUN_18011e180(lVar13,*(undefined8 *)(*plVar11 + 0x40)), lVar15 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (*(uint *)(plVar11 + 3) < 4) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      plVar11[7] = lVar13;
      uVar16 = ((ulonglong)puVar14 & 0x3fffffffffffffff) / 600000000;
      lVar13 = SUB168(SEXT816(-0x7777777777777777) * SEXT816((longlong)uVar16),8) + uVar16;
      local_res8 = (longlong *)
                   CONCAT44(local_res8._4_4_,
                            (int)uVar16 + ((int)(lVar13 >> 5) - (int)(lVar13 >> 0x3f)) * -0x3c);
      lVar13 = FUN_18011de60(int_TypeInfo,&local_res8);
      if ((lVar13 != 0) &&
         (lVar15 = FUN_18011e180(lVar13,*(undefined8 *)(*plVar11 + 0x40)), lVar15 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (*(uint *)(plVar11 + 3) < 5) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      plVar11[8] = lVar13;
      lVar13 = System_String__Format(STR_error__Ver__0____1_month__2_day__3_h_272a428,plVar11,0);
      if (plVar10 == (longlong *)0x0) goto LAB_181d28123;
      if ((lVar13 != 0) &&
         (lVar15 = FUN_18011e180(lVar13,*(undefined8 *)(*plVar10 + 0x40)), lVar15 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if ((int)plVar10[3] == 0) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      plVar10[4] = lVar13;
      if ((STR___270a5d0 != 0) &&
         (lVar13 = FUN_18011e180(STR___270a5d0,*(undefined8 *)(*plVar10 + 0x40)), lVar13 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (*(uint *)(plVar10 + 3) < 2) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      plVar10[5] = STR___270a5d0;
      if ((lVar9 != 0) &&
         (lVar13 = FUN_18011e180(lVar9,*(undefined8 *)(*plVar10 + 0x40)), lVar13 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (*(uint *)(plVar10 + 3) < 3) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      plVar10[6] = lVar9;
      if ((STR____2729b18 != 0) &&
         (lVar9 = FUN_18011e180(STR____2729b18,*(undefined8 *)(*plVar10 + 0x40)), lVar9 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (*(uint *)(plVar10 + 3) < 4) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      plVar10[7] = STR____2729b18;
      if (pSVar2 == (SendEamilSystem_o *)0x0) goto LAB_181d28123;
      pSVar17 = (pSVar2->fields).SendingErr;
      if ((pSVar17 != (System_String_o *)0x0) &&
         (lVar9 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar10 + 0x40)), lVar9 == 0)) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (*(uint *)(plVar10 + 3) < 5) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      plVar10[8] = (longlong)pSVar17;
      pSVar17 = (System_String_o *)System_String__Concat(plVar10,0);
      (pSVar2->fields).SendingErr = pSVar17;
      if (DAT_1826cd9d8 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.Application::get_streamingAssetsPath()");
        if (pcVar12 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Application::get_streamingAssetsPath()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cd9d8 = pcVar12;
      }
      uVar8 = (*DAT_1826cd9d8)();
      uVar8 = System_String__Concat(uVar8,STR__error_txt_27007a8,0);
      if (DAT_1826c9fa0 == '\0') {
        local_e8 = (wchar_t *)0x0;
        uStack_e0 = 0;
        local_d8 = (char *)0x0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23c48 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23c4c + DAT_1826bf490),
                      &local_e8);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c9fa0 = '\x01';
      }
      plVar10 = (longlong *)FUN_18011e230(System_IO_StreamWriter_TypeInfo);
      local_res8 = plVar10;
      System_IO_StreamWriter___ctor(plVar10,uVar8,1,0);
      if (plVar10 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (**(code **)(*plVar10 + 0x270))
                (plVar10,(pSVar2->fields).SendingErr,*(undefined8 *)(*plVar10 + 0x278));
      *local_c8 = 0x1a1;
      FUN_1800022d0(0,System_IDisposable_TypeInfo,plVar10);
      if (local_c0 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(local_c0,0);
      }
      (pSVar2->fields).isSending = false;
    }
    bVar4 = false;
  }
  return bVar4;
}


// ==== SendEamilSystem.<JieTu>d__8$$System.Collections.IEnumerator.Reset @ 181d28410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SendEamilSystem_<JieTu>d__8__System_Collections_IEnumerator_Reset
               (SendEamilSystem__JieTu_d__8_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826d57ff == '\0') {
    FUN_18011c880(0x9f96);
    DAT_1826d57ff = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_SendEamilSystem_<JieTu>d__8_System_Collections_IEnumerator_Reset__);
}



#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00453FF0
// Address: 0x453ff0 - 0x4546a8
void sub_00453FF0_0x453ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00453FF0_0x453ff0");
#endif

    switch (ctx->pc) {
        case 0x454014u: goto label_454014;
        case 0x454034u: goto label_454034;
        case 0x454180u: goto label_454180;
        case 0x4541a4u: goto label_4541a4;
        case 0x4541c0u: goto label_4541c0;
        case 0x4541fcu: goto label_4541fc;
        case 0x45420cu: goto label_45420c;
        case 0x454220u: goto label_454220;
        case 0x454234u: goto label_454234;
        case 0x454248u: goto label_454248;
        case 0x454258u: goto label_454258;
        case 0x454268u: goto label_454268;
        case 0x454278u: goto label_454278;
        case 0x454288u: goto label_454288;
        case 0x454298u: goto label_454298;
        case 0x4542a8u: goto label_4542a8;
        case 0x4542b8u: goto label_4542b8;
        case 0x454394u: goto label_454394;
        case 0x4543acu: goto label_4543ac;
        case 0x4543ccu: goto label_4543cc;
        case 0x4543d8u: goto label_4543d8;
        case 0x454418u: goto label_454418;
        case 0x454484u: goto label_454484;
        case 0x454490u: goto label_454490;
        case 0x4544ecu: goto label_4544ec;
        case 0x4544f8u: goto label_4544f8;
        case 0x454508u: goto label_454508;
        case 0x454510u: goto label_454510;
        case 0x454528u: goto label_454528;
        case 0x454530u: goto label_454530;
        case 0x454540u: goto label_454540;
        case 0x45455cu: goto label_45455c;
        case 0x454574u: goto label_454574;
        case 0x454584u: goto label_454584;
        case 0x454598u: goto label_454598;
        case 0x4545a0u: goto label_4545a0;
        case 0x4545ecu: goto label_4545ec;
        case 0x454604u: goto label_454604;
        case 0x45460cu: goto label_45460c;
        case 0x45461cu: goto label_45461c;
        case 0x454624u: goto label_454624;
        case 0x45462cu: goto label_45462c;
        case 0x454634u: goto label_454634;
        case 0x454644u: goto label_454644;
        case 0x45464cu: goto label_45464c;
        case 0x454668u: goto label_454668;
        case 0x454674u: goto label_454674;
        case 0x45467cu: goto label_45467c;
        case 0x45468cu: goto label_45468c;
        default: break;
    }

    ctx->pc = 0x453ff0u;

label_453ff0:
    // 0x453ff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x453ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x453ff4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x453ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x453ff8: 0x8c63eba8  lw          $v1, -0x1458($v1)
    ctx->pc = 0x453ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x453ffc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x453ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x454000: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x454000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x454004: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x454004u;
    {
        const bool branch_taken_0x454004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x454008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454004u;
        // 0x454008: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454004) {
            ctx->pc = 0x454014u;
            goto label_454014;
        }
    }
    ctx->pc = 0x45400Cu;
    // 0x45400c: 0xc114fd8  jal         func_453F60
    ctx->pc = 0x45400Cu;
    SET_GPR_U32(ctx, 31, 0x454014u);
    ctx->pc = 0x453F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453F60u, 0x45400Cu, 0x454014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454014u;
label_454014:
    // 0x454014: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x454014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x454018: 0x3e00008  jr          $ra
    ctx->pc = 0x454018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45401Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454018u;
        // 0x45401c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x454018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x454020u;
    // 0x454020: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x454020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x454024: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x454024u;
    {
        const bool branch_taken_0x454024 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x454028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454024u;
        // 0x454028: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454024) {
            ctx->pc = 0x454034u;
            goto label_454034;
        }
    }
    ctx->pc = 0x45402Cu;
    // 0x45402c: 0xc11524a  jal         func_454928
    ctx->pc = 0x45402Cu;
    SET_GPR_U32(ctx, 31, 0x454034u);
    ctx->pc = 0x454030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45402Cu;
    // 0x454030: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x454928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454928u, 0x45402Cu, 0x454034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454034u;
label_454034:
    // 0x454034: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x454034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x454038: 0x3e00008  jr          $ra
    ctx->pc = 0x454038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45403Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454038u;
        // 0x45403c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x454038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x454040u;
    // 0x454040: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x454040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x454044: 0x3c026175  lui         $v0, 0x6175
    ctx->pc = 0x454044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24949 << 16));
    // 0x454048: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x454048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x45404c: 0x34426469  ori         $v0, $v0, 0x6469
    ctx->pc = 0x45404cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25705);
    // 0x454050: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x454050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x454054: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x454054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454058: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x454058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x45405c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x45405cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x454060: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x454060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x454064: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x454064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x454068: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x454068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x45406c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x45406cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x454070: 0x1082006d  beq         $a0, $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x454070u;
    {
        const bool branch_taken_0x454070 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x454074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454070u;
        // 0x454074: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454070) {
            ctx->pc = 0x454228u;
            goto label_454228;
        }
    }
    ctx->pc = 0x454078u;
    // 0x454078: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x454078u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x45407c: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x45407Cu;
    {
        const bool branch_taken_0x45407c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x454080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45407Cu;
        // 0x454080: 0x3c027374  lui         $v0, 0x7374 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29556 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45407c) {
            ctx->pc = 0x4540DCu;
            goto label_4540dc;
        }
    }
    ctx->pc = 0x454084u;
    // 0x454084: 0x3c025241  lui         $v0, 0x5241
    ctx->pc = 0x454084u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21057 << 16));
    // 0x454088: 0x34425243  ori         $v0, $v0, 0x5243
    ctx->pc = 0x454088u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21059);
    // 0x45408c: 0x10820080  beq         $a0, $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x45408Cu;
    {
        const bool branch_taken_0x45408c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x454090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45408Cu;
        // 0x454090: 0x44102a  slt         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45408c) {
            ctx->pc = 0x454290u;
            goto label_454290;
        }
    }
    ctx->pc = 0x454094u;
    // 0x454094: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x454094u;
    {
        const bool branch_taken_0x454094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x454098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454094u;
        // 0x454098: 0x3c025241  lui         $v0, 0x5241 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21057 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454094) {
            ctx->pc = 0x4540BCu;
            goto label_4540bc;
        }
    }
    ctx->pc = 0x45409Cu;
    // 0x45409c: 0x3442504e  ori         $v0, $v0, 0x504E
    ctx->pc = 0x45409cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20558);
    // 0x4540a0: 0x1082007f  beq         $a0, $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x4540A0u;
    {
        const bool branch_taken_0x4540a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4540A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4540A0u;
        // 0x4540a4: 0x3c025241  lui         $v0, 0x5241 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21057 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4540a0) {
            ctx->pc = 0x4542A0u;
            goto label_4542a0;
        }
    }
    ctx->pc = 0x4540A8u;
    // 0x4540a8: 0x34425154  ori         $v0, $v0, 0x5154
    ctx->pc = 0x4540a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20820);
    // 0x4540ac: 0x1082006c  beq         $a0, $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x4540ACu;
    {
        const bool branch_taken_0x4540ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x4540ac) {
            ctx->pc = 0x454260u;
            goto label_454260;
        }
    }
    ctx->pc = 0x4540B4u;
    // 0x4540b4: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x4540B4u;
    {
        const bool branch_taken_0x4540b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4540B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4540B4u;
        // 0x4540b8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4540b4) {
            ctx->pc = 0x4542C0u;
            goto label_4542c0;
        }
    }
    ctx->pc = 0x4540BCu;
label_4540bc:
    // 0x4540bc: 0x34425253  ori         $v0, $v0, 0x5253
    ctx->pc = 0x4540bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21075);
    // 0x4540c0: 0x1082006b  beq         $a0, $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x4540C0u;
    {
        const bool branch_taken_0x4540c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4540C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4540C0u;
        // 0x4540c4: 0x3c025241  lui         $v0, 0x5241 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21057 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4540c0) {
            ctx->pc = 0x454270u;
            goto label_454270;
        }
    }
    ctx->pc = 0x4540C8u;
    // 0x4540c8: 0x34425259  ori         $v0, $v0, 0x5259
    ctx->pc = 0x4540c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21081);
    // 0x4540cc: 0x1082006c  beq         $a0, $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x4540CCu;
    {
        const bool branch_taken_0x4540cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x4540cc) {
            ctx->pc = 0x454280u;
            goto label_454280;
        }
    }
    ctx->pc = 0x4540D4u;
    // 0x4540d4: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x4540D4u;
    {
        const bool branch_taken_0x4540d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4540D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4540D4u;
        // 0x4540d8: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4540d4) {
            ctx->pc = 0x4542C0u;
            goto label_4542c0;
        }
    }
    ctx->pc = 0x4540DCu;
label_4540dc:
    // 0x4540dc: 0x3442646d  ori         $v0, $v0, 0x646D
    ctx->pc = 0x4540dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25709);
    // 0x4540e0: 0x10820056  beq         $a0, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x4540E0u;
    {
        const bool branch_taken_0x4540e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4540E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4540E0u;
        // 0x4540e4: 0x44102a  slt         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4540e0) {
            ctx->pc = 0x45423Cu;
            goto label_45423c;
        }
    }
    ctx->pc = 0x4540E8u;
    // 0x4540e8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4540E8u;
    {
        const bool branch_taken_0x4540e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4540ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4540E8u;
        // 0x4540ec: 0x3c02746f  lui         $v0, 0x746F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29807 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4540e8) {
            ctx->pc = 0x454114u;
            goto label_454114;
        }
    }
    ctx->pc = 0x4540F0u;
    // 0x4540f0: 0x3c026368  lui         $v0, 0x6368
    ctx->pc = 0x4540f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25448 << 16));
    // 0x4540f4: 0x34427465  ori         $v0, $v0, 0x7465
    ctx->pc = 0x4540f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29797);
    // 0x4540f8: 0x1082006d  beq         $a0, $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x4540F8u;
    {
        const bool branch_taken_0x4540f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4540FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4540F8u;
        // 0x4540fc: 0x3c026462  lui         $v0, 0x6462 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25698 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4540f8) {
            ctx->pc = 0x4542B0u;
            goto label_4542b0;
        }
    }
    ctx->pc = 0x454100u;
    // 0x454100: 0x34427476  ori         $v0, $v0, 0x7476
    ctx->pc = 0x454100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29814);
    // 0x454104: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x454104u;
    {
        const bool branch_taken_0x454104 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x454108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454104u;
        // 0x454108: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454104) {
            ctx->pc = 0x454154u;
            goto label_454154;
        }
    }
    ctx->pc = 0x45410Cu;
    // 0x45410c: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x45410Cu;
    {
        const bool branch_taken_0x45410c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45410Cu;
        // 0x454110: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45410c) {
            ctx->pc = 0x4542C0u;
            goto label_4542c0;
        }
    }
    ctx->pc = 0x454114u;
label_454114:
    // 0x454114: 0x34427074  ori         $v0, $v0, 0x7074
    ctx->pc = 0x454114u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28788);
    // 0x454118: 0x1082003e  beq         $a0, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x454118u;
    {
        const bool branch_taken_0x454118 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x45411Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454118u;
        // 0x45411c: 0x44102a  slt         $v0, $v0, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x454118) {
            ctx->pc = 0x454214u;
            goto label_454214;
        }
    }
    ctx->pc = 0x454120u;
    // 0x454120: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x454120u;
    {
        const bool branch_taken_0x454120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x454124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454120u;
        // 0x454124: 0x3c02756e  lui         $v0, 0x756E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30062 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454120) {
            ctx->pc = 0x454140u;
            goto label_454140;
        }
    }
    ctx->pc = 0x454128u;
    // 0x454128: 0x3c027461  lui         $v0, 0x7461
    ctx->pc = 0x454128u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29793 << 16));
    // 0x45412c: 0x3442626c  ori         $v0, $v0, 0x626C
    ctx->pc = 0x45412cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25196);
    // 0x454130: 0x10820021  beq         $a0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x454130u;
    {
        const bool branch_taken_0x454130 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x454130) {
            ctx->pc = 0x4541B8u;
            goto label_4541b8;
        }
    }
    ctx->pc = 0x454138u;
    // 0x454138: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x454138u;
    {
        const bool branch_taken_0x454138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454138u;
        // 0x45413c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454138) {
            ctx->pc = 0x4542C0u;
            goto label_4542c0;
        }
    }
    ctx->pc = 0x454140u;
label_454140:
    // 0x454140: 0x34426966  ori         $v0, $v0, 0x6966
    ctx->pc = 0x454140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26982);
    // 0x454144: 0x10820042  beq         $a0, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x454144u;
    {
        const bool branch_taken_0x454144 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x454148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454144u;
        // 0x454148: 0x8f8419bc  lw          $a0, 0x19BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454144) {
            ctx->pc = 0x454250u;
            goto label_454250;
        }
    }
    ctx->pc = 0x45414Cu;
    // 0x45414c: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x45414Cu;
    {
        const bool branch_taken_0x45414c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45414Cu;
        // 0x454150: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45414c) {
            ctx->pc = 0x4542C0u;
            goto label_4542c0;
        }
    }
    ctx->pc = 0x454154u;
label_454154:
    // 0x454154: 0x24c30003  addiu       $v1, $a2, 0x3
    ctx->pc = 0x454154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 3));
    // 0x454158: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x454158u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x45415c: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x45415cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x454160: 0xc2180b  movn        $v1, $a2, $v0
    ctx->pc = 0x454160u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 6));
    // 0x454164: 0x8e140000  lw          $s4, 0x0($s0)
    ctx->pc = 0x454164u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x454168: 0x39083  sra         $s2, $v1, 2
    ctx->pc = 0x454168u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 3), 2));
    // 0x45416c: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x45416cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x454170: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x454170u;
    {
        const bool branch_taken_0x454170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x454174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454170u;
        // 0x454174: 0x8e130004  lw          $s3, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454170) {
            ctx->pc = 0x4542C0u;
            goto label_4542c0;
        }
    }
    ctx->pc = 0x454178u;
    // 0x454178: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x454178u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x45417c: 0x3c150011  lui         $s5, 0x11
    ctx->pc = 0x45417cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17 << 16));
label_454180:
    // 0x454180: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x454180u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x454184: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x454184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454188: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x454188u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x45418c: 0x26a52308  addiu       $a1, $s5, 0x2308
    ctx->pc = 0x45418cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 8968));
    // 0x454190: 0x86090000  lh          $t1, 0x0($s0)
    ctx->pc = 0x454190u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x454194: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x454194u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454198: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x454198u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45419c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x45419Cu;
    SET_GPR_U32(ctx, 31, 0x4541A4u);
    ctx->pc = 0x4541A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45419Cu;
    // 0x4541a0: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x45419Cu, 0x4541A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4541A4u;
label_4541a4:
    // 0x4541a4: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x4541a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x4541a8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x4541A8u;
    {
        const bool branch_taken_0x4541a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4541ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4541A8u;
        // 0x4541ac: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4541a8) {
            ctx->pc = 0x454180u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_454180;
        }
    }
    ctx->pc = 0x4541B0u;
    // 0x4541b0: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x4541B0u;
    {
        const bool branch_taken_0x4541b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4541B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4541B0u;
        // 0x4541b4: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4541b0) {
            ctx->pc = 0x4542C4u;
            goto label_4542c4;
        }
    }
    ctx->pc = 0x4541B8u;
label_4541b8:
    // 0x4541b8: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x4541B8u;
    SET_GPR_U32(ctx, 31, 0x4541C0u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x4541B8u, 0x4541C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4541C0u;
label_4541c0:
    // 0x4541c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4541c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4541c4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x4541c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4541c8: 0x3c024147  lui         $v0, 0x4147
    ctx->pc = 0x4541c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16711 << 16));
    // 0x4541cc: 0x34424344  ori         $v0, $v0, 0x4344
    ctx->pc = 0x4541ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17220);
    // 0x4541d0: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4541D0u;
    {
        const bool branch_taken_0x4541d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4541D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4541D0u;
        // 0x4541d4: 0x3c025553  lui         $v0, 0x5553 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21843 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4541d0) {
            ctx->pc = 0x4541F4u;
            goto label_4541f4;
        }
    }
    ctx->pc = 0x4541D8u;
    // 0x4541d8: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x4541d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x4541dc: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4541DCu;
    {
        const bool branch_taken_0x4541dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4541E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4541DCu;
        // 0x4541e0: 0x3c025341  lui         $v0, 0x5341 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21313 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4541dc) {
            ctx->pc = 0x4541F4u;
            goto label_4541f4;
        }
    }
    ctx->pc = 0x4541E4u;
    // 0x4541e4: 0x34424c4d  ori         $v0, $v0, 0x4C4D
    ctx->pc = 0x4541e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19533);
    // 0x4541e8: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4541E8u;
    {
        const bool branch_taken_0x4541e8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4541ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4541E8u;
        // 0x4541ec: 0x26060004  addiu       $a2, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4541e8) {
            ctx->pc = 0x454204u;
            goto label_454204;
        }
    }
    ctx->pc = 0x4541F0u;
    // 0x4541f0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x4541f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4541f4:
    // 0x4541f4: 0xc11524c  jal         func_454930
    ctx->pc = 0x4541F4u;
    SET_GPR_U32(ctx, 31, 0x4541FCu);
    ctx->pc = 0x4541F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4541F4u;
    // 0x4541f8: 0x26060004  addiu       $a2, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x454930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454930u, 0x4541F4u, 0x4541FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4541FCu;
label_4541fc:
    // 0x4541fc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x4541FCu;
    {
        const bool branch_taken_0x4541fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4541FCu;
        // 0x454200: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4541fc) {
            ctx->pc = 0x4542C4u;
            goto label_4542c4;
        }
    }
    ctx->pc = 0x454204u;
label_454204:
    // 0x454204: 0xc1febcc  jal         func_7FAF30
    ctx->pc = 0x454204u;
    SET_GPR_U32(ctx, 31, 0x45420Cu);
    ctx->pc = 0x454208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454204u;
    // 0x454208: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAF30u, 0x454204u, 0x45420Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45420Cu;
label_45420c:
    // 0x45420c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x45420Cu;
    {
        const bool branch_taken_0x45420c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45420Cu;
        // 0x454210: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45420c) {
            ctx->pc = 0x4542C4u;
            goto label_4542c4;
        }
    }
    ctx->pc = 0x454214u;
label_454214:
    // 0x454214: 0x8f8419bc  lw          $a0, 0x19BC($gp)
    ctx->pc = 0x454214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
    // 0x454218: 0xc114f7e  jal         func_453DF8
    ctx->pc = 0x454218u;
    SET_GPR_U32(ctx, 31, 0x454220u);
    ctx->pc = 0x45421Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454218u;
    // 0x45421c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453DF8u, 0x454218u, 0x454220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454220u;
label_454220:
    // 0x454220: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x454220u;
    {
        const bool branch_taken_0x454220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454220u;
        // 0x454224: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454220) {
            ctx->pc = 0x4542C4u;
            goto label_4542c4;
        }
    }
    ctx->pc = 0x454228u;
label_454228:
    // 0x454228: 0x8f8419bc  lw          $a0, 0x19BC($gp)
    ctx->pc = 0x454228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
    // 0x45422c: 0xc114fa6  jal         func_453E98
    ctx->pc = 0x45422Cu;
    SET_GPR_U32(ctx, 31, 0x454234u);
    ctx->pc = 0x454230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45422Cu;
    // 0x454230: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453E98u, 0x45422Cu, 0x454234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454234u;
label_454234:
    // 0x454234: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x454234u;
    {
        const bool branch_taken_0x454234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454234u;
        // 0x454238: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454234) {
            ctx->pc = 0x4542C4u;
            goto label_4542c4;
        }
    }
    ctx->pc = 0x45423Cu;
label_45423c:
    // 0x45423c: 0x8f8419bc  lw          $a0, 0x19BC($gp)
    ctx->pc = 0x45423cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6588)));
    // 0x454240: 0xc114ffc  jal         func_453FF0
    ctx->pc = 0x454240u;
    SET_GPR_U32(ctx, 31, 0x454248u);
    ctx->pc = 0x454244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454240u;
    // 0x454244: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453FF0u;
    goto label_453ff0;
    ctx->pc = 0x454248u;
label_454248:
    // 0x454248: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x454248u;
    {
        const bool branch_taken_0x454248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45424Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454248u;
        // 0x45424c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454248) {
            ctx->pc = 0x4542C4u;
            goto label_4542c4;
        }
    }
    ctx->pc = 0x454250u;
label_454250:
    // 0x454250: 0xc114fcc  jal         func_453F30
    ctx->pc = 0x454250u;
    SET_GPR_U32(ctx, 31, 0x454258u);
    ctx->pc = 0x454254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454250u;
    // 0x454254: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453F30u, 0x454250u, 0x454258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454258u;
label_454258:
    // 0x454258: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x454258u;
    {
        const bool branch_taken_0x454258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454258u;
        // 0x45425c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454258) {
            ctx->pc = 0x4542C4u;
            goto label_4542c4;
        }
    }
    ctx->pc = 0x454260u;
label_454260:
    // 0x454260: 0xc109e7a  jal         func_4279E8
    ctx->pc = 0x454260u;
    SET_GPR_U32(ctx, 31, 0x454268u);
    ctx->pc = 0x454264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454260u;
    // 0x454264: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4279E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4279E8u, 0x454260u, 0x454268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454268u;
label_454268:
    // 0x454268: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x454268u;
    {
        const bool branch_taken_0x454268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45426Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454268u;
        // 0x45426c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454268) {
            ctx->pc = 0x4542C4u;
            goto label_4542c4;
        }
    }
    ctx->pc = 0x454270u;
label_454270:
    // 0x454270: 0xc109e7a  jal         func_4279E8
    ctx->pc = 0x454270u;
    SET_GPR_U32(ctx, 31, 0x454278u);
    ctx->pc = 0x454274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454270u;
    // 0x454274: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4279E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4279E8u, 0x454270u, 0x454278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454278u;
label_454278:
    // 0x454278: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x454278u;
    {
        const bool branch_taken_0x454278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45427Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454278u;
        // 0x45427c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454278) {
            ctx->pc = 0x4542C4u;
            goto label_4542c4;
        }
    }
    ctx->pc = 0x454280u;
label_454280:
    // 0x454280: 0xc109e7a  jal         func_4279E8
    ctx->pc = 0x454280u;
    SET_GPR_U32(ctx, 31, 0x454288u);
    ctx->pc = 0x454284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454280u;
    // 0x454284: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4279E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4279E8u, 0x454280u, 0x454288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454288u;
label_454288:
    // 0x454288: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x454288u;
    {
        const bool branch_taken_0x454288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45428Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454288u;
        // 0x45428c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454288) {
            ctx->pc = 0x4542C4u;
            goto label_4542c4;
        }
    }
    ctx->pc = 0x454290u;
label_454290:
    // 0x454290: 0xc109e7a  jal         func_4279E8
    ctx->pc = 0x454290u;
    SET_GPR_U32(ctx, 31, 0x454298u);
    ctx->pc = 0x454294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454290u;
    // 0x454294: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4279E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4279E8u, 0x454290u, 0x454298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454298u;
label_454298:
    // 0x454298: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x454298u;
    {
        const bool branch_taken_0x454298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45429Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454298u;
        // 0x45429c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454298) {
            ctx->pc = 0x4542C4u;
            goto label_4542c4;
        }
    }
    ctx->pc = 0x4542A0u;
label_4542a0:
    // 0x4542a0: 0xc109e7a  jal         func_4279E8
    ctx->pc = 0x4542A0u;
    SET_GPR_U32(ctx, 31, 0x4542A8u);
    ctx->pc = 0x4542A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4542A0u;
    // 0x4542a4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4279E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4279E8u, 0x4542A0u, 0x4542A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4542A8u;
label_4542a8:
    // 0x4542a8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4542A8u;
    {
        const bool branch_taken_0x4542a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4542ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4542A8u;
        // 0x4542ac: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4542a8) {
            ctx->pc = 0x4542C4u;
            goto label_4542c4;
        }
    }
    ctx->pc = 0x4542B0u;
label_4542b0:
    // 0x4542b0: 0xc1153ea  jal         func_454FA8
    ctx->pc = 0x4542B0u;
    SET_GPR_U32(ctx, 31, 0x4542B8u);
    ctx->pc = 0x4542B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4542B0u;
    // 0x4542b4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x454FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454FA8u, 0x4542B0u, 0x4542B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4542B8u;
label_4542b8:
    // 0x4542b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4542B8u;
    {
        const bool branch_taken_0x4542b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4542BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4542B8u;
        // 0x4542bc: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4542b8) {
            ctx->pc = 0x4542C4u;
            goto label_4542c4;
        }
    }
    ctx->pc = 0x4542C0u;
label_4542c0:
    // 0x4542c0: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x4542c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_4542c4:
    // 0x4542c4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4542c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4542c8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4542c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4542cc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4542ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4542d0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4542d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4542d4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4542d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4542d8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4542d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4542dc: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x4542dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4542e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4542e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4542e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4542E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4542E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4542E4u;
        // 0x4542e8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4542E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4542ECu;
    // 0x4542ec: 0x0  nop
    ctx->pc = 0x4542ecu;
    // NOP
    // 0x4542f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4542f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4542f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4542f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4542f8: 0x14a2002c  bne         $a1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x4542F8u;
    {
        const bool branch_taken_0x4542f8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4542FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4542F8u;
        // 0x4542fc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4542f8) {
            ctx->pc = 0x4543ACu;
            goto label_4543ac;
        }
    }
    ctx->pc = 0x454300u;
    // 0x454300: 0x10c50008  beq         $a2, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x454300u;
    {
        const bool branch_taken_0x454300 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        ctx->pc = 0x454304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454300u;
        // 0x454304: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x454300) {
            ctx->pc = 0x454324u;
            goto label_454324;
        }
    }
    ctx->pc = 0x454308u;
    // 0x454308: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x454308u;
    {
        const bool branch_taken_0x454308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45430Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454308u;
        // 0x45430c: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454308) {
            ctx->pc = 0x454330u;
            goto label_454330;
        }
    }
    ctx->pc = 0x454310u;
    // 0x454310: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x454310u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x454314: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x454314u;
    {
        const bool branch_taken_0x454314 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x454318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454314u;
        // 0x454318: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454314) {
            ctx->pc = 0x45432Cu;
            goto label_45432c;
        }
    }
    ctx->pc = 0x45431Cu;
    // 0x45431c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x45431Cu;
    {
        const bool branch_taken_0x45431c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45431Cu;
        // 0x454320: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45431c) {
            ctx->pc = 0x454334u;
            goto label_454334;
        }
    }
    ctx->pc = 0x454324u;
label_454324:
    // 0x454324: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x454324u;
    {
        const bool branch_taken_0x454324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454324u;
        // 0x454328: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454324) {
            ctx->pc = 0x454330u;
            goto label_454330;
        }
    }
    ctx->pc = 0x45432Cu;
label_45432c:
    // 0x45432c: 0x24020035  addiu       $v0, $zero, 0x35
    ctx->pc = 0x45432cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
label_454330:
    // 0x454330: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x454330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_454334:
    // 0x454334: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x454334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x454338: 0x10e20013  beq         $a3, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x454338u;
    {
        const bool branch_taken_0x454338 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x45433Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454338u;
        // 0x45433c: 0x28e20002  slti        $v0, $a3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x454338) {
            ctx->pc = 0x454388u;
            goto label_454388;
        }
    }
    ctx->pc = 0x454340u;
    // 0x454340: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x454340u;
    {
        const bool branch_taken_0x454340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x454344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454340u;
        // 0x454344: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454340) {
            ctx->pc = 0x454358u;
            goto label_454358;
        }
    }
    ctx->pc = 0x454348u;
    // 0x454348: 0x10e00009  beqz        $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x454348u;
    {
        const bool branch_taken_0x454348 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x45434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454348u;
        // 0x45434c: 0x24020039  addiu       $v0, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454348) {
            ctx->pc = 0x454370u;
            goto label_454370;
        }
    }
    ctx->pc = 0x454350u;
    // 0x454350: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x454350u;
    {
        const bool branch_taken_0x454350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x454350) {
            ctx->pc = 0x45438Cu;
            goto label_45438c;
        }
    }
    ctx->pc = 0x454358u;
label_454358:
    // 0x454358: 0x10e20007  beq         $a3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x454358u;
    {
        const bool branch_taken_0x454358 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x45435Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454358u;
        // 0x45435c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454358) {
            ctx->pc = 0x454378u;
            goto label_454378;
        }
    }
    ctx->pc = 0x454360u;
    // 0x454360: 0x10e20007  beq         $a3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x454360u;
    {
        const bool branch_taken_0x454360 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x454364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454360u;
        // 0x454364: 0x24020039  addiu       $v0, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454360) {
            ctx->pc = 0x454380u;
            goto label_454380;
        }
    }
    ctx->pc = 0x454368u;
    // 0x454368: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x454368u;
    {
        const bool branch_taken_0x454368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x454368) {
            ctx->pc = 0x45438Cu;
            goto label_45438c;
        }
    }
    ctx->pc = 0x454370u;
label_454370:
    // 0x454370: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x454370u;
    {
        const bool branch_taken_0x454370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454370u;
        // 0x454374: 0x24020036  addiu       $v0, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454370) {
            ctx->pc = 0x45438Cu;
            goto label_45438c;
        }
    }
    ctx->pc = 0x454378u;
label_454378:
    // 0x454378: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x454378u;
    {
        const bool branch_taken_0x454378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454378u;
        // 0x45437c: 0x24020037  addiu       $v0, $zero, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454378) {
            ctx->pc = 0x45438Cu;
            goto label_45438c;
        }
    }
    ctx->pc = 0x454380u;
label_454380:
    // 0x454380: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x454380u;
    {
        const bool branch_taken_0x454380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454380u;
        // 0x454384: 0x24020038  addiu       $v0, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454380) {
            ctx->pc = 0x45438Cu;
            goto label_45438c;
        }
    }
    ctx->pc = 0x454388u;
label_454388:
    // 0x454388: 0x24020039  addiu       $v0, $zero, 0x39
    ctx->pc = 0x454388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
label_45438c:
    // 0x45438c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x45438Cu;
    SET_GPR_U32(ctx, 31, 0x454394u);
    ctx->pc = 0x454390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45438Cu;
    // 0x454390: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x45438Cu, 0x454394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454394u;
label_454394:
    // 0x454394: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x454394u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x454398: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x454398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45439c: 0x34a50046  ori         $a1, $a1, 0x46
    ctx->pc = 0x45439cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)70);
    // 0x4543a0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x4543a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4543a4: 0xc1fa440  jal         func_7E9100
    ctx->pc = 0x4543A4u;
    SET_GPR_U32(ctx, 31, 0x4543ACu);
    ctx->pc = 0x4543A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4543A4u;
    // 0x4543a8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9100u, 0x4543A4u, 0x4543ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4543ACu;
label_4543ac:
    // 0x4543ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4543acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4543b0: 0x3e00008  jr          $ra
    ctx->pc = 0x4543B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4543B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4543B0u;
        // 0x4543b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4543B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4543B8u;
    // 0x4543b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4543b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4543bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4543bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4543c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4543c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4543c4: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x4543C4u;
    SET_GPR_U32(ctx, 31, 0x4543CCu);
    ctx->pc = 0x4543C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4543C4u;
    // 0x4543c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x4543C4u, 0x4543CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4543CCu;
label_4543cc:
    // 0x4543cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4543ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4543d0: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x4543D0u;
    SET_GPR_U32(ctx, 31, 0x4543D8u);
    ctx->pc = 0x4543D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4543D0u;
    // 0x4543d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x4543D0u, 0x4543D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4543D8u;
label_4543d8:
    // 0x4543d8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4543d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4543dc: 0x8c84eba8  lw          $a0, -0x1458($a0)
    ctx->pc = 0x4543dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x4543e0: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x4543e0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4543e4: 0x101023  negu        $v0, $s0
    ctx->pc = 0x4543e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x4543e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4543e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4543ec: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x4543ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x4543f0: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x4543f0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x4543f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4543f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4543f8: 0x3e00008  jr          $ra
    ctx->pc = 0x4543F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4543FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4543F8u;
        // 0x4543fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4543F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x454400u;
    // 0x454400: 0x3e00008  jr          $ra
    ctx->pc = 0x454400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x454400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x454408u;
    // 0x454408: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x454408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x45440c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45440cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x454410: 0xc115248  jal         func_454920
    ctx->pc = 0x454410u;
    SET_GPR_U32(ctx, 31, 0x454418u);
    ctx->pc = 0x454920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454920u, 0x454410u, 0x454418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454418u;
label_454418:
    // 0x454418: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x454418u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45441c: 0x3e00008  jr          $ra
    ctx->pc = 0x45441Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x454420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45441Cu;
        // 0x454420: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45441Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x454424u;
    // 0x454424: 0x0  nop
    ctx->pc = 0x454424u;
    // NOP
    // 0x454428: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x454428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x45442c: 0x2ca20008  sltiu       $v0, $a1, 0x8
    ctx->pc = 0x45442cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x454430: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x454430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x454434: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x454434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x454438: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x454438u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45443c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x45443cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x454440: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x454440u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454444: 0x10400091  beqz        $v0, . + 4 + (0x91 << 2)
    ctx->pc = 0x454444u;
    {
        const bool branch_taken_0x454444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x454448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454444u;
        // 0x454448: 0xffbf0030  sd          $ra, 0x30($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454444) {
            ctx->pc = 0x45468Cu;
            goto label_45468c;
        }
    }
    ctx->pc = 0x45444Cu;
    // 0x45444c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x45444cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x454450: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x454450u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x454454: 0x24422360  addiu       $v0, $v0, 0x2360
    ctx->pc = 0x454454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9056));
    // 0x454458: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x454458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x45445c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x45445cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x454460: 0x800008  jr          $a0
    ctx->pc = 0x454460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x454468u: goto label_454468;
            case 0x454498u: goto label_454498;
            case 0x4545A8u: goto label_4545a8;
            case 0x45468Cu: goto label_45468c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x454460u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x454468u;
label_454468:
    // 0x454468: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x454468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x45446c: 0x14c20088  bne         $a2, $v0, . + 4 + (0x88 << 2)
    ctx->pc = 0x45446Cu;
    {
        const bool branch_taken_0x45446c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x454470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45446Cu;
        // 0x454470: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45446c) {
            ctx->pc = 0x454690u;
            goto label_454690;
        }
    }
    ctx->pc = 0x454474u;
    // 0x454474: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x454474u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x454478: 0x8c84f120  lw          $a0, -0xEE0($a0)
    ctx->pc = 0x454478u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F120u));
    // 0x45447c: 0xc114e3e  jal         func_4538F8
    ctx->pc = 0x45447Cu;
    SET_GPR_U32(ctx, 31, 0x454484u);
    ctx->pc = 0x454480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45447Cu;
    // 0x454480: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4538F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4538F8u, 0x45447Cu, 0x454484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454484u;
label_454484:
    // 0x454484: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x454484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454488: 0xc1151c6  jal         func_454718
    ctx->pc = 0x454488u;
    SET_GPR_U32(ctx, 31, 0x454490u);
    ctx->pc = 0x45448Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454488u;
    // 0x45448c: 0x2282b  sltu        $a1, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x454718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454718u, 0x454488u, 0x454490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454490u;
label_454490:
    // 0x454490: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x454490u;
    {
        const bool branch_taken_0x454490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454490u;
        // 0x454494: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454490) {
            ctx->pc = 0x454690u;
            goto label_454690;
        }
    }
    ctx->pc = 0x454498u;
label_454498:
    // 0x454498: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x454498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x45449c: 0x10c2001e  beq         $a2, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x45449Cu;
    {
        const bool branch_taken_0x45449c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x4544A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45449Cu;
        // 0x4544a0: 0x28c20003  slti        $v0, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45449c) {
            ctx->pc = 0x454518u;
            goto label_454518;
        }
    }
    ctx->pc = 0x4544A4u;
    // 0x4544a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4544A4u;
    {
        const bool branch_taken_0x4544a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4544A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4544A4u;
        // 0x4544a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4544a4) {
            ctx->pc = 0x4544BCu;
            goto label_4544bc;
        }
    }
    ctx->pc = 0x4544ACu;
    // 0x4544ac: 0x10c20008  beq         $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4544ACu;
    {
        const bool branch_taken_0x4544ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x4544B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4544ACu;
        // 0x4544b0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4544ac) {
            ctx->pc = 0x4544D0u;
            goto label_4544d0;
        }
    }
    ctx->pc = 0x4544B4u;
    // 0x4544b4: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x4544B4u;
    {
        const bool branch_taken_0x4544b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4544B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4544B4u;
        // 0x4544b8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4544b4) {
            ctx->pc = 0x454694u;
            goto label_454694;
        }
    }
    ctx->pc = 0x4544BCu;
label_4544bc:
    // 0x4544bc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4544bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4544c0: 0x10c2001d  beq         $a2, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4544C0u;
    {
        const bool branch_taken_0x4544c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x4544C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4544C0u;
        // 0x4544c4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4544c0) {
            ctx->pc = 0x454538u;
            goto label_454538;
        }
    }
    ctx->pc = 0x4544C8u;
    // 0x4544c8: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x4544C8u;
    {
        const bool branch_taken_0x4544c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4544CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4544C8u;
        // 0x4544cc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4544c8) {
            ctx->pc = 0x454694u;
            goto label_454694;
        }
    }
    ctx->pc = 0x4544D0u;
label_4544d0:
    // 0x4544d0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4544d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4544d4: 0x8c42eba8  lw          $v0, -0x1458($v0)
    ctx->pc = 0x4544d4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x4544d8: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x4544d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x4544dc: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x4544DCu;
    {
        const bool branch_taken_0x4544dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4544dc) {
            ctx->pc = 0x454598u;
            goto label_454598;
        }
    }
    ctx->pc = 0x4544E4u;
    // 0x4544e4: 0xc193674  jal         func_64D9D0
    ctx->pc = 0x4544E4u;
    SET_GPR_U32(ctx, 31, 0x4544ECu);
    ctx->pc = 0x4544E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4544E4u;
    // 0x4544e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D9D0u, 0x4544E4u, 0x4544ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4544ECu;
label_4544ec:
    // 0x4544ec: 0x2403030c  addiu       $v1, $zero, 0x30C
    ctx->pc = 0x4544ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 780));
    // 0x4544f0: 0xc184d50  jal         func_613540
    ctx->pc = 0x4544F0u;
    SET_GPR_U32(ctx, 31, 0x4544F8u);
    ctx->pc = 0x4544F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4544F0u;
    // 0x4544f4: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613540u, 0x4544F0u, 0x4544F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4544F8u;
label_4544f8:
    // 0x4544f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4544f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4544fc: 0xa3a20014  sb          $v0, 0x14($sp)
    ctx->pc = 0x4544fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 20), (uint8_t)GPR_U32(ctx, 2));
    // 0x454500: 0xc114fe4  jal         func_453F90
    ctx->pc = 0x454500u;
    SET_GPR_U32(ctx, 31, 0x454508u);
    ctx->pc = 0x454504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454500u;
    // 0x454504: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453F90u, 0x454500u, 0x454508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454508u;
label_454508:
    // 0x454508: 0xc114ee4  jal         func_453B90
    ctx->pc = 0x454508u;
    SET_GPR_U32(ctx, 31, 0x454510u);
    ctx->pc = 0x45450Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454508u;
    // 0x45450c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453B90u, 0x454508u, 0x454510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454510u;
label_454510:
    // 0x454510: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x454510u;
    {
        const bool branch_taken_0x454510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x454510) {
            ctx->pc = 0x454598u;
            goto label_454598;
        }
    }
    ctx->pc = 0x454518u;
label_454518:
    // 0x454518: 0x3c054147  lui         $a1, 0x4147
    ctx->pc = 0x454518u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
    // 0x45451c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45451cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454520: 0xc1d146a  jal         func_7451A8
    ctx->pc = 0x454520u;
    SET_GPR_U32(ctx, 31, 0x454528u);
    ctx->pc = 0x454524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454520u;
    // 0x454524: 0x34a54344  ori         $a1, $a1, 0x4344 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7451A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7451A8u, 0x454520u, 0x454528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454528u;
label_454528:
    // 0x454528: 0xc114f8e  jal         func_453E38
    ctx->pc = 0x454528u;
    SET_GPR_U32(ctx, 31, 0x454530u);
    ctx->pc = 0x45452Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454528u;
    // 0x45452c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453E38u, 0x454528u, 0x454530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454530u;
label_454530:
    // 0x454530: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x454530u;
    {
        const bool branch_taken_0x454530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454530u;
        // 0x454534: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454530) {
            ctx->pc = 0x454690u;
            goto label_454690;
        }
    }
    ctx->pc = 0x454538u;
label_454538:
    // 0x454538: 0xc1bae3c  jal         func_6EB8F0
    ctx->pc = 0x454538u;
    SET_GPR_U32(ctx, 31, 0x454540u);
    ctx->pc = 0x6EB8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB8F0u, 0x454538u, 0x454540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454540u;
label_454540:
    // 0x454540: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x454540u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454544: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x454544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x454548: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x454548u;
    {
        const bool branch_taken_0x454548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45454Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454548u;
        // 0x45454c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454548) {
            ctx->pc = 0x45455Cu;
            goto label_45455c;
        }
    }
    ctx->pc = 0x454550u;
    // 0x454550: 0x3c055341  lui         $a1, 0x5341
    ctx->pc = 0x454550u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21313 << 16));
    // 0x454554: 0xc1d146a  jal         func_7451A8
    ctx->pc = 0x454554u;
    SET_GPR_U32(ctx, 31, 0x45455Cu);
    ctx->pc = 0x454558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454554u;
    // 0x454558: 0x34a54c4d  ori         $a1, $a1, 0x4C4D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19533);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7451A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7451A8u, 0x454554u, 0x45455Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45455Cu;
label_45455c:
    // 0x45455c: 0x32220002  andi        $v0, $s1, 0x2
    ctx->pc = 0x45455cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)2);
    // 0x454560: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x454560u;
    {
        const bool branch_taken_0x454560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x454564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454560u;
        // 0x454564: 0x3c054147  lui         $a1, 0x4147 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454560) {
            ctx->pc = 0x454584u;
            goto label_454584;
        }
    }
    ctx->pc = 0x454568u;
    // 0x454568: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x454568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45456c: 0xc1d146a  jal         func_7451A8
    ctx->pc = 0x45456Cu;
    SET_GPR_U32(ctx, 31, 0x454574u);
    ctx->pc = 0x454570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45456Cu;
    // 0x454570: 0x34a54344  ori         $a1, $a1, 0x4344 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17220);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7451A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7451A8u, 0x45456Cu, 0x454574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454574u;
label_454574:
    // 0x454574: 0x3c055553  lui         $a1, 0x5553
    ctx->pc = 0x454574u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21843 << 16));
    // 0x454578: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x454578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45457c: 0xc1d146a  jal         func_7451A8
    ctx->pc = 0x45457Cu;
    SET_GPR_U32(ctx, 31, 0x454584u);
    ctx->pc = 0x454580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45457Cu;
    // 0x454580: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7451A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7451A8u, 0x45457Cu, 0x454584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454584u;
label_454584:
    // 0x454584: 0x32220004  andi        $v0, $s1, 0x4
    ctx->pc = 0x454584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)4);
    // 0x454588: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x454588u;
    {
        const bool branch_taken_0x454588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x454588) {
            ctx->pc = 0x454598u;
            goto label_454598;
        }
    }
    ctx->pc = 0x454590u;
    // 0x454590: 0xc114f8e  jal         func_453E38
    ctx->pc = 0x454590u;
    SET_GPR_U32(ctx, 31, 0x454598u);
    ctx->pc = 0x454594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454590u;
    // 0x454594: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453E38u, 0x454590u, 0x454598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454598u;
label_454598:
    // 0x454598: 0xc114f6a  jal         func_453DA8
    ctx->pc = 0x454598u;
    SET_GPR_U32(ctx, 31, 0x4545A0u);
    ctx->pc = 0x45459Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454598u;
    // 0x45459c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x453DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x453DA8u, 0x454598u, 0x4545A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4545A0u;
label_4545a0:
    // 0x4545a0: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x4545A0u;
    {
        const bool branch_taken_0x4545a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4545A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4545A0u;
        // 0x4545a4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4545a0) {
            ctx->pc = 0x454690u;
            goto label_454690;
        }
    }
    ctx->pc = 0x4545A8u;
label_4545a8:
    // 0x4545a8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4545a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4545ac: 0x10c20029  beq         $a2, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4545ACu;
    {
        const bool branch_taken_0x4545ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x4545B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4545ACu;
        // 0x4545b0: 0x28c20003  slti        $v0, $a2, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4545ac) {
            ctx->pc = 0x454654u;
            goto label_454654;
        }
    }
    ctx->pc = 0x4545B4u;
    // 0x4545b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4545B4u;
    {
        const bool branch_taken_0x4545b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4545B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4545B4u;
        // 0x4545b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4545b4) {
            ctx->pc = 0x4545CCu;
            goto label_4545cc;
        }
    }
    ctx->pc = 0x4545BCu;
    // 0x4545bc: 0x10c20008  beq         $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4545BCu;
    {
        const bool branch_taken_0x4545bc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x4545C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4545BCu;
        // 0x4545c0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4545bc) {
            ctx->pc = 0x4545E0u;
            goto label_4545e0;
        }
    }
    ctx->pc = 0x4545C4u;
    // 0x4545c4: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x4545C4u;
    {
        const bool branch_taken_0x4545c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4545C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4545C4u;
        // 0x4545c8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4545c4) {
            ctx->pc = 0x454694u;
            goto label_454694;
        }
    }
    ctx->pc = 0x4545CCu;
label_4545cc:
    // 0x4545cc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4545ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4545d0: 0x10c2002c  beq         $a2, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x4545D0u;
    {
        const bool branch_taken_0x4545d0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x4545D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4545D0u;
        // 0x4545d4: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4545d0) {
            ctx->pc = 0x454684u;
            goto label_454684;
        }
    }
    ctx->pc = 0x4545D8u;
    // 0x4545d8: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x4545D8u;
    {
        const bool branch_taken_0x4545d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4545DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4545D8u;
        // 0x4545dc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4545d8) {
            ctx->pc = 0x454694u;
            goto label_454694;
        }
    }
    ctx->pc = 0x4545E0u;
label_4545e0:
    // 0x4545e0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x4545e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x4545e4: 0xc1a352c  jal         func_68D4B0
    ctx->pc = 0x4545E4u;
    SET_GPR_U32(ctx, 31, 0x4545ECu);
    ctx->pc = 0x4545E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4545E4u;
    // 0x4545e8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D4B0u, 0x4545E4u, 0x4545ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4545ECu;
label_4545ec:
    // 0x4545ec: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4545ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x4545f0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x4545f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4545f4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4545f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4545f8: 0x24a52328  addiu       $a1, $a1, 0x2328
    ctx->pc = 0x4545f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9000));
    // 0x4545fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4545FCu;
    SET_GPR_U32(ctx, 31, 0x454604u);
    ctx->pc = 0x454600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4545FCu;
    // 0x454600: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4545FCu, 0x454604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454604u;
label_454604:
    // 0x454604: 0xc19359a  jal         func_64D668
    ctx->pc = 0x454604u;
    SET_GPR_U32(ctx, 31, 0x45460Cu);
    ctx->pc = 0x454608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454604u;
    // 0x454608: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D668u, 0x454604u, 0x45460Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45460Cu;
label_45460c:
    // 0x45460c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x45460cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x454610: 0x8c63eba8  lw          $v1, -0x1458($v1)
    ctx->pc = 0x454610u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x454614: 0xc1a34c4  jal         func_68D310
    ctx->pc = 0x454614u;
    SET_GPR_U32(ctx, 31, 0x45461Cu);
    ctx->pc = 0x454618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454614u;
    // 0x454618: 0x8c640028  lw          $a0, 0x28($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68D310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D310u, 0x454614u, 0x45461Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45461Cu;
label_45461c:
    // 0x45461c: 0xc1a345c  jal         func_68D170
    ctx->pc = 0x45461Cu;
    SET_GPR_U32(ctx, 31, 0x454624u);
    ctx->pc = 0x68D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68D170u, 0x45461Cu, 0x454624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454624u;
label_454624:
    // 0x454624: 0xc1a1b86  jal         func_686E18
    ctx->pc = 0x454624u;
    SET_GPR_U32(ctx, 31, 0x45462Cu);
    ctx->pc = 0x686E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686E18u, 0x454624u, 0x45462Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45462Cu;
label_45462c:
    // 0x45462c: 0xc120878  jal         func_4821E0
    ctx->pc = 0x45462Cu;
    SET_GPR_U32(ctx, 31, 0x454634u);
    ctx->pc = 0x4821E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4821E0u, 0x45462Cu, 0x454634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454634u;
label_454634:
    // 0x454634: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x454634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454638: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x454638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x45463c: 0xc1eed86  jal         func_7BB618
    ctx->pc = 0x45463Cu;
    SET_GPR_U32(ctx, 31, 0x454644u);
    ctx->pc = 0x454640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45463Cu;
    // 0x454640: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB618u, 0x45463Cu, 0x454644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454644u;
label_454644:
    // 0x454644: 0xc1bd264  jal         func_6F4990
    ctx->pc = 0x454644u;
    SET_GPR_U32(ctx, 31, 0x45464Cu);
    ctx->pc = 0x6F4990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4990u, 0x454644u, 0x45464Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45464Cu;
label_45464c:
    // 0x45464c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x45464Cu;
    {
        const bool branch_taken_0x45464c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45464Cu;
        // 0x454650: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45464c) {
            ctx->pc = 0x454690u;
            goto label_454690;
        }
    }
    ctx->pc = 0x454654u;
label_454654:
    // 0x454654: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x454654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x454658: 0x14a2000d  bne         $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x454658u;
    {
        const bool branch_taken_0x454658 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x45465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454658u;
        // 0x45465c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454658) {
            ctx->pc = 0x454690u;
            goto label_454690;
        }
    }
    ctx->pc = 0x454660u;
    // 0x454660: 0xc1d0dcc  jal         func_743730
    ctx->pc = 0x454660u;
    SET_GPR_U32(ctx, 31, 0x454668u);
    ctx->pc = 0x454664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454660u;
    // 0x454664: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743730u, 0x454660u, 0x454668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454668u;
label_454668:
    // 0x454668: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x454668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45466c: 0xc1d100c  jal         func_744030
    ctx->pc = 0x45466Cu;
    SET_GPR_U32(ctx, 31, 0x454674u);
    ctx->pc = 0x454670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45466Cu;
    // 0x454670: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x744030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x744030u, 0x45466Cu, 0x454674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x454674u;
label_454674:
    // 0x454674: 0xc1f597a  jal         func_7D65E8
    ctx->pc = 0x454674u;
    SET_GPR_U32(ctx, 31, 0x45467Cu);
    ctx->pc = 0x454678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x454674u;
    // 0x454678: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D65E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D65E8u, 0x454674u, 0x45467Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45467Cu;
label_45467c:
    // 0x45467c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x45467Cu;
    {
        const bool branch_taken_0x45467c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45467Cu;
        // 0x454680: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45467c) {
            ctx->pc = 0x454690u;
            goto label_454690;
        }
    }
    ctx->pc = 0x454684u;
label_454684:
    // 0x454684: 0xc1bd264  jal         func_6F4990
    ctx->pc = 0x454684u;
    SET_GPR_U32(ctx, 31, 0x45468Cu);
    ctx->pc = 0x6F4990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4990u, 0x454684u, 0x45468Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45468Cu;
label_45468c:
    // 0x45468c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x45468cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_454690:
    // 0x454690: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x454690u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_454694:
    // 0x454694: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x454694u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x454698: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x454698u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x45469c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x45469cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4546a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4546A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4546A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4546A0u;
        // 0x4546a4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4546A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4546A8u;
}

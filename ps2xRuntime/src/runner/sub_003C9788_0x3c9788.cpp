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

// Function: sub_003C9788
// Address: 0x3c9788 - 0x3c9910
void sub_003C9788_0x3c9788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C9788_0x3c9788");
#endif

    switch (ctx->pc) {
        case 0x3c9788u: goto label_3c9788;
        case 0x3c978cu: goto label_3c978c;
        case 0x3c9790u: goto label_3c9790;
        case 0x3c9794u: goto label_3c9794;
        case 0x3c9798u: goto label_3c9798;
        case 0x3c979cu: goto label_3c979c;
        case 0x3c97a0u: goto label_3c97a0;
        case 0x3c97a4u: goto label_3c97a4;
        case 0x3c97a8u: goto label_3c97a8;
        case 0x3c97acu: goto label_3c97ac;
        case 0x3c97b0u: goto label_3c97b0;
        case 0x3c97b4u: goto label_3c97b4;
        case 0x3c97b8u: goto label_3c97b8;
        case 0x3c97bcu: goto label_3c97bc;
        case 0x3c97c0u: goto label_3c97c0;
        case 0x3c97c4u: goto label_3c97c4;
        case 0x3c97c8u: goto label_3c97c8;
        case 0x3c97ccu: goto label_3c97cc;
        case 0x3c97d0u: goto label_3c97d0;
        case 0x3c97d4u: goto label_3c97d4;
        case 0x3c97d8u: goto label_3c97d8;
        case 0x3c97dcu: goto label_3c97dc;
        case 0x3c97e0u: goto label_3c97e0;
        case 0x3c97e4u: goto label_3c97e4;
        case 0x3c97e8u: goto label_3c97e8;
        case 0x3c97ecu: goto label_3c97ec;
        case 0x3c97f0u: goto label_3c97f0;
        case 0x3c97f4u: goto label_3c97f4;
        case 0x3c97f8u: goto label_3c97f8;
        case 0x3c97fcu: goto label_3c97fc;
        case 0x3c9800u: goto label_3c9800;
        case 0x3c9804u: goto label_3c9804;
        case 0x3c9808u: goto label_3c9808;
        case 0x3c980cu: goto label_3c980c;
        case 0x3c9810u: goto label_3c9810;
        case 0x3c9814u: goto label_3c9814;
        case 0x3c9818u: goto label_3c9818;
        case 0x3c981cu: goto label_3c981c;
        case 0x3c9820u: goto label_3c9820;
        case 0x3c9824u: goto label_3c9824;
        case 0x3c9828u: goto label_3c9828;
        case 0x3c982cu: goto label_3c982c;
        case 0x3c9830u: goto label_3c9830;
        case 0x3c9834u: goto label_3c9834;
        case 0x3c9838u: goto label_3c9838;
        case 0x3c983cu: goto label_3c983c;
        case 0x3c9840u: goto label_3c9840;
        case 0x3c9844u: goto label_3c9844;
        case 0x3c9848u: goto label_3c9848;
        case 0x3c984cu: goto label_3c984c;
        case 0x3c9850u: goto label_3c9850;
        case 0x3c9854u: goto label_3c9854;
        case 0x3c9858u: goto label_3c9858;
        case 0x3c985cu: goto label_3c985c;
        case 0x3c9860u: goto label_3c9860;
        case 0x3c9864u: goto label_3c9864;
        case 0x3c9868u: goto label_3c9868;
        case 0x3c986cu: goto label_3c986c;
        case 0x3c9870u: goto label_3c9870;
        case 0x3c9874u: goto label_3c9874;
        case 0x3c9878u: goto label_3c9878;
        case 0x3c987cu: goto label_3c987c;
        case 0x3c9880u: goto label_3c9880;
        case 0x3c9884u: goto label_3c9884;
        case 0x3c9888u: goto label_3c9888;
        case 0x3c988cu: goto label_3c988c;
        case 0x3c9890u: goto label_3c9890;
        case 0x3c9894u: goto label_3c9894;
        case 0x3c9898u: goto label_3c9898;
        case 0x3c989cu: goto label_3c989c;
        case 0x3c98a0u: goto label_3c98a0;
        case 0x3c98a4u: goto label_3c98a4;
        case 0x3c98a8u: goto label_3c98a8;
        case 0x3c98acu: goto label_3c98ac;
        case 0x3c98b0u: goto label_3c98b0;
        case 0x3c98b4u: goto label_3c98b4;
        case 0x3c98b8u: goto label_3c98b8;
        case 0x3c98bcu: goto label_3c98bc;
        case 0x3c98c0u: goto label_3c98c0;
        case 0x3c98c4u: goto label_3c98c4;
        case 0x3c98c8u: goto label_3c98c8;
        case 0x3c98ccu: goto label_3c98cc;
        case 0x3c98d0u: goto label_3c98d0;
        case 0x3c98d4u: goto label_3c98d4;
        case 0x3c98d8u: goto label_3c98d8;
        case 0x3c98dcu: goto label_3c98dc;
        case 0x3c98e0u: goto label_3c98e0;
        case 0x3c98e4u: goto label_3c98e4;
        case 0x3c98e8u: goto label_3c98e8;
        case 0x3c98ecu: goto label_3c98ec;
        case 0x3c98f0u: goto label_3c98f0;
        case 0x3c98f4u: goto label_3c98f4;
        case 0x3c98f8u: goto label_3c98f8;
        case 0x3c98fcu: goto label_3c98fc;
        case 0x3c9900u: goto label_3c9900;
        case 0x3c9904u: goto label_3c9904;
        case 0x3c9908u: goto label_3c9908;
        case 0x3c990cu: goto label_3c990c;
        default: break;
    }

    ctx->pc = 0x3c9788u;

label_3c9788:
    // 0x3c9788: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c9788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c978c:
    // 0x3c978c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c978cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c9790:
    // 0x3c9790: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c9790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c9794:
    // 0x3c9794: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c9794u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c9798:
    // 0x3c9798: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c9798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c979c:
    // 0x3c979c: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x3c979cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_3c97a0:
    // 0x3c97a0: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
label_3c97a4:
    if (ctx->pc == 0x3C97A4u) {
        ctx->pc = 0x3C97A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C97A0u;
        // 0x3c97a4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C97A8u;
        goto label_3c97a8;
    }
    ctx->pc = 0x3C97A0u;
    {
        const bool branch_taken_0x3c97a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C97A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C97A0u;
        // 0x3c97a4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c97a0) {
            ctx->pc = 0x3C9824u;
            goto label_3c9824;
        }
    }
    ctx->pc = 0x3C97A8u;
label_3c97a8:
    // 0x3c97a8: 0x8e25002c  lw          $a1, 0x2C($s1)
    ctx->pc = 0x3c97a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_3c97ac:
    // 0x3c97ac: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_3c97b0:
    if (ctx->pc == 0x3C97B0u) {
        ctx->pc = 0x3C97B4u;
        goto label_3c97b4;
    }
    ctx->pc = 0x3C97ACu;
    {
        const bool branch_taken_0x3c97ac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c97ac) {
            ctx->pc = 0x3C97D8u;
            goto label_3c97d8;
        }
    }
    ctx->pc = 0x3C97B4u;
label_3c97b4:
    // 0x3c97b4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3c97b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c97b8:
    // 0x3c97b8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3c97b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3c97bc:
    // 0x3c97bc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3c97bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3c97c0:
    // 0x3c97c0: 0x60f809  jalr        $v1
label_3c97c4:
    if (ctx->pc == 0x3C97C4u) {
        ctx->pc = 0x3C97C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C97C0u;
        // 0x3c97c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C97C8u;
        goto label_3c97c8;
    }
    ctx->pc = 0x3C97C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C97C8u);
        ctx->pc = 0x3C97C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C97C0u;
        // 0x3c97c4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C97C0u, 0x3C97C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C97C8u;
label_3c97c8:
    // 0x3c97c8: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x3c97c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_3c97cc:
    // 0x3c97cc: 0xc115d5a  jal         func_457568
label_3c97d0:
    if (ctx->pc == 0x3C97D0u) {
        ctx->pc = 0x3C97D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C97CCu;
        // 0x3c97d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C97D4u;
        goto label_3c97d4;
    }
    ctx->pc = 0x3C97CCu;
    SET_GPR_U32(ctx, 31, 0x3C97D4u);
    ctx->pc = 0x3C97D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C97CCu;
    // 0x3c97d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C97CCu, 0x3C97D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C97D4u;
label_3c97d4:
    // 0x3c97d4: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x3c97d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
label_3c97d8:
    // 0x3c97d8: 0xc115ad6  jal         func_456B58
label_3c97dc:
    if (ctx->pc == 0x3C97DCu) {
        ctx->pc = 0x3C97E0u;
        goto label_3c97e0;
    }
    ctx->pc = 0x3C97D8u;
    SET_GPR_U32(ctx, 31, 0x3C97E0u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3C97D8u, 0x3C97E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C97E0u;
label_3c97e0:
    // 0x3c97e0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c97e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c97e4:
    // 0x3c97e4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3c97e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3c97e8:
    // 0x3c97e8: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3c97e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3c97ec:
    // 0x3c97ec: 0xa0f809  jalr        $a1
label_3c97f0:
    if (ctx->pc == 0x3C97F0u) {
        ctx->pc = 0x3C97F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C97ECu;
        // 0x3c97f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C97F4u;
        goto label_3c97f4;
    }
    ctx->pc = 0x3C97ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C97F4u);
        ctx->pc = 0x3C97F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C97ECu;
        // 0x3c97f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C97ECu, 0x3C97F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C97F4u;
label_3c97f4:
    // 0x3c97f4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c97f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c97f8:
    // 0x3c97f8: 0x26250020  addiu       $a1, $s1, 0x20
    ctx->pc = 0x3c97f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_3c97fc:
    // 0x3c97fc: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3c97fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3c9800:
    // 0x3c9800: 0x8c660084  lw          $a2, 0x84($v1)
    ctx->pc = 0x3c9800u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3c9804:
    // 0x3c9804: 0xc0f809  jalr        $a2
label_3c9808:
    if (ctx->pc == 0x3C9808u) {
        ctx->pc = 0x3C9808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9804u;
        // 0x3c9808: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C980Cu;
        goto label_3c980c;
    }
    ctx->pc = 0x3C9804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3C980Cu);
        ctx->pc = 0x3C9808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9804u;
        // 0x3c9808: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9804u, 0x3C980Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C980Cu;
label_3c980c:
    // 0x3c980c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c980cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c9810:
    // 0x3c9810: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x3c9810u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_3c9814:
    // 0x3c9814: 0xc115d5a  jal         func_457568
label_3c9818:
    if (ctx->pc == 0x3C9818u) {
        ctx->pc = 0x3C9818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9814u;
        // 0x3c9818: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C981Cu;
        goto label_3c981c;
    }
    ctx->pc = 0x3C9814u;
    SET_GPR_U32(ctx, 31, 0x3C981Cu);
    ctx->pc = 0x3C9818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9814u;
    // 0x3c9818: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C9814u, 0x3C981Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C981Cu;
label_3c981c:
    // 0x3c981c: 0xae300030  sw          $s0, 0x30($s1)
    ctx->pc = 0x3c981cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 16));
label_3c9820:
    // 0x3c9820: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c9820u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c9824:
    // 0x3c9824: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c9824u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c9828:
    // 0x3c9828: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c9828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c982c:
    // 0x3c982c: 0x3e00008  jr          $ra
label_3c9830:
    if (ctx->pc == 0x3C9830u) {
        ctx->pc = 0x3C9830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C982Cu;
        // 0x3c9830: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9834u;
        goto label_3c9834;
    }
    ctx->pc = 0x3C982Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C9830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C982Cu;
        // 0x3c9830: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C982Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C9834u;
label_3c9834:
    // 0x3c9834: 0x0  nop
    ctx->pc = 0x3c9834u;
    // NOP
label_3c9838:
    // 0x3c9838: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c9838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c983c:
    // 0x3c983c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c983cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c9840:
    // 0x3c9840: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c9840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c9844:
    // 0x3c9844: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c9844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c9848:
    // 0x3c9848: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c9848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c984c:
    // 0x3c984c: 0xc115d5a  jal         func_457568
label_3c9850:
    if (ctx->pc == 0x3C9850u) {
        ctx->pc = 0x3C9850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C984Cu;
        // 0x3c9850: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9854u;
        goto label_3c9854;
    }
    ctx->pc = 0x3C984Cu;
    SET_GPR_U32(ctx, 31, 0x3C9854u);
    ctx->pc = 0x3C9850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C984Cu;
    // 0x3c9850: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C984Cu, 0x3C9854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9854u;
label_3c9854:
    // 0x3c9854: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c9854u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c9858:
    // 0x3c9858: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c9858u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c985c:
    // 0x3c985c: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x3c985cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_3c9860:
    // 0x3c9860: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c9860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c9864:
    // 0x3c9864: 0x24a5aef0  addiu       $a1, $a1, -0x5110
    ctx->pc = 0x3c9864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946544));
label_3c9868:
    // 0x3c9868: 0xc0e3cea  jal         func_38F3A8
label_3c986c:
    if (ctx->pc == 0x3C986Cu) {
        ctx->pc = 0x3C986Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9868u;
        // 0x3c986c: 0x24c624a8  addiu       $a2, $a2, 0x24A8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9870u;
        goto label_3c9870;
    }
    ctx->pc = 0x3C9868u;
    SET_GPR_U32(ctx, 31, 0x3C9870u);
    ctx->pc = 0x3C986Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9868u;
    // 0x3c986c: 0x24c624a8  addiu       $a2, $a2, 0x24A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C9868u, 0x3C9870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9870u;
label_3c9870:
    // 0x3c9870: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c9870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c9874:
    // 0x3c9874: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c9874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c9878:
    // 0x3c9878: 0x3e00008  jr          $ra
label_3c987c:
    if (ctx->pc == 0x3C987Cu) {
        ctx->pc = 0x3C987Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9878u;
        // 0x3c987c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9880u;
        goto label_3c9880;
    }
    ctx->pc = 0x3C9878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C987Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9878u;
        // 0x3c987c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C9880u;
label_3c9880:
    // 0x3c9880: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c9880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c9884:
    // 0x3c9884: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c9884u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c9888:
    // 0x3c9888: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c9888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c988c:
    // 0x3c988c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c988cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c9890:
    // 0x3c9890: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c9890u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c9894:
    // 0x3c9894: 0xc115d5a  jal         func_457568
label_3c9898:
    if (ctx->pc == 0x3C9898u) {
        ctx->pc = 0x3C9898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9894u;
        // 0x3c9898: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C989Cu;
        goto label_3c989c;
    }
    ctx->pc = 0x3C9894u;
    SET_GPR_U32(ctx, 31, 0x3C989Cu);
    ctx->pc = 0x3C9898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C9894u;
    // 0x3c9898: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C9894u, 0x3C989Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C989Cu;
label_3c989c:
    // 0x3c989c: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c989cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c98a0:
    // 0x3c98a0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c98a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c98a4:
    // 0x3c98a4: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x3c98a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_3c98a8:
    // 0x3c98a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c98a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c98ac:
    // 0x3c98ac: 0x24a5aef0  addiu       $a1, $a1, -0x5110
    ctx->pc = 0x3c98acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946544));
label_3c98b0:
    // 0x3c98b0: 0xc0e3cea  jal         func_38F3A8
label_3c98b4:
    if (ctx->pc == 0x3C98B4u) {
        ctx->pc = 0x3C98B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C98B0u;
        // 0x3c98b4: 0x24c624a8  addiu       $a2, $a2, 0x24A8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C98B8u;
        goto label_3c98b8;
    }
    ctx->pc = 0x3C98B0u;
    SET_GPR_U32(ctx, 31, 0x3C98B8u);
    ctx->pc = 0x3C98B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C98B0u;
    // 0x3c98b4: 0x24c624a8  addiu       $a2, $a2, 0x24A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C98B0u, 0x3C98B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C98B8u;
label_3c98b8:
    // 0x3c98b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c98b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c98bc:
    // 0x3c98bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c98bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c98c0:
    // 0x3c98c0: 0x3e00008  jr          $ra
label_3c98c4:
    if (ctx->pc == 0x3C98C4u) {
        ctx->pc = 0x3C98C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C98C0u;
        // 0x3c98c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C98C8u;
        goto label_3c98c8;
    }
    ctx->pc = 0x3C98C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C98C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C98C0u;
        // 0x3c98c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C98C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C98C8u;
label_3c98c8:
    // 0x3c98c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c98c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c98cc:
    // 0x3c98cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c98ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c98d0:
    // 0x3c98d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c98d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c98d4:
    // 0x3c98d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c98d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c98d8:
    // 0x3c98d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c98d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c98dc:
    // 0x3c98dc: 0xc115d5a  jal         func_457568
label_3c98e0:
    if (ctx->pc == 0x3C98E0u) {
        ctx->pc = 0x3C98E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C98DCu;
        // 0x3c98e0: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C98E4u;
        goto label_3c98e4;
    }
    ctx->pc = 0x3C98DCu;
    SET_GPR_U32(ctx, 31, 0x3C98E4u);
    ctx->pc = 0x3C98E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C98DCu;
    // 0x3c98e0: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C98DCu, 0x3C98E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C98E4u;
label_3c98e4:
    // 0x3c98e4: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c98e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c98e8:
    // 0x3c98e8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c98e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c98ec:
    // 0x3c98ec: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x3c98ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_3c98f0:
    // 0x3c98f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c98f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c98f4:
    // 0x3c98f4: 0x24a5aed8  addiu       $a1, $a1, -0x5128
    ctx->pc = 0x3c98f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946520));
label_3c98f8:
    // 0x3c98f8: 0xc0e3cea  jal         func_38F3A8
label_3c98fc:
    if (ctx->pc == 0x3C98FCu) {
        ctx->pc = 0x3C98FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C98F8u;
        // 0x3c98fc: 0x24c624a8  addiu       $a2, $a2, 0x24A8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9900u;
        goto label_3c9900;
    }
    ctx->pc = 0x3C98F8u;
    SET_GPR_U32(ctx, 31, 0x3C9900u);
    ctx->pc = 0x3C98FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C98F8u;
    // 0x3c98fc: 0x24c624a8  addiu       $a2, $a2, 0x24A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C98F8u, 0x3C9900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C9900u;
label_3c9900:
    // 0x3c9900: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c9900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c9904:
    // 0x3c9904: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c9904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c9908:
    // 0x3c9908: 0x3e00008  jr          $ra
label_3c990c:
    if (ctx->pc == 0x3C990Cu) {
        ctx->pc = 0x3C990Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9908u;
        // 0x3c990c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C9910u;
        goto label_fallthrough_0x3c9908;
    }
    ctx->pc = 0x3C9908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C990Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C9908u;
        // 0x3c990c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C9908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c9908:
    ctx->pc = 0x3C9910u;
}

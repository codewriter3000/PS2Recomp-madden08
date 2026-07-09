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

// Function: sub_007B97B8
// Address: 0x7b97b8 - 0x7b9980
void sub_007B97B8_0x7b97b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B97B8_0x7b97b8");
#endif

    switch (ctx->pc) {
        case 0x7b97b8u: goto label_7b97b8;
        case 0x7b97bcu: goto label_7b97bc;
        case 0x7b97c0u: goto label_7b97c0;
        case 0x7b97c4u: goto label_7b97c4;
        case 0x7b97c8u: goto label_7b97c8;
        case 0x7b97ccu: goto label_7b97cc;
        case 0x7b97d0u: goto label_7b97d0;
        case 0x7b97d4u: goto label_7b97d4;
        case 0x7b97d8u: goto label_7b97d8;
        case 0x7b97dcu: goto label_7b97dc;
        case 0x7b97e0u: goto label_7b97e0;
        case 0x7b97e4u: goto label_7b97e4;
        case 0x7b97e8u: goto label_7b97e8;
        case 0x7b97ecu: goto label_7b97ec;
        case 0x7b97f0u: goto label_7b97f0;
        case 0x7b97f4u: goto label_7b97f4;
        case 0x7b97f8u: goto label_7b97f8;
        case 0x7b97fcu: goto label_7b97fc;
        case 0x7b9800u: goto label_7b9800;
        case 0x7b9804u: goto label_7b9804;
        case 0x7b9808u: goto label_7b9808;
        case 0x7b980cu: goto label_7b980c;
        case 0x7b9810u: goto label_7b9810;
        case 0x7b9814u: goto label_7b9814;
        case 0x7b9818u: goto label_7b9818;
        case 0x7b981cu: goto label_7b981c;
        case 0x7b9820u: goto label_7b9820;
        case 0x7b9824u: goto label_7b9824;
        case 0x7b9828u: goto label_7b9828;
        case 0x7b982cu: goto label_7b982c;
        case 0x7b9830u: goto label_7b9830;
        case 0x7b9834u: goto label_7b9834;
        case 0x7b9838u: goto label_7b9838;
        case 0x7b983cu: goto label_7b983c;
        case 0x7b9840u: goto label_7b9840;
        case 0x7b9844u: goto label_7b9844;
        case 0x7b9848u: goto label_7b9848;
        case 0x7b984cu: goto label_7b984c;
        case 0x7b9850u: goto label_7b9850;
        case 0x7b9854u: goto label_7b9854;
        case 0x7b9858u: goto label_7b9858;
        case 0x7b985cu: goto label_7b985c;
        case 0x7b9860u: goto label_7b9860;
        case 0x7b9864u: goto label_7b9864;
        case 0x7b9868u: goto label_7b9868;
        case 0x7b986cu: goto label_7b986c;
        case 0x7b9870u: goto label_7b9870;
        case 0x7b9874u: goto label_7b9874;
        case 0x7b9878u: goto label_7b9878;
        case 0x7b987cu: goto label_7b987c;
        case 0x7b9880u: goto label_7b9880;
        case 0x7b9884u: goto label_7b9884;
        case 0x7b9888u: goto label_7b9888;
        case 0x7b988cu: goto label_7b988c;
        case 0x7b9890u: goto label_7b9890;
        case 0x7b9894u: goto label_7b9894;
        case 0x7b9898u: goto label_7b9898;
        case 0x7b989cu: goto label_7b989c;
        case 0x7b98a0u: goto label_7b98a0;
        case 0x7b98a4u: goto label_7b98a4;
        case 0x7b98a8u: goto label_7b98a8;
        case 0x7b98acu: goto label_7b98ac;
        case 0x7b98b0u: goto label_7b98b0;
        case 0x7b98b4u: goto label_7b98b4;
        case 0x7b98b8u: goto label_7b98b8;
        case 0x7b98bcu: goto label_7b98bc;
        case 0x7b98c0u: goto label_7b98c0;
        case 0x7b98c4u: goto label_7b98c4;
        case 0x7b98c8u: goto label_7b98c8;
        case 0x7b98ccu: goto label_7b98cc;
        case 0x7b98d0u: goto label_7b98d0;
        case 0x7b98d4u: goto label_7b98d4;
        case 0x7b98d8u: goto label_7b98d8;
        case 0x7b98dcu: goto label_7b98dc;
        case 0x7b98e0u: goto label_7b98e0;
        case 0x7b98e4u: goto label_7b98e4;
        case 0x7b98e8u: goto label_7b98e8;
        case 0x7b98ecu: goto label_7b98ec;
        case 0x7b98f0u: goto label_7b98f0;
        case 0x7b98f4u: goto label_7b98f4;
        case 0x7b98f8u: goto label_7b98f8;
        case 0x7b98fcu: goto label_7b98fc;
        case 0x7b9900u: goto label_7b9900;
        case 0x7b9904u: goto label_7b9904;
        case 0x7b9908u: goto label_7b9908;
        case 0x7b990cu: goto label_7b990c;
        case 0x7b9910u: goto label_7b9910;
        case 0x7b9914u: goto label_7b9914;
        case 0x7b9918u: goto label_7b9918;
        case 0x7b991cu: goto label_7b991c;
        case 0x7b9920u: goto label_7b9920;
        case 0x7b9924u: goto label_7b9924;
        case 0x7b9928u: goto label_7b9928;
        case 0x7b992cu: goto label_7b992c;
        case 0x7b9930u: goto label_7b9930;
        case 0x7b9934u: goto label_7b9934;
        case 0x7b9938u: goto label_7b9938;
        case 0x7b993cu: goto label_7b993c;
        case 0x7b9940u: goto label_7b9940;
        case 0x7b9944u: goto label_7b9944;
        case 0x7b9948u: goto label_7b9948;
        case 0x7b994cu: goto label_7b994c;
        case 0x7b9950u: goto label_7b9950;
        case 0x7b9954u: goto label_7b9954;
        case 0x7b9958u: goto label_7b9958;
        case 0x7b995cu: goto label_7b995c;
        case 0x7b9960u: goto label_7b9960;
        case 0x7b9964u: goto label_7b9964;
        case 0x7b9968u: goto label_7b9968;
        case 0x7b996cu: goto label_7b996c;
        case 0x7b9970u: goto label_7b9970;
        case 0x7b9974u: goto label_7b9974;
        case 0x7b9978u: goto label_7b9978;
        case 0x7b997cu: goto label_7b997c;
        default: break;
    }

    ctx->pc = 0x7b97b8u;

label_7b97b8:
    // 0x7b97b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7b97b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7b97bc:
    // 0x7b97bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7b97bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_7b97c0:
    // 0x7b97c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7b97c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7b97c4:
    // 0x7b97c4: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x7b97c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_7b97c8:
    // 0x7b97c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7b97c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7b97cc:
    // 0x7b97cc: 0xc1ee49e  jal         func_7B9278
label_7b97d0:
    if (ctx->pc == 0x7B97D0u) {
        ctx->pc = 0x7B97D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B97CCu;
        // 0x7b97d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B97D4u;
        goto label_7b97d4;
    }
    ctx->pc = 0x7B97CCu;
    SET_GPR_U32(ctx, 31, 0x7B97D4u);
    ctx->pc = 0x7B97D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B97CCu;
    // 0x7b97d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B9278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9278u, 0x7B97CCu, 0x7B97D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B97D4u;
label_7b97d4:
    // 0x7b97d4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7b97d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7b97d8:
    // 0x7b97d8: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_7b97dc:
    if (ctx->pc == 0x7B97DCu) {
        ctx->pc = 0x7B97DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B97D8u;
        // 0x7b97dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B97E0u;
        goto label_7b97e0;
    }
    ctx->pc = 0x7B97D8u;
    {
        const bool branch_taken_0x7b97d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B97DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B97D8u;
        // 0x7b97dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b97d8) {
            ctx->pc = 0x7B9804u;
            goto label_7b9804;
        }
    }
    ctx->pc = 0x7B97E0u;
label_7b97e0:
    // 0x7b97e0: 0x24020050  addiu       $v0, $zero, 0x50
    ctx->pc = 0x7b97e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_7b97e4:
    // 0x7b97e4: 0x3c040095  lui         $a0, 0x95
    ctx->pc = 0x7b97e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)149 << 16));
label_7b97e8:
    // 0x7b97e8: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x7b97e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7b97ec:
    // 0x7b97ec: 0x8c833120  lw          $v1, 0x3120($a0)
    ctx->pc = 0x7b97ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12576)));
label_7b97f0:
    // 0x7b97f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7b97f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7b97f4:
    // 0x7b97f4: 0xa050fff8  sb          $s0, -0x8($v0)
    ctx->pc = 0x7b97f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294967288), (uint8_t)GPR_U32(ctx, 16));
label_7b97f8:
    // 0x7b97f8: 0xc1ee4e2  jal         func_7B9388
label_7b97fc:
    if (ctx->pc == 0x7B97FCu) {
        ctx->pc = 0x7B97FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B97F8u;
        // 0x7b97fc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9800u;
        goto label_7b9800;
    }
    ctx->pc = 0x7B97F8u;
    SET_GPR_U32(ctx, 31, 0x7B9800u);
    ctx->pc = 0x7B97FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B97F8u;
    // 0x7b97fc: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B9388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9388u, 0x7B97F8u, 0x7B9800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9800u;
label_7b9800:
    // 0x7b9800: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b9800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b9804:
    // 0x7b9804: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7b9804u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b9808:
    // 0x7b9808: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7b9808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7b980c:
    // 0x7b980c: 0x3e00008  jr          $ra
label_7b9810:
    if (ctx->pc == 0x7B9810u) {
        ctx->pc = 0x7B9810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B980Cu;
        // 0x7b9810: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9814u;
        goto label_7b9814;
    }
    ctx->pc = 0x7B980Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B9810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B980Cu;
        // 0x7b9810: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B980Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B9814u;
label_7b9814:
    // 0x7b9814: 0x0  nop
    ctx->pc = 0x7b9814u;
    // NOP
label_7b9818:
    // 0x7b9818: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b9818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7b981c:
    // 0x7b981c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b981cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b9820:
    // 0x7b9820: 0xc207db4  jal         func_81F6D0
label_7b9824:
    if (ctx->pc == 0x7B9824u) {
        ctx->pc = 0x7B9824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9820u;
        // 0x7b9824: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9828u;
        goto label_7b9828;
    }
    ctx->pc = 0x7B9820u;
    SET_GPR_U32(ctx, 31, 0x7B9828u);
    ctx->pc = 0x7B9824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9820u;
    // 0x7b9824: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F6D0u, 0x7B9820u, 0x7B9828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9828u;
label_7b9828:
    // 0x7b9828: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b9828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b982c:
    // 0x7b982c: 0x3e00008  jr          $ra
label_7b9830:
    if (ctx->pc == 0x7B9830u) {
        ctx->pc = 0x7B9830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B982Cu;
        // 0x7b9830: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9834u;
        goto label_7b9834;
    }
    ctx->pc = 0x7B982Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B9830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B982Cu;
        // 0x7b9830: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B982Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B9834u;
label_7b9834:
    // 0x7b9834: 0x0  nop
    ctx->pc = 0x7b9834u;
    // NOP
label_7b9838:
    // 0x7b9838: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7b9838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_7b983c:
    // 0x7b983c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7b983cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_7b9840:
    // 0x7b9840: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7b9840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_7b9844:
    // 0x7b9844: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7b9844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_7b9848:
    // 0x7b9848: 0x2451c928  addiu       $s1, $v0, -0x36D8
    ctx->pc = 0x7b9848u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953256));
label_7b984c:
    // 0x7b984c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7b984cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_7b9850:
    // 0x7b9850: 0x26320030  addiu       $s2, $s1, 0x30
    ctx->pc = 0x7b9850u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_7b9854:
    // 0x7b9854: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7b9854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_7b9858:
    // 0x7b9858: 0x3c13007c  lui         $s3, 0x7C
    ctx->pc = 0x7b9858u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)124 << 16));
label_7b985c:
    // 0x7b985c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7b985cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_7b9860:
    // 0x7b9860: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x7b9860u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7b9864:
    // 0x7b9864: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7b9864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7b9868:
    // 0x7b9868: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x7b9868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_7b986c:
    // 0x7b986c: 0x0  nop
    ctx->pc = 0x7b986cu;
    // NOP
label_7b9870:
    // 0x7b9870: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_7b9874:
    if (ctx->pc == 0x7B9874u) {
        ctx->pc = 0x7B9874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9870u;
        // 0x7b9874: 0x9222002a  lbu         $v0, 0x2A($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 42)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9878u;
        goto label_7b9878;
    }
    ctx->pc = 0x7B9870u;
    {
        const bool branch_taken_0x7b9870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b9870) {
            ctx->pc = 0x7B9874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B9870u;
            // 0x7b9874: 0x9222002a  lbu         $v0, 0x2A($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 42)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B9884u;
            goto label_7b9884;
        }
    }
    ctx->pc = 0x7B9878u;
label_7b9878:
    // 0x7b9878: 0xc207db0  jal         func_81F6C0
label_7b987c:
    if (ctx->pc == 0x7B987Cu) {
        ctx->pc = 0x7B9880u;
        goto label_7b9880;
    }
    ctx->pc = 0x7B9878u;
    SET_GPR_U32(ctx, 31, 0x7B9880u);
    ctx->pc = 0x81F6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F6C0u, 0x7B9878u, 0x7B9880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9880u;
label_7b9880:
    // 0x7b9880: 0x9222002a  lbu         $v0, 0x2A($s1)
    ctx->pc = 0x7b9880u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 42)));
label_7b9884:
    // 0x7b9884: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
label_7b9888:
    if (ctx->pc == 0x7B9888u) {
        ctx->pc = 0x7B9888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9884u;
        // 0x7b9888: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B988Cu;
        goto label_7b988c;
    }
    ctx->pc = 0x7B9884u;
    {
        const bool branch_taken_0x7b9884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9884u;
        // 0x7b9888: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9884) {
            ctx->pc = 0x7B9930u;
            goto label_7b9930;
        }
    }
    ctx->pc = 0x7B988Cu;
label_7b988c:
    // 0x7b988c: 0x8e250024  lw          $a1, 0x24($s1)
    ctx->pc = 0x7b988cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_7b9890:
    // 0x7b9890: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x7b9890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_7b9894:
    // 0x7b9894: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7b9894u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b9898:
    // 0x7b9898: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x7b9898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_7b989c:
    // 0x7b989c: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x7b989cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_7b98a0:
    // 0x7b98a0: 0x451026  xor         $v0, $v0, $a1
    ctx->pc = 0x7b98a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 5));
label_7b98a4:
    // 0x7b98a4: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x7b98a4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_7b98a8:
    // 0x7b98a8: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x7b98a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
label_7b98ac:
    // 0x7b98ac: 0x283800b  movn        $s0, $s4, $v1
    ctx->pc = 0x7b98acu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 20));
label_7b98b0:
    // 0x7b98b0: 0x1010c0  sll         $v0, $s0, 3
    ctx->pc = 0x7b98b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
label_7b98b4:
    // 0x7b98b4: 0x521821  addu        $v1, $v0, $s2
    ctx->pc = 0x7b98b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_7b98b8:
    // 0x7b98b8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7b98b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_7b98bc:
    // 0x7b98bc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x7b98bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7b98c0:
    // 0x7b98c0: 0x1860001b  blez        $v1, . + 4 + (0x1B << 2)
label_7b98c4:
    if (ctx->pc == 0x7B98C4u) {
        ctx->pc = 0x7B98C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B98C0u;
        // 0x7b98c4: 0x8c45002c  lw          $a1, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B98C8u;
        goto label_7b98c8;
    }
    ctx->pc = 0x7B98C0u;
    {
        const bool branch_taken_0x7b98c0 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x7B98C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B98C0u;
        // 0x7b98c4: 0x8c45002c  lw          $a1, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b98c0) {
            ctx->pc = 0x7B9930u;
            goto label_7b9930;
        }
    }
    ctx->pc = 0x7B98C8u;
label_7b98c8:
    // 0x7b98c8: 0x658023  subu        $s0, $v1, $a1
    ctx->pc = 0x7b98c8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_7b98cc:
    // 0x7b98cc: 0x10102a  slt         $v0, $zero, $s0
    ctx->pc = 0x7b98ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_7b98d0:
    // 0x7b98d0: 0xc2800a  movz        $s0, $a2, $v0
    ctx->pc = 0x7b98d0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 6));
label_7b98d4:
    // 0x7b98d4: 0x40034800  mfc0        $v1, Count
    ctx->pc = 0x7b98d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ctx->cop0_count);
label_7b98d8:
    // 0x7b98d8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7b98d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_7b98dc:
    // 0x7b98dc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7b98dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7b98e0:
    // 0x7b98e0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7b98e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7b98e4:
    // 0x7b98e4: 0x30427fff  andi        $v0, $v0, 0x7FFF
    ctx->pc = 0x7b98e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32767);
label_7b98e8:
    // 0x7b98e8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7b98e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_7b98ec:
    // 0x7b98ec: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
label_7b98f0:
    if (ctx->pc == 0x7B98F0u) {
        ctx->pc = 0x7B98F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B98ECu;
        // 0x7b98f0: 0x1cd  break       0, 7 (Delay Slot)
        runtime->handleBreak(rdram, ctx);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B98F4u;
        goto label_7b98f4;
    }
    ctx->pc = 0x7B98ECu;
    {
        const bool branch_taken_0x7b98ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b98ec) {
            ctx->pc = 0x7B98F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B98ECu;
            // 0x7b98f0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B98F4u;
            goto label_7b98f4;
        }
    }
    ctx->pc = 0x7B98F4u;
label_7b98f4:
    // 0x7b98f4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7b98f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7b98f8:
    // 0x7b98f8: 0x50001b  divu        $zero, $v0, $s0
    ctx->pc = 0x7b98f8u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
label_7b98fc:
    // 0x7b98fc: 0x1810  mfhi        $v1
    ctx->pc = 0x7b98fcu;
    SET_GPR_U64(ctx, 3, ctx->hi);
label_7b9900:
    // 0x7b9900: 0xa38021  addu        $s0, $a1, $v1
    ctx->pc = 0x7b9900u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_7b9904:
    // 0x7b9904: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x7b9904u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
label_7b9908:
    // 0x7b9908: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_7b990c:
    if (ctx->pc == 0x7B990Cu) {
        ctx->pc = 0x7B990Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9908u;
        // 0x7b990c: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9910u;
        goto label_7b9910;
    }
    ctx->pc = 0x7B9908u;
    {
        const bool branch_taken_0x7b9908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b9908) {
            ctx->pc = 0x7B990Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B9908u;
            // 0x7b990c: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B9934u;
            goto label_7b9934;
        }
    }
    ctx->pc = 0x7B9910u;
label_7b9910:
    // 0x7b9910: 0xc207da4  jal         func_81F690
label_7b9914:
    if (ctx->pc == 0x7B9914u) {
        ctx->pc = 0x7B9914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9910u;
        // 0x7b9914: 0x3210ffff  andi        $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9918u;
        goto label_7b9918;
    }
    ctx->pc = 0x7B9910u;
    SET_GPR_U32(ctx, 31, 0x7B9918u);
    ctx->pc = 0x7B9914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9910u;
    // 0x7b9914: 0x3210ffff  andi        $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F690u, 0x7B9910u, 0x7B9918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9918u;
label_7b9918:
    // 0x7b9918: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b9918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7b991c:
    // 0x7b991c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7b991cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b9920:
    // 0x7b9920: 0xc207d48  jal         func_81F520
label_7b9924:
    if (ctx->pc == 0x7B9924u) {
        ctx->pc = 0x7B9924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9920u;
        // 0x7b9924: 0x26659818  addiu       $a1, $s3, -0x67E8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294940696));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9928u;
        goto label_7b9928;
    }
    ctx->pc = 0x7B9920u;
    SET_GPR_U32(ctx, 31, 0x7B9928u);
    ctx->pc = 0x7B9924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9920u;
    // 0x7b9924: 0x26659818  addiu       $a1, $s3, -0x67E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294940696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F520u, 0x7B9920u, 0x7B9928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9928u;
label_7b9928:
    // 0x7b9928: 0xc207db0  jal         func_81F6C0
label_7b992c:
    if (ctx->pc == 0x7B992Cu) {
        ctx->pc = 0x7B9930u;
        goto label_7b9930;
    }
    ctx->pc = 0x7B9928u;
    SET_GPR_U32(ctx, 31, 0x7B9930u);
    ctx->pc = 0x81F6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F6C0u, 0x7B9928u, 0x7B9930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9930u;
label_7b9930:
    // 0x7b9930: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x7b9930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_7b9934:
    // 0x7b9934: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b9934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b9938:
    // 0x7b9938: 0xc1eec7a  jal         func_7BB1E8
label_7b993c:
    if (ctx->pc == 0x7B993Cu) {
        ctx->pc = 0x7B993Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9938u;
        // 0x7b993c: 0x8e250014  lw          $a1, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9940u;
        goto label_7b9940;
    }
    ctx->pc = 0x7B9938u;
    SET_GPR_U32(ctx, 31, 0x7B9940u);
    ctx->pc = 0x7B993Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9938u;
    // 0x7b993c: 0x8e250014  lw          $a1, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB1E8u, 0x7B9938u, 0x7B9940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9940u;
label_7b9940:
    // 0x7b9940: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x7b9940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_7b9944:
    // 0x7b9944: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x7b9944u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_7b9948:
    // 0x7b9948: 0xc1eec2e  jal         func_7BB0B8
label_7b994c:
    if (ctx->pc == 0x7B994Cu) {
        ctx->pc = 0x7B994Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9948u;
        // 0x7b994c: 0x8e260018  lw          $a2, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9950u;
        goto label_7b9950;
    }
    ctx->pc = 0x7B9948u;
    SET_GPR_U32(ctx, 31, 0x7B9950u);
    ctx->pc = 0x7B994Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9948u;
    // 0x7b994c: 0x8e260018  lw          $a2, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BB0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BB0B8u, 0x7B9948u, 0x7B9950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9950u;
label_7b9950:
    // 0x7b9950: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x7b9950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_7b9954:
    // 0x7b9954: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7b9954u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b9958:
    // 0x7b9958: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x7b9958u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_7b995c:
    // 0x7b995c: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x7b995cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_7b9960:
    // 0x7b9960: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7b9960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7b9964:
    // 0x7b9964: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x7b9964u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
label_7b9968:
    // 0x7b9968: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7b9968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_7b996c:
    // 0x7b996c: 0xae250020  sw          $a1, 0x20($s1)
    ctx->pc = 0x7b996cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 5));
label_7b9970:
    // 0x7b9970: 0x40f809  jalr        $v0
label_7b9974:
    if (ctx->pc == 0x7B9974u) {
        ctx->pc = 0x7B9974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9970u;
        // 0x7b9974: 0xae230024  sw          $v1, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9978u;
        goto label_7b9978;
    }
    ctx->pc = 0x7B9970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7B9978u);
        ctx->pc = 0x7B9974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9970u;
        // 0x7b9974: 0xae230024  sw          $v1, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B9970u, 0x7B9978u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B9978u;
label_7b9978:
    // 0x7b9978: 0x1000ffbd  b           . + 4 + (-0x43 << 2)
label_7b997c:
    if (ctx->pc == 0x7B997Cu) {
        ctx->pc = 0x7B997Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9978u;
        // 0x7b997c: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B9980u;
        goto label_fallthrough_0x7b9978;
    }
    ctx->pc = 0x7B9978u;
    {
        const bool branch_taken_0x7b9978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B997Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9978u;
        // 0x7b997c: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9978) {
            ctx->pc = 0x7B9870u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b9870;
        }
    }
label_fallthrough_0x7b9978:
    ctx->pc = 0x7B9980u;
}

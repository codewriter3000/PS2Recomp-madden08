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

// Function: sub_00393348
// Address: 0x393348 - 0x3933b0
void sub_00393348_0x393348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00393348_0x393348");
#endif

    switch (ctx->pc) {
        case 0x393348u: goto label_393348;
        case 0x39334cu: goto label_39334c;
        case 0x393350u: goto label_393350;
        case 0x393354u: goto label_393354;
        case 0x393358u: goto label_393358;
        case 0x39335cu: goto label_39335c;
        case 0x393360u: goto label_393360;
        case 0x393364u: goto label_393364;
        case 0x393368u: goto label_393368;
        case 0x39336cu: goto label_39336c;
        case 0x393370u: goto label_393370;
        case 0x393374u: goto label_393374;
        case 0x393378u: goto label_393378;
        case 0x39337cu: goto label_39337c;
        case 0x393380u: goto label_393380;
        case 0x393384u: goto label_393384;
        case 0x393388u: goto label_393388;
        case 0x39338cu: goto label_39338c;
        case 0x393390u: goto label_393390;
        case 0x393394u: goto label_393394;
        case 0x393398u: goto label_393398;
        case 0x39339cu: goto label_39339c;
        case 0x3933a0u: goto label_3933a0;
        case 0x3933a4u: goto label_3933a4;
        case 0x3933a8u: goto label_3933a8;
        case 0x3933acu: goto label_3933ac;
        default: break;
    }

    ctx->pc = 0x393348u;

label_393348:
    // 0x393348: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x393348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39334c:
    // 0x39334c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39334cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_393350:
    // 0x393350: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x393350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_393354:
    // 0x393354: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x393354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_393358:
    // 0x393358: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x393358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39335c:
    // 0x39335c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x39335cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_393360:
    // 0x393360: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x393360u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_393364:
    // 0x393364: 0x50a0000d  beql        $a1, $zero, . + 4 + (0xD << 2)
label_393368:
    if (ctx->pc == 0x393368u) {
        ctx->pc = 0x393368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393364u;
        // 0x393368: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39336Cu;
        goto label_39336c;
    }
    ctx->pc = 0x393364u;
    {
        const bool branch_taken_0x393364 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x393364) {
            ctx->pc = 0x393368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x393364u;
            // 0x393368: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39339Cu;
            goto label_39339c;
        }
    }
    ctx->pc = 0x39336Cu;
label_39336c:
    // 0x39336c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x39336cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_393370:
    // 0x393370: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x393370u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_393374:
    // 0x393374: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x393374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_393378:
    // 0x393378: 0x40f809  jalr        $v0
label_39337c:
    if (ctx->pc == 0x39337Cu) {
        ctx->pc = 0x39337Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393378u;
        // 0x39337c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393380u;
        goto label_393380;
    }
    ctx->pc = 0x393378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x393380u);
        ctx->pc = 0x39337Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393378u;
        // 0x39337c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393378u, 0x393380u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393380u;
label_393380:
    // 0x393380: 0x8e110020  lw          $s1, 0x20($s0)
    ctx->pc = 0x393380u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_393384:
    // 0x393384: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x393384u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_393388:
    // 0x393388: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x393388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_39338c:
    // 0x39338c: 0xc115d5a  jal         func_457568
label_393390:
    if (ctx->pc == 0x393390u) {
        ctx->pc = 0x393390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39338Cu;
        // 0x393390: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393394u;
        goto label_393394;
    }
    ctx->pc = 0x39338Cu;
    SET_GPR_U32(ctx, 31, 0x393394u);
    ctx->pc = 0x393390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39338Cu;
    // 0x393390: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x39338Cu, 0x393394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393394u;
label_393394:
    // 0x393394: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x393394u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
label_393398:
    // 0x393398: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x393398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39339c:
    // 0x39339c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39339cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3933a0:
    // 0x3933a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3933a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3933a4:
    // 0x3933a4: 0x3e00008  jr          $ra
label_3933a8:
    if (ctx->pc == 0x3933A8u) {
        ctx->pc = 0x3933A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3933A4u;
        // 0x3933a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3933ACu;
        goto label_3933ac;
    }
    ctx->pc = 0x3933A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3933A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3933A4u;
        // 0x3933a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3933A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3933ACu;
label_3933ac:
    // 0x3933ac: 0x0  nop
    ctx->pc = 0x3933acu;
    // NOP
}

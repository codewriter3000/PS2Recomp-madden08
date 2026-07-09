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

// Function: FUN_007424e8
// Address: 0x7424e8 - 0x742568
void FUN_007424e8_0x7424e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007424e8_0x7424e8");
#endif

    switch (ctx->pc) {
        case 0x7424e8u: goto label_7424e8;
        case 0x7424ecu: goto label_7424ec;
        case 0x7424f0u: goto label_7424f0;
        case 0x7424f4u: goto label_7424f4;
        case 0x7424f8u: goto label_7424f8;
        case 0x7424fcu: goto label_7424fc;
        case 0x742500u: goto label_742500;
        case 0x742504u: goto label_742504;
        case 0x742508u: goto label_742508;
        case 0x74250cu: goto label_74250c;
        case 0x742510u: goto label_742510;
        case 0x742514u: goto label_742514;
        case 0x742518u: goto label_742518;
        case 0x74251cu: goto label_74251c;
        case 0x742520u: goto label_742520;
        case 0x742524u: goto label_742524;
        case 0x742528u: goto label_742528;
        case 0x74252cu: goto label_74252c;
        case 0x742530u: goto label_742530;
        case 0x742534u: goto label_742534;
        case 0x742538u: goto label_742538;
        case 0x74253cu: goto label_74253c;
        case 0x742540u: goto label_742540;
        case 0x742544u: goto label_742544;
        case 0x742548u: goto label_742548;
        case 0x74254cu: goto label_74254c;
        case 0x742550u: goto label_742550;
        case 0x742554u: goto label_742554;
        case 0x742558u: goto label_742558;
        case 0x74255cu: goto label_74255c;
        case 0x742560u: goto label_742560;
        case 0x742564u: goto label_742564;
        default: break;
    }

    ctx->pc = 0x7424e8u;

label_7424e8:
    // 0x7424e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7424e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_7424ec:
    // 0x7424ec: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7424ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7424f0:
    // 0x7424f0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7424f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_7424f4:
    // 0x7424f4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7424f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_7424f8:
    // 0x7424f8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7424f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7424fc:
    // 0x7424fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7424fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_742500:
    // 0x742500: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x742500u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_742504:
    // 0x742504: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x742504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_742508:
    // 0x742508: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x742508u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_74250c:
    // 0x74250c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74250cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_742510:
    // 0x742510: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x742510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_742514:
    // 0x742514: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
label_742518:
    if (ctx->pc == 0x742518u) {
        ctx->pc = 0x742518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742514u;
        // 0x742518: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74251Cu;
        goto label_74251c;
    }
    ctx->pc = 0x742514u;
    {
        const bool branch_taken_0x742514 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x742518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742514u;
        // 0x742518: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x742514) {
            ctx->pc = 0x74254Cu;
            goto label_74254c;
        }
    }
    ctx->pc = 0x74251Cu;
label_74251c:
    // 0x74251c: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x74251cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_742520:
    // 0x742520: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x742520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_742524:
    // 0x742524: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x742524u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_742528:
    // 0x742528: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x742528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_74252c:
    // 0x74252c: 0x40f809  jalr        $v0
label_742530:
    if (ctx->pc == 0x742530u) {
        ctx->pc = 0x742530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74252Cu;
        // 0x742530: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742534u;
        goto label_742534;
    }
    ctx->pc = 0x74252Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x742534u);
        ctx->pc = 0x742530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74252Cu;
        // 0x742530: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74252Cu, 0x742534u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x742534u;
label_742534:
    // 0x742534: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x742534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_742538:
    // 0x742538: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x742538u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_74253c:
    // 0x74253c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x74253cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_742540:
    // 0x742540: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x742540u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_742544:
    // 0x742544: 0xc0f50ca  jal         func_3D4328
label_742548:
    if (ctx->pc == 0x742548u) {
        ctx->pc = 0x742548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742544u;
        // 0x742548: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74254Cu;
        goto label_74254c;
    }
    ctx->pc = 0x742544u;
    SET_GPR_U32(ctx, 31, 0x74254Cu);
    ctx->pc = 0x742548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x742544u;
    // 0x742548: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D4328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D4328u, 0x742544u, 0x74254Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74254Cu;
label_74254c:
    // 0x74254c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x74254cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_742550:
    // 0x742550: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x742550u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_742554:
    // 0x742554: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x742554u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_742558:
    // 0x742558: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x742558u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_74255c:
    // 0x74255c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74255cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_742560:
    // 0x742560: 0x3e00008  jr          $ra
label_742564:
    if (ctx->pc == 0x742564u) {
        ctx->pc = 0x742564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742560u;
        // 0x742564: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x742568u;
        goto label_fallthrough_0x742560;
    }
    ctx->pc = 0x742560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x742564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742560u;
        // 0x742564: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x742560:
    ctx->pc = 0x742568u;
}

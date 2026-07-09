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

// Function: FUN_0066d530
// Address: 0x66d530 - 0x66d598
void FUN_0066d530_0x66d530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066d530_0x66d530");
#endif

    switch (ctx->pc) {
        case 0x66d530u: goto label_66d530;
        case 0x66d534u: goto label_66d534;
        case 0x66d538u: goto label_66d538;
        case 0x66d53cu: goto label_66d53c;
        case 0x66d540u: goto label_66d540;
        case 0x66d544u: goto label_66d544;
        case 0x66d548u: goto label_66d548;
        case 0x66d54cu: goto label_66d54c;
        case 0x66d550u: goto label_66d550;
        case 0x66d554u: goto label_66d554;
        case 0x66d558u: goto label_66d558;
        case 0x66d55cu: goto label_66d55c;
        case 0x66d560u: goto label_66d560;
        case 0x66d564u: goto label_66d564;
        case 0x66d568u: goto label_66d568;
        case 0x66d56cu: goto label_66d56c;
        case 0x66d570u: goto label_66d570;
        case 0x66d574u: goto label_66d574;
        case 0x66d578u: goto label_66d578;
        case 0x66d57cu: goto label_66d57c;
        case 0x66d580u: goto label_66d580;
        case 0x66d584u: goto label_66d584;
        case 0x66d588u: goto label_66d588;
        case 0x66d58cu: goto label_66d58c;
        case 0x66d590u: goto label_66d590;
        case 0x66d594u: goto label_66d594;
        default: break;
    }

    ctx->pc = 0x66d530u;

label_66d530:
    // 0x66d530: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x66d530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_66d534:
    // 0x66d534: 0x9383a440  lbu         $v1, -0x5BC0($gp)
    ctx->pc = 0x66d534u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943808)));
label_66d538:
    // 0x66d538: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x66d538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_66d53c:
    // 0x66d53c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66d53cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_66d540:
    // 0x66d540: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66d540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_66d544:
    // 0x66d544: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
label_66d548:
    if (ctx->pc == 0x66D548u) {
        ctx->pc = 0x66D548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D544u;
        // 0x66d548: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66D54Cu;
        goto label_66d54c;
    }
    ctx->pc = 0x66D544u;
    {
        const bool branch_taken_0x66d544 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66D548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D544u;
        // 0x66d548: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66d544) {
            ctx->pc = 0x66D584u;
            goto label_66d584;
        }
    }
    ctx->pc = 0x66D54Cu;
label_66d54c:
    // 0x66d54c: 0x8f82a414  lw          $v0, -0x5BEC($gp)
    ctx->pc = 0x66d54cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943764)));
label_66d550:
    // 0x66d550: 0x40f809  jalr        $v0
label_66d554:
    if (ctx->pc == 0x66D554u) {
        ctx->pc = 0x66D554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D550u;
        // 0x66d554: 0xa383a441  sb          $v1, -0x5BBF($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943809), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66D558u;
        goto label_66d558;
    }
    ctx->pc = 0x66D550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x66D558u);
        ctx->pc = 0x66D554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D550u;
        // 0x66d554: 0xa383a441  sb          $v1, -0x5BBF($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294943809), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D550u, 0x66D558u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x66D558u;
label_66d558:
    // 0x66d558: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66d558u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66d55c:
    // 0x66d55c: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_66d560:
    if (ctx->pc == 0x66D560u) {
        ctx->pc = 0x66D564u;
        goto label_66d564;
    }
    ctx->pc = 0x66D55Cu;
    {
        const bool branch_taken_0x66d55c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x66d55c) {
            ctx->pc = 0x66D574u;
            goto label_66d574;
        }
    }
    ctx->pc = 0x66D564u;
label_66d564:
    // 0x66d564: 0xc19b5d2  jal         func_66D748
label_66d568:
    if (ctx->pc == 0x66D568u) {
        ctx->pc = 0x66D56Cu;
        goto label_66d56c;
    }
    ctx->pc = 0x66D564u;
    SET_GPR_U32(ctx, 31, 0x66D56Cu);
    ctx->pc = 0x66D748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D748u, 0x66D564u, 0x66D56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D56Cu;
label_66d56c:
    // 0x66d56c: 0x10000003  b           . + 4 + (0x3 << 2)
label_66d570:
    if (ctx->pc == 0x66D570u) {
        ctx->pc = 0x66D570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D56Cu;
        // 0x66d570: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66D574u;
        goto label_66d574;
    }
    ctx->pc = 0x66D56Cu;
    {
        const bool branch_taken_0x66d56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66D570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D56Cu;
        // 0x66d570: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66d56c) {
            ctx->pc = 0x66D57Cu;
            goto label_66d57c;
        }
    }
    ctx->pc = 0x66D574u;
label_66d574:
    // 0x66d574: 0xc19b5d2  jal         func_66D748
label_66d578:
    if (ctx->pc == 0x66D578u) {
        ctx->pc = 0x66D57Cu;
        goto label_66d57c;
    }
    ctx->pc = 0x66D574u;
    SET_GPR_U32(ctx, 31, 0x66D57Cu);
    ctx->pc = 0x66D748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D748u, 0x66D574u, 0x66D57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66D57Cu;
label_66d57c:
    // 0x66d57c: 0xa380a440  sb          $zero, -0x5BC0($gp)
    ctx->pc = 0x66d57cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943808), (uint8_t)GPR_U32(ctx, 0));
label_66d580:
    // 0x66d580: 0xa380a441  sb          $zero, -0x5BBF($gp)
    ctx->pc = 0x66d580u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943809), (uint8_t)GPR_U32(ctx, 0));
label_66d584:
    // 0x66d584: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66d584u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_66d588:
    // 0x66d588: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66d588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_66d58c:
    // 0x66d58c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x66d58cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_66d590:
    // 0x66d590: 0x3e00008  jr          $ra
label_66d594:
    if (ctx->pc == 0x66D594u) {
        ctx->pc = 0x66D594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D590u;
        // 0x66d594: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x66D598u;
        goto label_fallthrough_0x66d590;
    }
    ctx->pc = 0x66D590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66D594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66D590u;
        // 0x66d594: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66D590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x66d590:
    ctx->pc = 0x66D598u;
}

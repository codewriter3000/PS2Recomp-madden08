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

// Function: FUN_003a2620
// Address: 0x3a2620 - 0x3a2664
void FUN_003a2620_0x3a2620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a2620_0x3a2620");
#endif

    switch (ctx->pc) {
        case 0x3a2638u: goto label_3a2638;
        case 0x3a2648u: goto label_3a2648;
        case 0x3a2658u: goto label_3a2658;
        default: break;
    }

    ctx->pc = 0x3a2620u;

    // 0x3a2620: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a2620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a2624: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a2628: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3A2628u;
    {
        const bool branch_taken_0x3a2628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2628u;
        // 0x3a262c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2628) {
            ctx->pc = 0x3A2650u;
            goto label_3a2650;
        }
    }
    ctx->pc = 0x3A2630u;
    // 0x3a2630: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A2630u;
    SET_GPR_U32(ctx, 31, 0x3A2638u);
    ctx->pc = 0x3A2634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2630u;
    // 0x3a2634: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A2630u, 0x3A2638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2638u;
label_3a2638:
    // 0x3a2638: 0x8f853f30  lw          $a1, 0x3F30($gp)
    ctx->pc = 0x3a2638u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16176)));
    // 0x3a263c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a263cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2640: 0xc0ea864  jal         func_3AA190
    ctx->pc = 0x3A2640u;
    SET_GPR_U32(ctx, 31, 0x3A2648u);
    ctx->pc = 0x3A2644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2640u;
    // 0x3a2644: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AA190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AA190u, 0x3A2640u, 0x3A2648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2648u;
label_3a2648:
    // 0x3a2648: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3A2648u;
    {
        const bool branch_taken_0x3a2648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A264Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2648u;
        // 0x3a264c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2648) {
            ctx->pc = 0x3A2658u;
            goto label_3a2658;
        }
    }
    ctx->pc = 0x3A2650u;
label_3a2650:
    // 0x3a2650: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A2650u;
    SET_GPR_U32(ctx, 31, 0x3A2658u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2650u, 0x3A2658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2658u;
label_3a2658:
    // 0x3a2658: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a2658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a265c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A265Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A265Cu;
        // 0x3a2660: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A265Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2664u;
}

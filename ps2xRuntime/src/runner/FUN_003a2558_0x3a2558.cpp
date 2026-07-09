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

// Function: FUN_003a2558
// Address: 0x3a2558 - 0x3a2594
void FUN_003a2558_0x3a2558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a2558_0x3a2558");
#endif

    switch (ctx->pc) {
        case 0x3a2570u: goto label_3a2570;
        case 0x3a2580u: goto label_3a2580;
        case 0x3a2588u: goto label_3a2588;
        default: break;
    }

    ctx->pc = 0x3a2558u;

    // 0x3a2558: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a255c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a255cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a2560: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3A2560u;
    {
        const bool branch_taken_0x3a2560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2560u;
        // 0x3a2564: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2560) {
            ctx->pc = 0x3A2580u;
            goto label_3a2580;
        }
    }
    ctx->pc = 0x3A2568u;
    // 0x3a2568: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A2568u;
    SET_GPR_U32(ctx, 31, 0x3A2570u);
    ctx->pc = 0x3A256Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2568u;
    // 0x3a256c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A2568u, 0x3A2570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2570u;
label_3a2570:
    // 0x3a2570: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a2570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2574: 0x8f823ef8  lw          $v0, 0x3EF8($gp)
    ctx->pc = 0x3a2574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16120)));
    // 0x3a2578: 0xc0e4380  jal         func_390E00
    ctx->pc = 0x3A2578u;
    SET_GPR_U32(ctx, 31, 0x3A2580u);
    ctx->pc = 0x3A257Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2578u;
    // 0x3a257c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390E00u, 0x3A2578u, 0x3A2580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2580u;
label_3a2580:
    // 0x3a2580: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A2580u;
    SET_GPR_U32(ctx, 31, 0x3A2588u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2580u, 0x3A2588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2588u;
label_3a2588:
    // 0x3a2588: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a258c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A258Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A258Cu;
        // 0x3a2590: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A258Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2594u;
}

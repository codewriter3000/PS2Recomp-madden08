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

// Function: FUN_003f3728
// Address: 0x3f3728 - 0x3f3770
void FUN_003f3728_0x3f3728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f3728_0x3f3728");
#endif

    switch (ctx->pc) {
        case 0x3f3740u: goto label_3f3740;
        case 0x3f3754u: goto label_3f3754;
        case 0x3f375cu: goto label_3f375c;
        default: break;
    }

    ctx->pc = 0x3f3728u;

    // 0x3f3728: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3f3728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3f372c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3f372cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3f3730: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f3730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f3734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f3734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f3738: 0xc0fce1e  jal         func_3F3878
    ctx->pc = 0x3F3738u;
    SET_GPR_U32(ctx, 31, 0x3F3740u);
    ctx->pc = 0x3F373Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3738u;
    // 0x3f373c: 0xae000134  sw          $zero, 0x134($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 308), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F3878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F3878u, 0x3F3738u, 0x3F3740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3740u;
label_3f3740:
    // 0x3f3740: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3f3740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f3744: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F3744u;
    {
        const bool branch_taken_0x3f3744 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F3748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3744u;
        // 0x3f3748: 0xae000090  sw          $zero, 0x90($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f3744) {
            ctx->pc = 0x3F3760u;
            goto label_3f3760;
        }
    }
    ctx->pc = 0x3F374Cu;
    // 0x3f374c: 0xc0f7c84  jal         func_3DF210
    ctx->pc = 0x3F374Cu;
    SET_GPR_U32(ctx, 31, 0x3F3754u);
    ctx->pc = 0x3DF210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF210u, 0x3F374Cu, 0x3F3754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F3754u;
label_3f3754:
    // 0x3f3754: 0xc0f7c0e  jal         func_3DF038
    ctx->pc = 0x3F3754u;
    SET_GPR_U32(ctx, 31, 0x3F375Cu);
    ctx->pc = 0x3F3758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F3754u;
    // 0x3f3758: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF038u, 0x3F3754u, 0x3F375Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F375Cu;
label_3f375c:
    // 0x3f375c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x3f375cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_3f3760:
    // 0x3f3760: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3f3760u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f3764: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f3764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f3768: 0x3e00008  jr          $ra
    ctx->pc = 0x3F3768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F376Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F3768u;
        // 0x3f376c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F3768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F3770u;
}

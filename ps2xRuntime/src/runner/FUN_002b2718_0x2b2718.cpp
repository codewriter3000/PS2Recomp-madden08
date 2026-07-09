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

// Function: FUN_002b2718
// Address: 0x2b2718 - 0x2b2750
void FUN_002b2718_0x2b2718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b2718_0x2b2718");
#endif

    switch (ctx->pc) {
        case 0x2b2740u: goto label_2b2740;
        default: break;
    }

    ctx->pc = 0x2b2718u;

    // 0x2b2718: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b2718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b271c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2b271cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2720: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2b2720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2b2724: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b2724u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b2728: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b2728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b272c: 0x24a51ad0  addiu       $a1, $a1, 0x1AD0
    ctx->pc = 0x2b272cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6864));
    // 0x2b2730: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2b2730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2b2734: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b2734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2738: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B2738u;
    SET_GPR_U32(ctx, 31, 0x2B2740u);
    ctx->pc = 0x2B273Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2738u;
    // 0x2b273c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B2738u, 0x2B2740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2740u;
label_2b2740:
    // 0x2b2740: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2b2740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b2744: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b2744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b2748: 0x3e00008  jr          $ra
    ctx->pc = 0x2B2748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2748u;
        // 0x2b274c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B2750u;
}

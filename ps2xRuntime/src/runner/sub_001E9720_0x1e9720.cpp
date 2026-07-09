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

// Function: sub_001E9720
// Address: 0x1e9720 - 0x1e9758
void sub_001E9720_0x1e9720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E9720_0x1e9720");
#endif

    switch (ctx->pc) {
        case 0x1e9748u: goto label_1e9748;
        default: break;
    }

    ctx->pc = 0x1e9720u;

    // 0x1e9720: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x1e9720u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9724: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e9724u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e9728: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x1e9728u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e972c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x1e972cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9730: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e9730u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e9734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e9734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e9738: 0x24a5c898  addiu       $a1, $a1, -0x3768
    ctx->pc = 0x1e9738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953112));
    // 0x1e973c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e973cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9740: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E9740u;
    SET_GPR_U32(ctx, 31, 0x1E9748u);
    ctx->pc = 0x1E9744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9740u;
    // 0x1e9744: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E9740u, 0x1E9748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9748u;
label_1e9748:
    // 0x1e9748: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e9748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e974c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E974Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E9750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E974Cu;
        // 0x1e9750: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E974Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9754u;
    // 0x1e9754: 0x0  nop
    ctx->pc = 0x1e9754u;
    // NOP
}

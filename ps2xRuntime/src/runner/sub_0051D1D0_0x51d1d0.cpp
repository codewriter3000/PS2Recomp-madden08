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

// Function: sub_0051D1D0
// Address: 0x51d1d0 - 0x51d200
void sub_0051D1D0_0x51d1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051D1D0_0x51d1d0");
#endif

    switch (ctx->pc) {
        case 0x51d1e8u: goto label_51d1e8;
        default: break;
    }

    ctx->pc = 0x51d1d0u;

    // 0x51d1d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x51d1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x51d1d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x51d1d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d1d8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x51D1D8u;
    {
        const bool branch_taken_0x51d1d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x51D1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D1D8u;
        // 0x51d1dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51d1d8) {
            ctx->pc = 0x51D1E8u;
            goto label_51d1e8;
        }
    }
    ctx->pc = 0x51D1E0u;
    // 0x51d1e0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x51D1E0u;
    SET_GPR_U32(ctx, 31, 0x51D1E8u);
    ctx->pc = 0x51D1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D1E0u;
    // 0x51d1e4: 0x248400b8  addiu       $a0, $a0, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x51D1E0u, 0x51D1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D1E8u;
label_51d1e8:
    // 0x51d1e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51d1e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51d1ec: 0x3e00008  jr          $ra
    ctx->pc = 0x51D1ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D1ECu;
        // 0x51d1f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51D1ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51D1F4u;
    // 0x51d1f4: 0x0  nop
    ctx->pc = 0x51d1f4u;
    // NOP
    // 0x51d1f8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x51d1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x51d1fc: 0x0  nop
    ctx->pc = 0x51d1fcu;
    // NOP
}

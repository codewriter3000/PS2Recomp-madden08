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

// Function: FUN_00219f58
// Address: 0x219f58 - 0x219f7c
void FUN_00219f58_0x219f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00219f58_0x219f58");
#endif

    switch (ctx->pc) {
        case 0x219f70u: goto label_219f70;
        default: break;
    }

    ctx->pc = 0x219f58u;

    // 0x219f58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x219f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x219f5c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x219f5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219f60: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x219F60u;
    {
        const bool branch_taken_0x219f60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x219F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219F60u;
        // 0x219f64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219f60) {
            ctx->pc = 0x219F70u;
            goto label_219f70;
        }
    }
    ctx->pc = 0x219F68u;
    // 0x219f68: 0xc08663a  jal         func_2198E8
    ctx->pc = 0x219F68u;
    SET_GPR_U32(ctx, 31, 0x219F70u);
    ctx->pc = 0x2198E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2198E8u, 0x219F68u, 0x219F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219F70u;
label_219f70:
    // 0x219f70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x219f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219f74: 0x3e00008  jr          $ra
    ctx->pc = 0x219F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219F74u;
        // 0x219f78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219F7Cu;
}

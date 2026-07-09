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

// Function: sub_00490E90
// Address: 0x490e90 - 0x490eb8
void sub_00490E90_0x490e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00490E90_0x490e90");
#endif

    switch (ctx->pc) {
        case 0x490ea8u: goto label_490ea8;
        default: break;
    }

    ctx->pc = 0x490e90u;

    // 0x490e90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x490e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x490e94: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x490e94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490e98: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x490E98u;
    {
        const bool branch_taken_0x490e98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x490E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490E98u;
        // 0x490e9c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490e98) {
            ctx->pc = 0x490EA8u;
            goto label_490ea8;
        }
    }
    ctx->pc = 0x490EA0u;
    // 0x490ea0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x490EA0u;
    SET_GPR_U32(ctx, 31, 0x490EA8u);
    ctx->pc = 0x490EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490EA0u;
    // 0x490ea4: 0x24840060  addiu       $a0, $a0, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x490EA0u, 0x490EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490EA8u;
label_490ea8:
    // 0x490ea8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x490ea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x490eac: 0x3e00008  jr          $ra
    ctx->pc = 0x490EACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x490EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490EACu;
        // 0x490eb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x490EACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x490EB4u;
    // 0x490eb4: 0x0  nop
    ctx->pc = 0x490eb4u;
    // NOP
}

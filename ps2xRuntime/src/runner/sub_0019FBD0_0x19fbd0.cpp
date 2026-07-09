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

// Function: sub_0019FBD0
// Address: 0x19fbd0 - 0x19fc08
void sub_0019FBD0_0x19fbd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019FBD0_0x19fbd0");
#endif

    switch (ctx->pc) {
        case 0x19fbf8u: goto label_19fbf8;
        default: break;
    }

    ctx->pc = 0x19fbd0u;

    // 0x19fbd0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x19fbd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fbd4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x19fbd4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19fbd8: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x19fbd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fbdc: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x19fbdcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fbe0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x19fbe0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x19fbe4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19fbe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19fbe8: 0x24a591e0  addiu       $a1, $a1, -0x6E20
    ctx->pc = 0x19fbe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939104));
    // 0x19fbec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x19fbecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19fbf0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19FBF0u;
    SET_GPR_U32(ctx, 31, 0x19FBF8u);
    ctx->pc = 0x19FBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FBF0u;
    // 0x19fbf4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19FBF0u, 0x19FBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FBF8u;
label_19fbf8:
    // 0x19fbf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19fbf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19fbfc: 0x3e00008  jr          $ra
    ctx->pc = 0x19FBFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FBFCu;
        // 0x19fc00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FBFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FC04u;
    // 0x19fc04: 0x0  nop
    ctx->pc = 0x19fc04u;
    // NOP
}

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

// Function: sub_003B9220
// Address: 0x3b9220 - 0x3b9268
void sub_003B9220_0x3b9220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B9220_0x3b9220");
#endif

    switch (ctx->pc) {
        case 0x3b9230u: goto label_3b9230;
        case 0x3b9258u: goto label_3b9258;
        default: break;
    }

    ctx->pc = 0x3b9220u;

    // 0x3b9220: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b9224: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b9224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b9228: 0xc0eef18  jal         func_3BBC60
    ctx->pc = 0x3B9228u;
    SET_GPR_U32(ctx, 31, 0x3B9230u);
    ctx->pc = 0x3B922Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9228u;
    // 0x3b922c: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BBC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BBC60u, 0x3B9228u, 0x3B9230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9230u;
label_3b9230:
    // 0x3b9230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b9234: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9234u;
        // 0x3b9238: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B923Cu;
    // 0x3b923c: 0x0  nop
    ctx->pc = 0x3b923cu;
    // NOP
    // 0x3b9240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b9244: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b9244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b9248: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3b9248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3b924c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3b924cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9250: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3B9250u;
    SET_GPR_U32(ctx, 31, 0x3B9258u);
    ctx->pc = 0x3B9254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9250u;
    // 0x3b9254: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3B9250u, 0x3B9258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9258u;
label_3b9258:
    // 0x3b9258: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b925c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B925Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B925Cu;
        // 0x3b9260: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B925Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9264u;
    // 0x3b9264: 0x0  nop
    ctx->pc = 0x3b9264u;
    // NOP
}

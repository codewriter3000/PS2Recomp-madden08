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

// Function: sub_005E69C8
// Address: 0x5e69c8 - 0x5e69f8
void sub_005E69C8_0x5e69c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E69C8_0x5e69c8");
#endif

    switch (ctx->pc) {
        case 0x5e69dcu: goto label_5e69dc;
        case 0x5e69e8u: goto label_5e69e8;
        default: break;
    }

    ctx->pc = 0x5e69c8u;

    // 0x5e69c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5e69c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5e69cc: 0x3c04005e  lui         $a0, 0x5E
    ctx->pc = 0x5e69ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)94 << 16));
    // 0x5e69d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e69d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e69d4: 0xc190b3a  jal         func_642CE8
    ctx->pc = 0x5E69D4u;
    SET_GPR_U32(ctx, 31, 0x5E69DCu);
    ctx->pc = 0x5E69D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E69D4u;
    // 0x5e69d8: 0x248468f0  addiu       $a0, $a0, 0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642CE8u, 0x5E69D4u, 0x5E69DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E69DCu;
label_5e69dc:
    // 0x5e69dc: 0x3c04005e  lui         $a0, 0x5E
    ctx->pc = 0x5e69dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)94 << 16));
    // 0x5e69e0: 0xc190b36  jal         func_642CD8
    ctx->pc = 0x5E69E0u;
    SET_GPR_U32(ctx, 31, 0x5E69E8u);
    ctx->pc = 0x5E69E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E69E0u;
    // 0x5e69e4: 0x24846910  addiu       $a0, $a0, 0x6910 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 26896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x642CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x642CD8u, 0x5E69E0u, 0x5E69E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E69E8u;
label_5e69e8:
    // 0x5e69e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e69e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e69ec: 0x3e00008  jr          $ra
    ctx->pc = 0x5E69ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E69F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E69ECu;
        // 0x5e69f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E69ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E69F4u;
    // 0x5e69f4: 0x0  nop
    ctx->pc = 0x5e69f4u;
    // NOP
}

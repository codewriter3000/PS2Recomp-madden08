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

// Function: sub_007CC8B8
// Address: 0x7cc8b8 - 0x7cc8e8
void sub_007CC8B8_0x7cc8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CC8B8_0x7cc8b8");
#endif

    switch (ctx->pc) {
        case 0x7cc8d8u: goto label_7cc8d8;
        default: break;
    }

    ctx->pc = 0x7cc8b8u;

    // 0x7cc8b8: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x7cc8b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cc8bc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7cc8bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7cc8c0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7cc8c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x7cc8c4: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x7cc8c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x7cc8c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cc8c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cc8cc: 0x24c6f528  addiu       $a2, $a2, -0xAD8
    ctx->pc = 0x7cc8ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964520));
    // 0x7cc8d0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x7CC8D0u;
    SET_GPR_U32(ctx, 31, 0x7CC8D8u);
    ctx->pc = 0x7CC8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC8D0u;
    // 0x7cc8d4: 0x24e7f518  addiu       $a3, $a3, -0xAE8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294964504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x7CC8D0u, 0x7CC8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC8D8u;
label_7cc8d8:
    // 0x7cc8d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cc8d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cc8dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7CC8DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CC8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC8DCu;
        // 0x7cc8e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CC8DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CC8E4u;
    // 0x7cc8e4: 0x0  nop
    ctx->pc = 0x7cc8e4u;
    // NOP
}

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

// Function: sub_007CC880
// Address: 0x7cc880 - 0x7cc8b8
void sub_007CC880_0x7cc880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CC880_0x7cc880");
#endif

    switch (ctx->pc) {
        case 0x7cc8a8u: goto label_7cc8a8;
        default: break;
    }

    ctx->pc = 0x7cc880u;

    // 0x7cc880: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x7cc880u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cc884: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7cc884u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7cc888: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7cc888u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x7cc88c: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x7cc88cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x7cc890: 0x3c090090  lui         $t1, 0x90
    ctx->pc = 0x7cc890u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)144 << 16));
    // 0x7cc894: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cc894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cc898: 0x24c6f510  addiu       $a2, $a2, -0xAF0
    ctx->pc = 0x7cc898u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294964496));
    // 0x7cc89c: 0x24e7f518  addiu       $a3, $a3, -0xAE8
    ctx->pc = 0x7cc89cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294964504));
    // 0x7cc8a0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x7CC8A0u;
    SET_GPR_U32(ctx, 31, 0x7CC8A8u);
    ctx->pc = 0x7CC8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CC8A0u;
    // 0x7cc8a4: 0x25290f38  addiu       $t1, $t1, 0xF38 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 3896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x7CC8A0u, 0x7CC8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CC8A8u;
label_7cc8a8:
    // 0x7cc8a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cc8a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cc8ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7CC8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CC8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CC8ACu;
        // 0x7cc8b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CC8ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CC8B4u;
    // 0x7cc8b4: 0x0  nop
    ctx->pc = 0x7cc8b4u;
    // NOP
}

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

// Function: sub_0074FA50
// Address: 0x74fa50 - 0x74fa80
void sub_0074FA50_0x74fa50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074FA50_0x74fa50");
#endif

    switch (ctx->pc) {
        case 0x74fa68u: goto label_74fa68;
        case 0x74fa70u: goto label_74fa70;
        default: break;
    }

    ctx->pc = 0x74fa50u;

    // 0x74fa50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x74fa50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x74fa54: 0x3c050085  lui         $a1, 0x85
    ctx->pc = 0x74fa54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)133 << 16));
    // 0x74fa58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74fa58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74fa5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x74fa5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74fa60: 0xc1ecbbc  jal         func_7B2EF0
    ctx->pc = 0x74FA60u;
    SET_GPR_U32(ctx, 31, 0x74FA68u);
    ctx->pc = 0x74FA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74FA60u;
    // 0x74fa64: 0x24a5dfa0  addiu       $a1, $a1, -0x2060 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2EF0u, 0x74FA60u, 0x74FA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74FA68u;
label_74fa68:
    // 0x74fa68: 0xc1ecb82  jal         func_7B2E08
    ctx->pc = 0x74FA68u;
    SET_GPR_U32(ctx, 31, 0x74FA70u);
    ctx->pc = 0x74FA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74FA68u;
    // 0x74fa6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2E08u, 0x74FA68u, 0x74FA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74FA70u;
label_74fa70:
    // 0x74fa70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74fa70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74fa74: 0x3e00008  jr          $ra
    ctx->pc = 0x74FA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74FA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FA74u;
        // 0x74fa78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74FA74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74FA7Cu;
    // 0x74fa7c: 0x0  nop
    ctx->pc = 0x74fa7cu;
    // NOP
}

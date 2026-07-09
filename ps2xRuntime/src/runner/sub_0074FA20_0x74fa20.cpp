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

// Function: sub_0074FA20
// Address: 0x74fa20 - 0x74fa50
void sub_0074FA20_0x74fa20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074FA20_0x74fa20");
#endif

    switch (ctx->pc) {
        case 0x74fa38u: goto label_74fa38;
        case 0x74fa40u: goto label_74fa40;
        default: break;
    }

    ctx->pc = 0x74fa20u;

    // 0x74fa20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x74fa20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x74fa24: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x74fa24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x74fa28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74fa28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74fa2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x74fa2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74fa30: 0xc1ecbbc  jal         func_7B2EF0
    ctx->pc = 0x74FA30u;
    SET_GPR_U32(ctx, 31, 0x74FA38u);
    ctx->pc = 0x74FA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74FA30u;
    // 0x74fa34: 0x24a54cf0  addiu       $a1, $a1, 0x4CF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2EF0u, 0x74FA30u, 0x74FA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74FA38u;
label_74fa38:
    // 0x74fa38: 0xc1ecb82  jal         func_7B2E08
    ctx->pc = 0x74FA38u;
    SET_GPR_U32(ctx, 31, 0x74FA40u);
    ctx->pc = 0x74FA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74FA38u;
    // 0x74fa3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2E08u, 0x74FA38u, 0x74FA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74FA40u;
label_74fa40:
    // 0x74fa40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74fa40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74fa44: 0x3e00008  jr          $ra
    ctx->pc = 0x74FA44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74FA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FA44u;
        // 0x74fa48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74FA44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74FA4Cu;
    // 0x74fa4c: 0x0  nop
    ctx->pc = 0x74fa4cu;
    // NOP
}

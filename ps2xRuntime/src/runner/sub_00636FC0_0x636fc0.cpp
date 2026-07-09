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

// Function: sub_00636FC0
// Address: 0x636fc0 - 0x636fe8
void sub_00636FC0_0x636fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00636FC0_0x636fc0");
#endif

    switch (ctx->pc) {
        case 0x636fd0u: goto label_636fd0;
        case 0x636fd8u: goto label_636fd8;
        default: break;
    }

    ctx->pc = 0x636fc0u;

    // 0x636fc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x636fc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x636fc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x636fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x636fc8: 0xc18d67c  jal         func_6359F0
    ctx->pc = 0x636FC8u;
    SET_GPR_U32(ctx, 31, 0x636FD0u);
    ctx->pc = 0x636FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x636FC8u;
    // 0x636fcc: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6359F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6359F0u, 0x636FC8u, 0x636FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x636FD0u;
label_636fd0:
    // 0x636fd0: 0xc18d788  jal         func_635E20
    ctx->pc = 0x636FD0u;
    SET_GPR_U32(ctx, 31, 0x636FD8u);
    ctx->pc = 0x636FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x636FD0u;
    // 0x636fd4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x635E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x635E20u, 0x636FD0u, 0x636FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x636FD8u;
label_636fd8:
    // 0x636fd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x636fd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x636fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x636FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x636FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x636FDCu;
        // 0x636fe0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x636FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x636FE4u;
    // 0x636fe4: 0x0  nop
    ctx->pc = 0x636fe4u;
    // NOP
}

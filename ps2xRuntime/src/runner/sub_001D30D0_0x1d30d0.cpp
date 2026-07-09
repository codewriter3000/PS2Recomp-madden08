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

// Function: sub_001D30D0
// Address: 0x1d30d0 - 0x1d3108
void sub_001D30D0_0x1d30d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D30D0_0x1d30d0");
#endif

    switch (ctx->pc) {
        case 0x1d30f8u: goto label_1d30f8;
        default: break;
    }

    ctx->pc = 0x1d30d0u;

    // 0x1d30d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d30d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d30d4: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x1d30d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d30d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d30d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d30dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d30dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d30e0: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D30E0u;
    {
        const bool branch_taken_0x1d30e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D30E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D30E0u;
        // 0x1d30e4: 0xad000000  sw          $zero, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d30e0) {
            ctx->pc = 0x1D30F8u;
            goto label_1d30f8;
        }
    }
    ctx->pc = 0x1D30E8u;
    // 0x1d30e8: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1d30e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d30ec: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x1d30ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1d30f0: 0xc0747c8  jal         func_1D1F20
    ctx->pc = 0x1D30F0u;
    SET_GPR_U32(ctx, 31, 0x1D30F8u);
    ctx->pc = 0x1D30F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D30F0u;
    // 0x1d30f4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1F20u, 0x1D30F0u, 0x1D30F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D30F8u;
label_1d30f8:
    // 0x1d30f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d30f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d30fc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D30FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D3100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D30FCu;
        // 0x1d3100: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D30FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D3104u;
    // 0x1d3104: 0x0  nop
    ctx->pc = 0x1d3104u;
    // NOP
}
